<!-- index_readmes.py -->

# mkfs.ubifs · AArch64 · cafbde803448

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 104 · 未确认 153 · 截断正文 68 · 无正文 1 · 外部符号 136 · 控制流预警 139

- 分类：用户态程序
- 目录：\`cafbde8034485bb9__mkfs.ubifs/functions/\`，共 241 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/cafbde8034485bb9__mkfs.ubifs\`

## 建议阅读顺序

> 本目录共 241 个函数，建议先读下列入口。

- [0x401860](functions/0x401860.c) \`_init\` — 调用 FUN_00402cf0 并返回其结果。
- [0x402ca8](functions/0x402ca8.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x402da0](functions/0x402da0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x402cf0](functions/0x402cf0.c) \`FUN_00402cf0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x402d08](functions/0x402d08.c) \`FUN_00402d08\` — 直接返回，伪代码中未见其他操作。
- [0x402d38](functions/0x402d38.c) \`FUN_00402d38\` — 直接返回，伪代码中未见其他操作。
- [0x4055ac](functions/0x4055ac.c) \`FUN_004055ac\` — 将调用转交给 FUN_0040422c。
- [0x406b54](functions/0x406b54.c) \`FUN_00406b54\` — 读取并返回 param_1 偏移 0x10 处的字段。

## 调用线索

- [0x404f40](functions/0x404f40.c) → \`entry\`
- [0x408c80](functions/0x408c80.c) → \`entry\`
- [0x409684](functions/0x409684.c) → \`entry\`
- [0x40a260](functions/0x40a260.c) → \`_init\`

## 待复核

- 未确认功能：153 个；正文截断：68 个；控制流预警：139 个。
- [0x401880](functions/0x401880.c) — 未确认
- [0x4018a0](functions/0x4018a0.c) — 调用约定未知
- [0x4018b0](functions/0x4018b0.c) — 调用约定未知
- [0x4018d0](functions/0x4018d0.c) — 调用约定未知
- [0x4018e0](functions/0x4018e0.c) — 调用约定未知
- [0x4018f0](functions/0x4018f0.c) — 调用约定未知/子程序不返回
- [0x401900](functions/0x401900.c) — 调用约定未知
- [0x401910](functions/0x401910.c) — 调用约定未知
- [0x401920](functions/0x401920.c) — 调用约定未知
- [0x401930](functions/0x401930.c) — 调用约定未知
- [0x401940](functions/0x401940.c) — 调用约定未知
- [0x401950](functions/0x401950.c) — 调用约定未知
- [0x401960](functions/0x401960.c) — 调用约定未知
- [0x401970](functions/0x401970.c) — 调用约定未知
- [0x401980](functions/0x401980.c) — 调用约定未知
