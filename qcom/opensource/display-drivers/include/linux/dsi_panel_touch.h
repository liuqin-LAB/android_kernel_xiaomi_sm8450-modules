/* SPDX-License-Identifier: GPL-2.0-only */
#ifndef _DSI_PANEL_TOUCH_H_
#define _DSI_PANEL_TOUCH_H_

#include <linux/types.h>

struct drm_panel;

void dsi_panel_set_touch_gesture(struct drm_panel *panel, bool enabled);

#endif
