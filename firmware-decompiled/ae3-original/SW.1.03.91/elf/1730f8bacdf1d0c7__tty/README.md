<!-- index_readmes.py -->

# tty · AArch64 · 1730f8bacdf1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 8 · 未确认 12 · 截断正文 9 · 无正文 1 · 外部符号 16 · 控制流预警 15

- 分类：用户态程序
- 目录：\`1730f8bacdf1d0c7__tty/functions/\`，共 25 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/1730f8bacdf1d0c7__tty\`

## 建议阅读顺序

> 本目录共 25 个函数，建议先读下列入口。

- [0x100840](functions/0x100840.c) \`_init\` — 调用 entry 并返回其结果。
- [0x1008f0](functions/0x1008f0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1009b8](functions/0x1009b8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100908](functions/0x100908.c) \`FUN_00100908\` — 直接返回，伪代码中未见其他操作。
- [0x100938](functions/0x100938.c) \`FUN_00100938\` — 直接返回，伪代码中未见其他操作。
- [0x100970](functions/0x100970.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100908。
- [0x1009bc](functions/0x1009bc.c) \`tty_builtin\` — 功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
- [0x100860](functions/0x100860.c) \`FUN_00100860\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x100840](functions/0x100840.c) → \`entry\`

## 待复核

- 未确认功能：12 个；正文截断：9 个；控制流预警：15 个。
- [0x100860](functions/0x100860.c) — 未确认
- [0x100880](functions/0x100880.c) — 调用约定未知
- [0x1008c0](functions/0x1008c0.c) — 调用约定未知
- [0x1008f0](functions/0x1008f0.c) — 移除不可达块
- [0x100908](functions/0x100908.c) — 移除不可达块
- [0x100938](functions/0x100938.c) — 移除不可达块
- [0x100970](functions/0x100970.c) — 未确认
- [0x1009b8](functions/0x1009b8.c) — 移除不可达块
- [0x1009bc](functions/0x1009bc.c) — 未确认
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112028](functions/0x112028.c) — 未确认、截断、坏指令控制流/调用约定未知
