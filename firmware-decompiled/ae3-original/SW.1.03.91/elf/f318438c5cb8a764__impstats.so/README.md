<!-- index_readmes.py -->

# impstats.so · AArch64 · f318438c5cb8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 19 · 未确认 48 · 截断正文 35 · 无正文 1 · 外部符号 68 · 控制流预警 58

- 分类：共享库
- 目录：\`f318438c5cb8a764__impstats.so/functions/\`，共 88 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/f318438c5cb8a764__impstats.so\`

## 建议阅读顺序

> 本目录共 88 个函数，建议先读下列入口。

- [0x100f30](functions/0x100f30.c) \`_init\` — 调用 entry 并返回其结果。
- [0x101180](functions/0x101180.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x101248](functions/0x101248.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x101198](functions/0x101198.c) \`FUN_00101198\` — 直接返回，伪代码中未见其他操作。
- [0x1011c8](functions/0x1011c8.c) \`FUN_001011c8\` — 直接返回，伪代码中未见其他操作。
- [0x102158](functions/0x102158.c) \`FUN_00102158\` — 调用 strlen 计算字符串长度。
- [0x101200](functions/0x101200.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00101198。
- [0x10218c](functions/0x10218c.c) \`modInit\` — 功能未能确认；可见对 dbgprintf、regCfSysLineHdlr2 的调用。

## 调用线索

- [0x100f30](functions/0x100f30.c) → \`entry\`

## 待复核

- 未确认功能：48 个；正文截断：35 个；控制流预警：58 个。
- [0x100f50](functions/0x100f50.c) — 未确认
- [0x100f70](functions/0x100f70.c) — 调用约定未知
- [0x100fc0](functions/0x100fc0.c) — 调用约定未知
- [0x100fd0](functions/0x100fd0.c) — 调用约定未知
- [0x100ff0](functions/0x100ff0.c) — 调用约定未知
- [0x101020](functions/0x101020.c) — 调用约定未知
- [0x101040](functions/0x101040.c) — 调用约定未知
- [0x101050](functions/0x101050.c) — 调用约定未知
- [0x1010b0](functions/0x1010b0.c) — 调用约定未知
- [0x1010d0](functions/0x1010d0.c) — 调用约定未知
- [0x1010e0](functions/0x1010e0.c) — 调用约定未知
- [0x101120](functions/0x101120.c) — 调用约定未知
- [0x101150](functions/0x101150.c) — 调用约定未知
- [0x101170](functions/0x101170.c) — 调用约定未知
- [0x101180](functions/0x101180.c) — 移除不可达块
