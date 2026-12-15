<!-- index_readmes.py -->

# alsamixer · AArch64 · 098992702ba2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 93 · 未确认 253 · 截断正文 176 · 无正文 1 · 外部符号 352 · 控制流预警 225

- 分类：用户态程序
- 目录：\`098992702ba2dab7__alsamixer/functions/\`，共 446 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/098992702ba2dab7__alsamixer\`

## 建议阅读顺序

> 本目录共 446 个函数，建议先读下列入口。

- [0x4038e8](functions/0x4038e8.c) \`_init\` — 调用 FUN_004046d8 并返回其结果。
- [0x404690](functions/0x404690.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x404788](functions/0x404788.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4046d8](functions/0x4046d8.c) \`FUN_004046d8\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4046f0](functions/0x4046f0.c) \`FUN_004046f0\` — 直接返回，伪代码中未见其他操作。
- [0x404720](functions/0x404720.c) \`FUN_00404720\` — 直接返回，伪代码中未见其他操作。
- [0x40548c](functions/0x40548c.c) \`FUN_0040548c\` — 调用 fprintf 向文件流写入格式化内容。
- [0x405d10](functions/0x405d10.c) \`FUN_00405d10\` — 调用 free 释放堆内存。

## 调用线索

- [0x404420](functions/0x404420.c) → \`thunk_FUN_00408298\`
- [0x4051c4](functions/0x4051c4.c) → \`thunk_FUN_0040478c\`
- [0x40a510](functions/0x40a510.c) → \`_init\`

## 待复核

- 未确认功能：253 个；正文截断：176 个；控制流预警：225 个。
- [0x403900](functions/0x403900.c) — 未确认
- [0x403920](functions/0x403920.c) — 调用约定未知
- [0x403940](functions/0x403940.c) — 调用约定未知
- [0x403970](functions/0x403970.c) — 调用约定未知
- [0x403980](functions/0x403980.c) — 调用约定未知/子程序不返回
- [0x4039d0](functions/0x4039d0.c) — 调用约定未知
- [0x403a60](functions/0x403a60.c) — 调用约定未知
- [0x403b20](functions/0x403b20.c) — 调用约定未知
- [0x403b50](functions/0x403b50.c) — 调用约定未知
- [0x403bc0](functions/0x403bc0.c) — 调用约定未知
- [0x403c20](functions/0x403c20.c) — 调用约定未知
- [0x403c50](functions/0x403c50.c) — 调用约定未知
- [0x403cd0](functions/0x403cd0.c) — 调用约定未知
- [0x403d40](functions/0x403d40.c) — 调用约定未知
- [0x403d90](functions/0x403d90.c) — 调用约定未知
