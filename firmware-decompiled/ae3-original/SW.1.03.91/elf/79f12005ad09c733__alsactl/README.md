<!-- index_readmes.py -->

# alsactl · AArch64 · 79f12005ad09

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 95 · 未确认 347 · 截断正文 262 · 无正文 1 · 外部符号 525 · 控制流预警 365

- 分类：用户态程序
- 目录：\`79f12005ad09c733__alsactl/functions/\`，共 621 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/79f12005ad09c733__alsactl\`

## 建议阅读顺序

> 本目录共 621 个函数，建议先读下列入口。

- [0x405488](functions/0x405488.c) \`_init\` — 调用 FUN_00406e58 并返回其结果。
- [0x406e10](functions/0x406e10.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x406f08](functions/0x406f08.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x406e58](functions/0x406e58.c) \`FUN_00406e58\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x406e70](functions/0x406e70.c) \`FUN_00406e70\` — 直接返回，伪代码中未见其他操作。
- [0x406ea0](functions/0x406ea0.c) \`FUN_00406ea0\` — 直接返回，伪代码中未见其他操作。
- [0x40f5c0](functions/0x40f5c0.c) \`FUN_0040f5c0\` — 调用 free 释放堆内存。
- [0x410b68](functions/0x410b68.c) \`FUN_00410b68\` — 调用 __xstat64 并返回其结果。

## 调用线索

- [0x410ae0](functions/0x410ae0.c) → \`_init\`

## 待复核

- 未确认功能：347 个；正文截断：262 个；控制流预警：365 个。
- [0x4054a0](functions/0x4054a0.c) — 未确认
- [0x4054c0](functions/0x4054c0.c) — 调用约定未知
- [0x405510](functions/0x405510.c) — 调用约定未知/子程序不返回
- [0x405540](functions/0x405540.c) — 调用约定未知
- [0x405560](functions/0x405560.c) — 调用约定未知
- [0x405590](functions/0x405590.c) — 调用约定未知
- [0x4055c0](functions/0x4055c0.c) — 调用约定未知
- [0x4055d0](functions/0x4055d0.c) — 调用约定未知/子程序不返回
- [0x405640](functions/0x405640.c) — 调用约定未知
- [0x405660](functions/0x405660.c) — 调用约定未知
- [0x405670](functions/0x405670.c) — 调用约定未知
- [0x405680](functions/0x405680.c) — 调用约定未知
- [0x4056c0](functions/0x4056c0.c) — 调用约定未知
- [0x4056d0](functions/0x4056d0.c) — 调用约定未知
- [0x405750](functions/0x405750.c) — 调用约定未知
