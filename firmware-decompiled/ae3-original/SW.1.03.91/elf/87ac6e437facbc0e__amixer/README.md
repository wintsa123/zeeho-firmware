<!-- index_readmes.py -->

# amixer · AArch64 · 87ac6e437fac

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 43 · 未确认 190 · 截断正文 158 · 无正文 1 · 外部符号 316 · 控制流预警 194

- 分类：用户态程序
- 目录：\`87ac6e437facbc0e__amixer/functions/\`，共 360 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/87ac6e437facbc0e__amixer\`

## 建议阅读顺序

> 本目录共 360 个函数，建议先读下列入口。

- [0x403830](functions/0x403830.c) \`_init\` — 调用 FUN_00404978 并返回其结果。
- [0x404930](functions/0x404930.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x404a28](functions/0x404a28.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x404978](functions/0x404978.c) \`FUN_00404978\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x404990](functions/0x404990.c) \`FUN_00404990\` — 直接返回，伪代码中未见其他操作。
- [0x4049c0](functions/0x4049c0.c) \`FUN_004049c0\` — 直接返回，伪代码中未见其他操作。
- [0x404a44](functions/0x404a44.c) \`FUN_00404a44\` — 调用 printf 向标准输出写入格式化内容。
- [0x408434](functions/0x408434.c) \`FUN_00408434\` — 将调用转交给 FUN_00408160。

## 调用线索

- [0x408458](functions/0x408458.c) → \`_init\`

## 待复核

- 未确认功能：190 个；正文截断：158 个；控制流预警：194 个。
- [0x403850](functions/0x403850.c) — 未确认
- [0x4038c0](functions/0x4038c0.c) — 调用约定未知
- [0x4038e0](functions/0x4038e0.c) — 调用约定未知
- [0x4039a0](functions/0x4039a0.c) — 调用约定未知
- [0x403a10](functions/0x403a10.c) — 调用约定未知
- [0x403a30](functions/0x403a30.c) — 调用约定未知
- [0x403ab0](functions/0x403ab0.c) — 调用约定未知
- [0x403b10](functions/0x403b10.c) — 调用约定未知
- [0x403b20](functions/0x403b20.c) — 调用约定未知
- [0x403b80](functions/0x403b80.c) — 调用约定未知
- [0x403be0](functions/0x403be0.c) — 调用约定未知
- [0x403c60](functions/0x403c60.c) — 调用约定未知
- [0x403d40](functions/0x403d40.c) — 调用约定未知/子程序不返回
- [0x403d90](functions/0x403d90.c) — 调用约定未知
- [0x403dc0](functions/0x403dc0.c) — 调用约定未知
