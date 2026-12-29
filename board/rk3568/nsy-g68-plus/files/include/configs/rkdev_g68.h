/* SPDX-License-Identifier: GPL-2.0+ */
/*
 * NSY-G68 Plus / BDY-G18 Pro (RK3568) - U-Boot web flasher board
 * Shares board/rockchip/rkdev (rkweb) code with the RK3588 boards.
 */

#ifndef __RKDEV_G68_H
#define __RKDEV_G68_H

#include <configs/rk3568_common.h>

/* rockchip-common.h overrides CONFIG_BOOTCOMMAND, take it back */
#undef CONFIG_BOOTCOMMAND
#define CONFIG_BOOTCOMMAND	"rkdevboot"

#define ROCKCHIP_DEVICE_SETTINGS \
		"stdout=serial\0" \
		"stderr=serial\0"

#endif /* __RKDEV_G68_H */
