<!-- index_readmes.py -->

# dumpsexp · AArch64 · 29021cfa499c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 16 · 未确认 27 · 截断正文 18 · 无正文 1 · 外部符号 36 · 控制流预警 40

- 分类：用户态程序
- 目录：\`29021cfa499c6f2d__dumpsexp/functions/\`，共 53 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/29021cfa499c6f2d__dumpsexp\`

## 建议阅读顺序

> 本目录共 53 个函数，建议先读下列入口。

- [0x400838](functions/0x400838.c) \`_DT_INIT\` — 将调用转交给 FUN_00400c20，不传入参数。
- [0x400bd8](functions/0x400bd8.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x400cd0](functions/0x400cd0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x400c20](functions/0x400c20.c) \`FUN_00400c20\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x400c38](functions/0x400c38.c) \`FUN_00400c38\` — 直接返回，伪代码中未见其他操作。
- [0x400c68](functions/0x400c68.c) \`FUN_00400c68\` — 直接返回，伪代码中未见其他操作。
- [0x401020](functions/0x401020.c) \`FUN_00401020\` — 调用 printf 向标准输出写入格式化内容。
- [0x400ca0](functions/0x400ca0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00400c38。

## 调用线索

- [0x4016b8](functions/0x4016b8.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：27 个；正文截断：18 个；控制流预警：40 个。
- [0x400850](functions/0x400850.c) — 未确认
- [0x400870](functions/0x400870.c) — 调用约定未知
- [0x400880](functions/0x400880.c) — 调用约定未知/子程序不返回
- [0x400890](functions/0x400890.c) — 调用约定未知
- [0x4008b0](functions/0x4008b0.c) — 调用约定未知
- [0x4008c0](functions/0x4008c0.c) — 调用约定未知
- [0x4008e0](functions/0x4008e0.c) — 调用约定未知/子程序不返回
- [0x4008f0](functions/0x4008f0.c) — 调用约定未知
- [0x400900](functions/0x400900.c) — 调用约定未知
- [0x400910](functions/0x400910.c) — 调用约定未知
- [0x400920](functions/0x400920.c) — 调用约定未知
- [0x400930](functions/0x400930.c) — 调用约定未知
- [0x400940](functions/0x400940.c) — 调用约定未知
- [0x400950](functions/0x400950.c) — 调用约定未知
- [0x400960](functions/0x400960.c) — 调用约定未知
