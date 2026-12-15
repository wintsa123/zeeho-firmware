<!-- index_readmes.py -->

# usbserial.ko · AArch64 · 48f7f46a5beb

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 92 · 未确认 188 · 截断正文 99 · 无正文 0 · 外部符号 99 · 控制流预警 108

- 分类：内核模块
- 目录：\`48f7f46a5beb1a2b__usbserial.ko/functions/\`，共 191 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/48f7f46a5beb1a2b__usbserial.ko\`

## 建议阅读顺序

> 本目录共 191 个函数，建议先读下列入口。

- [0x1032a8](functions/0x1032a8.c) \`usb_serial_generic_deregister\` — 将调用转交给 _mcount，不传入参数。
- [0x103768](functions/0x103768.c) \`init_module\` — 初始化 module。
- [0x1032a4](functions/0x1032a4.c) \`FUN_001032a4\` — 将调用转交给 _mcount，不传入参数。
- [0x1024e8](functions/0x1024e8.c) \`usb_serial_generic_write_start\` — 功能未能确认；可见对 _mcount、test_and_set_bit 的调用。
- [0x103170](functions/0x103170.c) \`usb_serial_generic_open\` — 功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
- [0x100638](functions/0x100638.c) \`usb_serial_port_softint\` — 功能未能确认；可见对 _mcount、queue_work_on 的调用。
- [0x1006d0](functions/0x1006d0.c) \`usb_serial_suspend\` — 功能未能确认；可见对 _mcount 的调用。
- [0x1007e0](functions/0x1007e0.c) \`usb_serial_resume\` — 功能未能确认；可见对 _mcount、usb_serial_generic_resume 的调用。

## 调用线索

- [0x1007dc](functions/0x1007dc.c) → \`usb_serial_generic_resume\`
- [0x1007e0](functions/0x1007e0.c) → \`usb_serial_generic_resume\`
- [0x100c04](functions/0x100c04.c) → \`usb_serial_bus_deregister\`
- [0x100c08](functions/0x100c08.c) → \`usb_serial_bus_deregister\`
- [0x100c98](functions/0x100c98.c) → \`usb_serial_suspend\`、\`usb_serial_resume\`、\`usb_serial_generic_open\`、\`usb_serial_generic_write\`、\`usb_serial_generic_close\`、\`usb_serial_generic_write_room\`
- [0x1012cc](functions/0x1012cc.c) → \`usb_serial_put\`
- [0x1013e8](functions/0x1013e8.c) → \`usb_serial_put\`
- [0x101fd8](functions/0x101fd8.c) → \`usb_serial_port_get_by_minor\`、\`usb_serial_put\`
- [0x102178](functions/0x102178.c) → \`usb_serial_put\`
- [0x102930](functions/0x102930.c) → \`usb_serial_generic_submit_read_urbs\`
- [0x102994](functions/0x102994.c) → \`usb_serial_generic_submit_read_urbs\`、\`usb_serial_generic_write_start\`
- [0x102998](functions/0x102998.c) → \`usb_serial_generic_submit_read_urbs\`、\`usb_serial_generic_write_start\`
- [0x102a64](functions/0x102a64.c) → \`usb_serial_generic_read_bulk_callback\`
- [0x102c94](functions/0x102c94.c) → \`usb_serial_generic_write_bulk_callback\`、\`usb_serial_generic_write_start\`、\`usb_serial_port_softint\`
- [0x102c98](functions/0x102c98.c) → \`usb_serial_generic_write_start\`、\`usb_serial_port_softint\`
- [0x1030cc](functions/0x1030cc.c) → \`usb_serial_generic_write_start\`
- [0x1030d0](functions/0x1030d0.c) → \`usb_serial_generic_write_start\`
- [0x103170](functions/0x103170.c) → \`usb_serial_generic_submit_read_urbs\`
- [0x103768](functions/0x103768.c) → \`usb_serial_generic_register\`
- [0x103960](functions/0x103960.c) → \`usb_serial_generic_deregister\`

## 待复核

- 未确认功能：188 个；正文截断：99 个；控制流预警：108 个。
- [0x100000](functions/0x100000.c) — 未确认
- [0x10003c](functions/0x10003c.c) — 未确认
- [0x100040](functions/0x100040.c) — 未确认
- [0x1000e0](functions/0x1000e0.c) — 未确认
- [0x100120](functions/0x100120.c) — 未确认
- [0x100174](functions/0x100174.c) — 未确认
- [0x100178](functions/0x100178.c) — 未确认
- [0x1001b8](functions/0x1001b8.c) — 未确认
- [0x1001f8](functions/0x1001f8.c) — 未确认
- [0x100288](functions/0x100288.c) — 未确认
- [0x1002d8](functions/0x1002d8.c) — 未确认
- [0x100320](functions/0x100320.c) — 未确认
- [0x100380](functions/0x100380.c) — 未确认
- [0x1003d0](functions/0x1003d0.c) — 未确认
- [0x100420](functions/0x100420.c) — 未确认
