<!-- index_readmes.py -->

# libECusb.so · AArch64 · 649f4252805b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 297 · 未确认 279 · 截断正文 74 · 无正文 1 · 外部符号 146 · 控制流预警 167

- 分类：共享库
- 目录：\`649f4252805bc974__libECusb.so/functions/\`，共 444 个伪代码文件
- 职责：EasyConnect 手机互联
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/649f4252805bc974__libECusb.so\`

## 建议阅读顺序

> 649f4252805bc974__libECusb.so 的角色：EasyConnect 手机互联；本目录共 444 个函数，建议先读下列入口。

- [0x1044b8](functions/0x1044b8.c) \`_init\` — 调用 entry 并返回其结果。
- [0x104590](functions/0x104590.c) \`libusb_open\` — 将调用转交给 libusb_open，不传入参数。
- [0x104bf0](functions/0x104bf0.c) \`usbi_io_init\` — 将调用转交给 usbi_io_init，不传入参数。
- [0x104520](functions/0x104520.c) \`libusb_handle_events_completed\` — 将调用转交给 libusb_handle_events_completed，不传入参数。
- [0x104570](functions/0x104570.c) \`libusb_lock_events\` — 将调用转交给 libusb_lock_events，不传入参数。
- [0x104580](functions/0x104580.c) \`usbi_handle_transfer_completion\` — 将调用转交给 usbi_handle_transfer_completion，不传入参数。
- [0x1045d0](functions/0x1045d0.c) \`usbi_parse_descriptor\` — 将调用转交给 usbi_parse_descriptor，不传入参数。
- [0x104620](functions/0x104620.c) \`usbi_handle_transfer_cancellation\` — 将调用转交给 usbi_handle_transfer_cancellation，不传入参数。

## 调用线索

- [0x1044b8](functions/0x1044b8.c) → \`entry\`
- [0x104f00](functions/0x104f00.c) → \`libusb_ref_device\`
- [0x104f38](functions/0x104f38.c) → \`usbi_get_device_by_session_id\`、\`libusb_ref_device\`
- [0x105060](functions/0x105060.c) → \`libusb_has_capability\`
- [0x1050d0](functions/0x1050d0.c) → \`usbi_connect_device\`、\`libusb_has_capability\`、\`usbi_hotplug_notification\`
- [0x105164](functions/0x105164.c) → \`libusb_has_capability\`、\`usbi_connect_device\`
- [0x105168](functions/0x105168.c) → \`usbi_alloc_device\`、\`libusb_has_capability\`、\`usbi_connect_device\`
- [0x1051f4](functions/0x1051f4.c) → \`libusb_has_capability\`、\`usbi_hotplug_notification\`
- [0x1051f8](functions/0x1051f8.c) → \`usbi_disconnect_device\`、\`libusb_has_capability\`、\`usbi_hotplug_notification\`
- [0x105290](functions/0x105290.c) → \`usbi_log_v\`、\`usbi_get_tid\`
- [0x10555c](functions/0x10555c.c) → \`usbi_log_v\`
- [0x105560](functions/0x105560.c) → \`usbi_log\`、\`usbi_log_v\`
- [0x1055d0](functions/0x1055d0.c) → \`discovered_devs_append\`、\`libusb_ref_device\`、\`usbi_log\`
- [0x1056bc](functions/0x1056bc.c) → \`usbi_device_cache_descriptor\`、\`usbi_log\`、\`usbi_sanitize_device\`
- [0x1056c0](functions/0x1056c0.c) → \`usbi_sanitize_device\`、\`usbi_device_cache_descriptor\`、\`usbi_log\`
- [0x105754](functions/0x105754.c) → \`usbi_log\`、\`libusb_get_port_numbers\`
- [0x105758](functions/0x105758.c) → \`libusb_get_port_numbers\`、\`usbi_log\`
- [0x105818](functions/0x105818.c) → \`libusb_get_port_numbers\`
- [0x105828](functions/0x105828.c) → \`libusb_get_active_config_descriptor\`、\`usbi_log\`、\`libusb_free_config_descriptor\`
- [0x1058a8](functions/0x1058a8.c) → \`libusb_get_active_config_descriptor\`、\`usbi_log\`、\`libusb_free_config_descriptor\`

## 待复核

- 未确认功能：279 个；正文截断：74 个；控制流预警：167 个。
- [0x1044d0](functions/0x1044d0.c) — 未确认
- [0x1044f0](functions/0x1044f0.c) — 调用约定未知
- [0x104500](functions/0x104500.c) — 调用约定未知
- [0x104510](functions/0x104510.c) — 调用约定未知
- [0x104530](functions/0x104530.c) — 调用约定未知
- [0x104540](functions/0x104540.c) — 调用约定未知
- [0x104550](functions/0x104550.c) — 调用约定未知
- [0x104560](functions/0x104560.c) — 调用约定未知
- [0x1045a0](functions/0x1045a0.c) — 调用约定未知
- [0x1045b0](functions/0x1045b0.c) — 调用约定未知
- [0x1045c0](functions/0x1045c0.c) — 调用约定未知
- [0x1045e0](functions/0x1045e0.c) — 调用约定未知
- [0x104600](functions/0x104600.c) — 调用约定未知
- [0x104610](functions/0x104610.c) — 调用约定未知
- [0x104630](functions/0x104630.c) — 调用约定未知
