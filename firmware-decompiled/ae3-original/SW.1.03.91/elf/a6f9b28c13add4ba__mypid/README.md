<!-- index_readmes.py -->

# mypid · AArch64 · a6f9b28c13ad

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 12 · 截断正文 9 · 无正文 1 · 外部符号 16 · 控制流预警 15

- 分类：用户态程序
- 目录：\`a6f9b28c13add4ba__mypid/functions/\`，共 27 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/a6f9b28c13add4ba__mypid\`

## 建议阅读顺序

> 本目录共 27 个函数，建议先读下列入口。

- [0x100850](functions/0x100850.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100900](functions/0x100900.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1009c8](functions/0x1009c8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1009d0](functions/0x1009d0.c) \`enable_mypid_builtin\` — 启用 mypid_builtin。
- [0x100a60](functions/0x100a60.c) \`enable_mypid_builtin_unload\` — 启用 mypid_builtin_unload。
- [0x100918](functions/0x100918.c) \`FUN_00100918\` — 直接返回，伪代码中未见其他操作。
- [0x100948](functions/0x100948.c) \`FUN_00100948\` — 直接返回，伪代码中未见其他操作。
- [0x100980](functions/0x100980.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100918。

## 调用线索

- [0x100850](functions/0x100850.c) → \`entry\`

## 待复核

- 未确认功能：12 个；正文截断：9 个；控制流预警：15 个。
- [0x100870](functions/0x100870.c) — 未确认
- [0x1008a0](functions/0x1008a0.c) — 调用约定未知
- [0x1008e0](functions/0x1008e0.c) — 调用约定未知
- [0x100900](functions/0x100900.c) — 移除不可达块
- [0x100918](functions/0x100918.c) — 移除不可达块
- [0x100948](functions/0x100948.c) — 移除不可达块
- [0x100980](functions/0x100980.c) — 未确认
- [0x1009c8](functions/0x1009c8.c) — 移除不可达块
- [0x100a14](functions/0x100a14.c) — 未确认
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112028](functions/0x112028.c) — 未确认、截断、坏指令控制流/坏指令截断
