<!-- index_readmes.py -->

# unlink · AArch64 · 98442c8ef271

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 8 · 未确认 12 · 截断正文 9 · 无正文 1 · 外部符号 16 · 控制流预警 16

- 分类：用户态程序
- 目录：\`98442c8ef2719194__unlink/functions/\`，共 25 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/98442c8ef2719194__unlink\`

## 建议阅读顺序

> 本目录共 25 个函数，建议先读下列入口。

- [0x100808](functions/0x100808.c) \`_init\` — 调用 entry 并返回其结果。
- [0x1008b0](functions/0x1008b0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100978](functions/0x100978.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1008c8](functions/0x1008c8.c) \`FUN_001008c8\` — 直接返回，伪代码中未见其他操作。
- [0x1008f8](functions/0x1008f8.c) \`FUN_001008f8\` — 直接返回，伪代码中未见其他操作。
- [0x100930](functions/0x100930.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_001008c8。
- [0x10097c](functions/0x10097c.c) \`unlink_builtin\` — 功能未能确认；可见对 builtin_usage、unlink 的调用。
- [0x100820](functions/0x100820.c) \`FUN_00100820\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x100808](functions/0x100808.c) → \`entry\`

## 待复核

- 未确认功能：12 个；正文截断：9 个；控制流预警：16 个。
- [0x100820](functions/0x100820.c) — 未确认
- [0x100870](functions/0x100870.c) — 调用约定未知
- [0x100890](functions/0x100890.c) — 调用约定未知
- [0x1008a0](functions/0x1008a0.c) — 调用约定未知
- [0x1008b0](functions/0x1008b0.c) — 移除不可达块
- [0x1008c8](functions/0x1008c8.c) — 移除不可达块
- [0x1008f8](functions/0x1008f8.c) — 移除不可达块
- [0x100930](functions/0x100930.c) — 未确认
- [0x100978](functions/0x100978.c) — 移除不可达块
- [0x10097c](functions/0x10097c.c) — 未确认
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/调用约定未知
