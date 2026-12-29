# NSY-G68 Plus / BDY-G18 Pro (RK3568) rkweb board

基于上游 rkweb 代码 + `nsy-bdy-g68-g18-spi` 仓的 G68 U-Boot DTS/defconfig 适配。

- 16 MiB SPI-NOR 整包：`./build.sh rk3568/nsy-g68-plus` -> `out/nsy-g68-plus-rkweb-16m.img`
  - `0x8000`：DDR init + 本树 SPL（RKNS/SNOR）
  - `0x800000`：Rockchip FIT（ATF + rkweb U-Boot + G68 DTB）
- 关键硬件约束（来自 SPI 仓真机验证）：
  - Winbond W25Q256JWEQ，JEDEC `0xef6019`，`CONFIG_SPI_FLASH_WINBOND=y`
  - RK3568 SFC 无分频，最低 24 MHz：`CONFIG_SF_DEFAULT_SPEED=24000000`
  - `flash@0` 同时保留 `jedec,spi-nor` 与 `spi-nor`
  - `u-boot,spl-boot-order = "/spi@fe300000/flash@0"`，冷启不回落 MMC1
  - 长按 Reset 进 MaskROM：`CONFIG_ROCKCHIP_BOOT_MODE_REG=0xfdc20200`，SARADC0
- DDR 初始化 blob：`ddr/rk3568-nsy-g68-plus-ddr.bin`（65620 B），来自社区真机验证的 G68 rkweb 镜像。
- `reference/` 内为社区真机验证镜像的 SPL/UBoot DTB，供 workflow 交叉核对。
