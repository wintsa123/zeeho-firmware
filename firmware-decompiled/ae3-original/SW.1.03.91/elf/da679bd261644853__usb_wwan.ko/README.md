<!-- index_readmes.py -->

# usb_wwan.ko · AArch64 · da679bd26164

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 19 · 未确认 58 · 截断正文 39 · 无正文 0 · 外部符号 39 · 控制流预警 43

- 分类：内核模块
- 目录：\`da679bd261644853__usb_wwan.ko/functions/\`，共 58 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/da679bd261644853__usb_wwan.ko\`

## 建议阅读顺序

> 本目录共 58 个函数，建议先读下列入口。

- [0x1004b8](functions/0x1004b8.c) \`usb_wwan_open\` — 功能未能确认；可见对 _mcount、usb_submit_urb 的调用。
- [0x100000](functions/0x100000.c) \`usb_wwan_tiocmget\` — 功能未能确认；可见对 _mcount 的调用。
- [0x100098](functions/0x100098.c) \`usb_wwan_write_room\` — 功能未能确认；可见对 _mcount 的调用。
- [0x100100](functions/0x100100.c) \`usb_wwan_chars_in_buffer\` — 功能未能确认；可见对 _mcount 的调用。
- [0x100220](functions/0x100220.c) \`usb_wwan_tiocmset\` — 功能未能确认；可见对 _mcount 的调用。
- [0x1002a8](functions/0x1002a8.c) \`usb_wwan_ioctl\` — 功能未能确认；可见对 _mcount、tty_termios_baud_rate 的调用。
- [0x1005e8](functions/0x1005e8.c) \`usb_wwan_write\` — 功能未能确认；可见对 _mcount、printk 的调用。
- [0x100928](functions/0x100928.c) \`usb_wwan_resume\` — 功能未能确认；可见对 _mcount、_raw_spin_lock_irq 的调用。

## 调用线索

- [0x1004b4](functions/0x1004b4.c) → \`usb_wwan_open\`

## 待复核

- 未确认功能：58 个；正文截断：39 个；控制流预警：43 个。
- [0x100000](functions/0x100000.c) — 未确认
- [0x100098](functions/0x100098.c) — 未确认
- [0x1000fc](functions/0x1000fc.c) — 未确认
- [0x100100](functions/0x100100.c) — 未确认
- [0x100168](functions/0x100168.c) — 未确认
- [0x100220](functions/0x100220.c) — 未确认
- [0x1002a8](functions/0x1002a8.c) — 未确认
- [0x1004b4](functions/0x1004b4.c) — 未确认
- [0x1004b8](functions/0x1004b8.c) — 未确认
- [0x1005e8](functions/0x1005e8.c) — 未确认、全局起始猜测
- [0x100928](functions/0x100928.c) — 未确认
- [0x100bc0](functions/0x100bc0.c) — 未确认
- [0x100ca0](functions/0x100ca0.c) — 未确认
- [0x100db8](functions/0x100db8.c) — 未确认
- [0x100e48](functions/0x100e48.c) — 未确认
