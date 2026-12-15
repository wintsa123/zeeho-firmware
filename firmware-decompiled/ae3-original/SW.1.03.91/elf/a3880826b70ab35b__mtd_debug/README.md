<!-- index_readmes.py -->

# mtd_debug · AArch64 · a3880826b70a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 28 · 截断正文 23 · 无正文 1 · 外部符号 46 · 控制流预警 50

- 分类：用户态程序
- 目录：\`a3880826b70ab35b__mtd_debug/functions/\`，共 58 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/a3880826b70ab35b__mtd_debug\`

## 建议阅读顺序

> 本目录共 58 个函数，建议先读下列入口。

- [0x4008c8](functions/0x4008c8.c) \`_DT_INIT\` — 将调用转交给 FUN_00401370，不传入参数。
- [0x401328](functions/0x401328.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401420](functions/0x401420.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401370](functions/0x401370.c) \`FUN_00401370\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401388](functions/0x401388.c) \`FUN_00401388\` — 直接返回，伪代码中未见其他操作。
- [0x4013b8](functions/0x4013b8.c) \`FUN_004013b8\` — 直接返回，伪代码中未见其他操作。
- [0x4013f0](functions/0x4013f0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00401388。
- [0x4008e0](functions/0x4008e0.c) \`FUN_004008e0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x4014b0](functions/0x4014b0.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：28 个；正文截断：23 个；控制流预警：50 个。
- [0x4008e0](functions/0x4008e0.c) — 未确认
- [0x400900](functions/0x400900.c) — 调用约定未知
- [0x400910](functions/0x400910.c) — 调用约定未知/子程序不返回
- [0x400920](functions/0x400920.c) — 调用约定未知
- [0x400930](functions/0x400930.c) — 调用约定未知
- [0x400940](functions/0x400940.c) — 调用约定未知
- [0x400950](functions/0x400950.c) — 调用约定未知
- [0x400970](functions/0x400970.c) — 调用约定未知
- [0x400980](functions/0x400980.c) — 调用约定未知
- [0x4009a0](functions/0x4009a0.c) — 调用约定未知
- [0x4009b0](functions/0x4009b0.c) — 调用约定未知/子程序不返回
- [0x4009c0](functions/0x4009c0.c) — 调用约定未知
- [0x4009d0](functions/0x4009d0.c) — 调用约定未知
- [0x4009e0](functions/0x4009e0.c) — 调用约定未知
- [0x4009f0](functions/0x4009f0.c) — 调用约定未知
