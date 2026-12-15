<!-- index_readmes.py -->

# imfile.so · AArch64 · 64439f79cf68

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 41 · 未确认 97 · 截断正文 63 · 无正文 1 · 外部符号 124 · 控制流预警 118

- 分类：共享库
- 目录：\`64439f79cf68e9c0__imfile.so/functions/\`，共 166 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/64439f79cf68e9c0__imfile.so\`

## 建议阅读顺序

> 本目录共 166 个函数，建议先读下列入口。

- [0x101840](functions/0x101840.c) \`_init\` — 调用 entry 并返回其结果。
- [0x101c50](functions/0x101c50.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x101d18](functions/0x101d18.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x101c68](functions/0x101c68.c) \`FUN_00101c68\` — 直接返回，伪代码中未见其他操作。
- [0x101c98](functions/0x101c98.c) \`FUN_00101c98\` — 直接返回，伪代码中未见其他操作。
- [0x102c94](functions/0x102c94.c) \`FUN_00102c94\` — 调用 free 释放堆内存。
- [0x1055c8](functions/0x1055c8.c) \`FUN_001055c8\` — 调用 __xstat64 并返回其结果。
- [0x101cd0](functions/0x101cd0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00101c68。

## 调用线索

- [0x101840](functions/0x101840.c) → \`entry\`
- [0x104374](functions/0x104374.c) → \`entry\`

## 待复核

- 未确认功能：97 个；正文截断：63 个；控制流预警：118 个。
- [0x101860](functions/0x101860.c) — 未确认
- [0x101880](functions/0x101880.c) — 调用约定未知
- [0x101890](functions/0x101890.c) — 调用约定未知
- [0x1018a0](functions/0x1018a0.c) — 调用约定未知
- [0x1018b0](functions/0x1018b0.c) — 调用约定未知
- [0x1018e0](functions/0x1018e0.c) — 调用约定未知
- [0x1018f0](functions/0x1018f0.c) — 调用约定未知
- [0x101930](functions/0x101930.c) — 调用约定未知
- [0x101940](functions/0x101940.c) — 调用约定未知
- [0x101960](functions/0x101960.c) — 调用约定未知
- [0x101990](functions/0x101990.c) — 调用约定未知
- [0x1019f0](functions/0x1019f0.c) — 调用约定未知
- [0x101a20](functions/0x101a20.c) — 调用约定未知
- [0x101a50](functions/0x101a50.c) — 调用约定未知
- [0x101a60](functions/0x101a60.c) — 调用约定未知
