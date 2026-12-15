<!-- index_readmes.py -->

# whoami · AArch64 · 72a5120d1ef3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 8 · 未确认 12 · 截断正文 9 · 无正文 1 · 外部符号 16 · 控制流预警 15

- 分类：用户态程序
- 目录：\`72a5120d1ef355a9__whoami/functions/\`，共 25 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/72a5120d1ef355a9__whoami\`

## 建议阅读顺序

> 本目录共 25 个函数，建议先读下列入口。

- [0x100890](functions/0x100890.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100940](functions/0x100940.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100a08](functions/0x100a08.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100958](functions/0x100958.c) \`FUN_00100958\` — 直接返回，伪代码中未见其他操作。
- [0x100988](functions/0x100988.c) \`FUN_00100988\` — 直接返回，伪代码中未见其他操作。
- [0x1009c0](functions/0x1009c0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100958。
- [0x100a0c](functions/0x100a0c.c) \`whoami_builtin\` — 功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
- [0x1008b0](functions/0x1008b0.c) \`FUN_001008b0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x100890](functions/0x100890.c) → \`entry\`

## 待复核

- 未确认功能：12 个；正文截断：9 个；控制流预警：15 个。
- [0x1008b0](functions/0x1008b0.c) — 未确认
- [0x100900](functions/0x100900.c) — 调用约定未知
- [0x100940](functions/0x100940.c) — 移除不可达块
- [0x100958](functions/0x100958.c) — 移除不可达块
- [0x100988](functions/0x100988.c) — 移除不可达块
- [0x1009c0](functions/0x1009c0.c) — 未确认
- [0x100a08](functions/0x100a08.c) — 移除不可达块
- [0x100a0c](functions/0x100a0c.c) — 未确认、全局起始猜测
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x112030](functions/0x112030.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112038](functions/0x112038.c) — 未确认、截断、坏指令控制流/坏指令截断
