<!-- index_readmes.py -->

# basename · AArch64 · 8224811aa122

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 8 · 未确认 13 · 截断正文 10 · 无正文 1 · 外部符号 18 · 控制流预警 19

- 分类：用户态程序
- 目录：\`8224811aa122020b__basename/functions/\`，共 27 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/8224811aa122020b__basename\`

## 建议阅读顺序

> 本目录共 27 个函数，建议先读下列入口。

- [0x1008a8](functions/0x1008a8.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100960](functions/0x100960.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100a28](functions/0x100a28.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100978](functions/0x100978.c) \`FUN_00100978\` — 直接返回，伪代码中未见其他操作。
- [0x1009a8](functions/0x1009a8.c) \`FUN_001009a8\` — 直接返回，伪代码中未见其他操作。
- [0x1009e0](functions/0x1009e0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100978。
- [0x100a2c](functions/0x100a2c.c) \`basename_builtin\` — 功能未能确认；可见对 no_options、strlen 的调用。
- [0x1008c0](functions/0x1008c0.c) \`FUN_001008c0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x1008a8](functions/0x1008a8.c) → \`entry\`

## 待复核

- 未确认功能：13 个；正文截断：10 个；控制流预警：19 个。
- [0x1008c0](functions/0x1008c0.c) — 未确认
- [0x1008e0](functions/0x1008e0.c) — 调用约定未知
- [0x1008f0](functions/0x1008f0.c) — 调用约定未知
- [0x100930](functions/0x100930.c) — 调用约定未知
- [0x100940](functions/0x100940.c) — 调用约定未知
- [0x100960](functions/0x100960.c) — 移除不可达块
- [0x100978](functions/0x100978.c) — 移除不可达块
- [0x1009a8](functions/0x1009a8.c) — 移除不可达块
- [0x1009e0](functions/0x1009e0.c) — 未确认
- [0x100a28](functions/0x100a28.c) — 移除不可达块
- [0x100a2c](functions/0x100a2c.c) — 未确认、全局起始猜测
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
