<!-- index_readmes.py -->

# logname · AArch64 · 99f6054a4f01

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 8 · 未确认 13 · 截断正文 10 · 无正文 1 · 外部符号 18 · 控制流预警 18

- 分类：用户态程序
- 目录：\`99f6054a4f019eba__logname/functions/\`，共 27 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/99f6054a4f019eba__logname\`

## 建议阅读顺序

> 本目录共 27 个函数，建议先读下列入口。

- [0x100878](functions/0x100878.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100930](functions/0x100930.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1009f8](functions/0x1009f8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100948](functions/0x100948.c) \`FUN_00100948\` — 直接返回，伪代码中未见其他操作。
- [0x100978](functions/0x100978.c) \`FUN_00100978\` — 直接返回，伪代码中未见其他操作。
- [0x1009b0](functions/0x1009b0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100948。
- [0x1009fc](functions/0x1009fc.c) \`logname_builtin\` — 功能未能确认；可见对 no_options、getlogin 的调用。
- [0x100890](functions/0x100890.c) \`FUN_00100890\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x100878](functions/0x100878.c) → \`entry\`

## 待复核

- 未确认功能：13 个；正文截断：10 个；控制流预警：18 个。
- [0x100890](functions/0x100890.c) — 未确认
- [0x1008d0](functions/0x1008d0.c) — 调用约定未知
- [0x1008f0](functions/0x1008f0.c) — 调用约定未知
- [0x100910](functions/0x100910.c) — 调用约定未知
- [0x100920](functions/0x100920.c) — 调用约定未知
- [0x100930](functions/0x100930.c) — 移除不可达块
- [0x100948](functions/0x100948.c) — 移除不可达块
- [0x100978](functions/0x100978.c) — 移除不可达块
- [0x1009b0](functions/0x1009b0.c) — 未确认
- [0x1009f8](functions/0x1009f8.c) — 移除不可达块
- [0x1009fc](functions/0x1009fc.c) — 未确认
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/调用约定未知
