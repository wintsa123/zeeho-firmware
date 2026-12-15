<!-- index_readmes.py -->

# option.ko · AArch64 · 6ac0709d7f65

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 6 · 未确认 11 · 截断正文 7 · 无正文 0 · 外部符号 7 · 控制流预警 9

- 分类：内核模块
- 目录：\`6ac0709d7f652c20__option.ko/functions/\`，共 13 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/6ac0709d7f652c20__option.ko\`

## 建议阅读顺序

> 本目录共 13 个函数，建议先读下列入口。

- [0x100230](functions/0x100230.c) \`init_module\` — 初始化 module。
- [0x100270](functions/0x100270.c) \`cleanup_module\` — 将调用转交给 usb_serial_deregister_drivers。
- [0x100000](functions/0x100000.c) \`FUN_00100000\` — 功能未能确认；可见对 _mcount 的调用。
- [0x100094](functions/0x100094.c) \`FUN_00100094\` — 功能未能确认；可见对 _mcount、tty_port_tty_hangup 的调用。
- [0x100170](functions/0x100170.c) \`FUN_00100170\` — 功能未能确认；可见对 _mcount、kfree 的调用。
- [0x1001a0](functions/0x1001a0.c) \`FUN_001001a0\` — 功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
- [0x119018](functions/0x119018.c) \`<EXTERNAL>::kfree\` — 功能未能确认；反编译遇到无效指令，控制流可能截断。
- [0x119020](functions/0x119020.c) \`<EXTERNAL>::tty_port_tty_hangup\` — 功能未能确认；反编译遇到无效指令，控制流可能截断。

## 待复核

- 未确认功能：11 个；正文截断：7 个；控制流预警：9 个。
- [0x100000](functions/0x100000.c) — 未确认
- [0x100094](functions/0x100094.c) — 未确认、全局起始猜测
- [0x100170](functions/0x100170.c) — 未确认
- [0x1001a0](functions/0x1001a0.c) — 未确认、全局起始猜测
- [0x119018](functions/0x119018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x119020](functions/0x119020.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x119028](functions/0x119028.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x119038](functions/0x119038.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x119060](functions/0x119060.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x119088](functions/0x119088.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x1190a0](functions/0x1190a0.c) — 未确认、截断、坏指令控制流/坏指令截断
