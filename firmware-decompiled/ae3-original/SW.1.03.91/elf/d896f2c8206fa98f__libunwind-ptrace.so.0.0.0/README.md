<!-- index_readmes.py -->

# libunwind-ptrace.so.0.0.0 · AArch64 · d896f2c8206f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 25 · 未确认 43 · 截断正文 27 · 无正文 1 · 外部符号 52 · 控制流预警 51

- 分类：共享库
- 目录：\`d896f2c8206fa98f__libunwind-ptrace.so.0.0.0/functions/\`，共 78 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/d896f2c8206fa98f__libunwind-ptrace.so.0.0.0\`

## 建议阅读顺序

> 本目录共 78 个函数，建议先读下列入口。

- [0x100f10](functions/0x100f10.c) \`_init\` — 调用 entry 并返回其结果。
- [0x1010e0](functions/0x1010e0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1011a8](functions/0x1011a8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x101dc8](functions/0x101dc8.c) \`_UPT_get_dyn_info_list_addr\` — 直接返回常量 0xfffffff6。
- [0x101e00](functions/0x101e00.c) \`_UPT_get_proc_name\` — 将调用转交给 FUN_00101804。
- [0x101e1c](functions/0x101e1c.c) \`_UPT_resume\` — 将调用转交给 ptrace。
- [0x1010f8](functions/0x1010f8.c) \`FUN_001010f8\` — 直接返回，伪代码中未见其他操作。
- [0x101128](functions/0x101128.c) \`FUN_00101128\` — 直接返回，伪代码中未见其他操作。

## 调用线索

- [0x100f10](functions/0x100f10.c) → \`entry\`

## 待复核

- 未确认功能：43 个；正文截断：27 个；控制流预警：51 个。
- [0x100f30](functions/0x100f30.c) — 未确认
- [0x100f50](functions/0x100f50.c) — 调用约定未知
- [0x100f60](functions/0x100f60.c) — 调用约定未知
- [0x100f80](functions/0x100f80.c) — 调用约定未知
- [0x100fa0](functions/0x100fa0.c) — 调用约定未知
- [0x100fb0](functions/0x100fb0.c) — 调用约定未知
- [0x100fc0](functions/0x100fc0.c) — 调用约定未知
- [0x100fd0](functions/0x100fd0.c) — 调用约定未知
- [0x100fe0](functions/0x100fe0.c) — 调用约定未知
- [0x101000](functions/0x101000.c) — 调用约定未知
- [0x101010](functions/0x101010.c) — 调用约定未知
- [0x101020](functions/0x101020.c) — 调用约定未知
- [0x101040](functions/0x101040.c) — 调用约定未知
- [0x101050](functions/0x101050.c) — 调用约定未知
- [0x101060](functions/0x101060.c) — 调用约定未知
