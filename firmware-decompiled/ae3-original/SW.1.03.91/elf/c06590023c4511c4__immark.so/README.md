<!-- index_readmes.py -->

# immark.so · AArch64 · c06590023c45

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 13 · 未确认 22 · 截断正文 15 · 无正文 1 · 外部符号 28 · 控制流预警 24

- 分类：共享库
- 目录：\`c06590023c4511c4__immark.so/functions/\`，共 42 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/c06590023c4511c4__immark.so\`

## 建议阅读顺序

> 本目录共 42 个函数，建议先读下列入口。

- [0x1009f0](functions/0x1009f0.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100b00](functions/0x100b00.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100bc8](functions/0x100bc8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100b18](functions/0x100b18.c) \`FUN_00100b18\` — 直接返回，伪代码中未见其他操作。
- [0x100b48](functions/0x100b48.c) \`FUN_00100b48\` — 直接返回，伪代码中未见其他操作。
- [0x101094](functions/0x101094.c) \`FUN_00101094\` — 调用 free 释放堆内存。
- [0x100b80](functions/0x100b80.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100b18。
- [0x1011ac](functions/0x1011ac.c) \`modInit\` — 功能未能确认；可见对 regCfSysLineHdlr2 的调用。

## 调用线索

- [0x1009f0](functions/0x1009f0.c) → \`entry\`

## 待复核

- 未确认功能：22 个；正文截断：15 个；控制流预警：24 个。
- [0x100a10](functions/0x100a10.c) — 未确认
- [0x100a50](functions/0x100a50.c) — 调用约定未知
- [0x100aa0](functions/0x100aa0.c) — 调用约定未知
- [0x100ab0](functions/0x100ab0.c) — 调用约定未知
- [0x100b00](functions/0x100b00.c) — 移除不可达块
- [0x100b18](functions/0x100b18.c) — 移除不可达块
- [0x100b48](functions/0x100b48.c) — 移除不可达块
- [0x100b80](functions/0x100b80.c) — 未确认
- [0x100bc8](functions/0x100bc8.c) — 移除不可达块
- [0x100f54](functions/0x100f54.c) — 未确认、全局起始猜测
- [0x101090](functions/0x101090.c) — 未确认
- [0x1010b4](functions/0x1010b4.c) — 未确认
- [0x10111c](functions/0x10111c.c) — 未确认、全局起始猜测
- [0x1011ac](functions/0x1011ac.c) — 未确认
- [0x113000](functions/0x113000.c) — 未确认、截断、坏指令控制流/坏指令截断
