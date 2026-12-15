<!-- index_readmes.py -->

# imudp.so · AArch64 · 6fd26c15d572

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 25 · 未确认 77 · 截断正文 58 · 无正文 1 · 外部符号 114 · 控制流预警 99

- 分类：共享库
- 目录：\`6fd26c15d57296bb__imudp.so/functions/\`，共 140 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/6fd26c15d57296bb__imudp.so\`

## 建议阅读顺序

> 本目录共 140 个函数，建议先读下列入口。

- [0x1017d8](functions/0x1017d8.c) \`_init\` — 调用 entry 并返回其结果。
- [0x101b90](functions/0x101b90.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x101c58](functions/0x101c58.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x101ba8](functions/0x101ba8.c) \`FUN_00101ba8\` — 直接返回，伪代码中未见其他操作。
- [0x101bd8](functions/0x101bd8.c) \`FUN_00101bd8\` — 直接返回，伪代码中未见其他操作。
- [0x1028e8](functions/0x1028e8.c) \`FUN_001028e8\` — 调用 free 释放堆内存。
- [0x101c10](functions/0x101c10.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00101ba8。
- [0x103b58](functions/0x103b58.c) \`modInit\` — 功能未能确认；可见对 dbgprintf、regCfSysLineHdlr2 的调用。

## 调用线索

- [0x1017d8](functions/0x1017d8.c) → \`entry\`

## 待复核

- 未确认功能：77 个；正文截断：58 个；控制流预警：99 个。
- [0x1017f0](functions/0x1017f0.c) — 未确认
- [0x101810](functions/0x101810.c) — 调用约定未知
- [0x101820](functions/0x101820.c) — 调用约定未知
- [0x101830](functions/0x101830.c) — 调用约定未知
- [0x101850](functions/0x101850.c) — 调用约定未知
- [0x101870](functions/0x101870.c) — 调用约定未知
- [0x101890](functions/0x101890.c) — 调用约定未知
- [0x1018a0](functions/0x1018a0.c) — 调用约定未知
- [0x1018c0](functions/0x1018c0.c) — 调用约定未知
- [0x1018d0](functions/0x1018d0.c) — 调用约定未知
- [0x101910](functions/0x101910.c) — 调用约定未知
- [0x101920](functions/0x101920.c) — 调用约定未知
- [0x101930](functions/0x101930.c) — 调用约定未知
- [0x101950](functions/0x101950.c) — 调用约定未知
- [0x101970](functions/0x101970.c) — 调用约定未知
