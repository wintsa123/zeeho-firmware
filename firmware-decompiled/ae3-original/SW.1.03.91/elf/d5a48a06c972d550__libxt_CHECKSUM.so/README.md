<!-- index_readmes.py -->

# libxt_CHECKSUM.so · AArch64 · d5a48a06c972

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 12 · 截断正文 8 · 无正文 1 · 外部符号 14 · 控制流预警 14

- 分类：共享库
- 目录：\`d5a48a06c972d550__libxt_CHECKSUM.so/functions/\`，共 25 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/d5a48a06c972d550__libxt_CHECKSUM.so\`

## 建议阅读顺序

> 本目录共 25 个函数，建议先读下列入口。

- [0x1007b8](functions/0x1007b8.c) \`_init\` — 调用 FUN_0010085c 并返回其结果。
- [0x100850](functions/0x100850.c) \`libxt_CHECKSUM_init\` — 将调用转交给 xtables_register_target。
- [0x100920](functions/0x100920.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x10085c](functions/0x10085c.c) \`FUN_0010085c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100870](functions/0x100870.c) \`FUN_00100870\` — 直接返回，伪代码中未见其他操作。
- [0x1008a0](functions/0x1008a0.c) \`FUN_001008a0\` — 直接返回，伪代码中未见其他操作。
- [0x1008d8](functions/0x1008d8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100870。
- [0x1007d0](functions/0x1007d0.c) \`FUN_001007d0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：12 个；正文截断：8 个；控制流预警：14 个。
- [0x1007d0](functions/0x1007d0.c) — 未确认
- [0x100820](functions/0x100820.c) — 调用约定未知
- [0x100840](functions/0x100840.c) — 调用约定未知
- [0x10085c](functions/0x10085c.c) — 移除不可达块
- [0x100870](functions/0x100870.c) — 移除不可达块
- [0x1008a0](functions/0x1008a0.c) — 移除不可达块
- [0x1008d8](functions/0x1008d8.c) — 未确认
- [0x100920](functions/0x100920.c) — 移除不可达块
- [0x100924](functions/0x100924.c) — 未确认
- [0x100964](functions/0x100964.c) — 未确认
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/调用约定未知
