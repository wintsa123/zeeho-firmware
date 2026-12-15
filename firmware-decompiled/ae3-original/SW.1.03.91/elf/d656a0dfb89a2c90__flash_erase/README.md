<!-- index_readmes.py -->

# flash_erase · AArch64 · d656a0dfb89a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 49 · 未确认 76 · 截断正文 39 · 无正文 1 · 外部符号 78 · 控制流预警 83

- 分类：用户态程序
- 目录：\`d656a0dfb89a2c90__flash_erase/functions/\`，共 128 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/d656a0dfb89a2c90__flash_erase\`

## 建议阅读顺序

> 本目录共 128 个函数，建议先读下列入口。

- [0x400da0](functions/0x400da0.c) \`_DT_INIT\` — 将调用转交给 FUN_00401860，不传入参数。
- [0x401818](functions/0x401818.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401910](functions/0x401910.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401860](functions/0x401860.c) \`FUN_00401860\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401878](functions/0x401878.c) \`FUN_00401878\` — 直接返回，伪代码中未见其他操作。
- [0x4018a8](functions/0x4018a8.c) \`FUN_004018a8\` — 直接返回，伪代码中未见其他操作。
- [0x402290](functions/0x402290.c) \`FUN_00402290\` — 调用 fprintf 向文件流写入格式化内容。
- [0x402764](functions/0x402764.c) \`FUN_00402764\` — 调用 free 释放堆内存。

## 调用线索

- [0x401974](functions/0x401974.c) → \`entry\`
- [0x4024c4](functions/0x4024c4.c) → \`entry\`
- [0x404ae0](functions/0x404ae0.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：76 个；正文截断：39 个；控制流预警：83 个。
- [0x400dc0](functions/0x400dc0.c) — 未确认
- [0x400de0](functions/0x400de0.c) — 调用约定未知
- [0x400df0](functions/0x400df0.c) — 调用约定未知
- [0x400e00](functions/0x400e00.c) — 调用约定未知
- [0x400e10](functions/0x400e10.c) — 调用约定未知/子程序不返回
- [0x400e20](functions/0x400e20.c) — 调用约定未知
- [0x400e30](functions/0x400e30.c) — 调用约定未知
- [0x400e40](functions/0x400e40.c) — 调用约定未知
- [0x400e50](functions/0x400e50.c) — 调用约定未知
- [0x400e70](functions/0x400e70.c) — 调用约定未知
- [0x400e80](functions/0x400e80.c) — 调用约定未知
- [0x400e90](functions/0x400e90.c) — 调用约定未知
- [0x400ea0](functions/0x400ea0.c) — 调用约定未知
- [0x400eb0](functions/0x400eb0.c) — 调用约定未知
- [0x400ec0](functions/0x400ec0.c) — 调用约定未知
