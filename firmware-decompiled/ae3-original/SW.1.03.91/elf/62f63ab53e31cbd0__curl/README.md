<!-- index_readmes.py -->

# curl · AArch64 · 62f63ab53e31

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 114 · 未确认 219 · 截断正文 118 · 无正文 4 · 外部符号 236 · 控制流预警 197

- 分类：用户态程序
- 目录：\`62f63ab53e31cbd0__curl/functions/\`，共 354 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/62f63ab53e31cbd0__curl\`

## 建议阅读顺序

> 本目录共 354 个函数，建议先读下列入口。

- [0x402410](functions/0x402410.c) \`_DT_INIT\` — 将调用转交给 FUN_004030c0，不传入参数。
- [0x403078](functions/0x403078.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x403170](functions/0x403170.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4030c0](functions/0x4030c0.c) \`FUN_004030c0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4030d8](functions/0x4030d8.c) \`FUN_004030d8\` — 直接返回，伪代码中未见其他操作。
- [0x403108](functions/0x403108.c) \`FUN_00403108\` — 直接返回，伪代码中未见其他操作。
- [0x404178](functions/0x404178.c) \`FUN_00404178\` — 调用 memset 按字节填充内存。
- [0x4048cc](functions/0x4048cc.c) \`FUN_004048cc\` — 将调用转交给 FUN_004047e0。

## 调用线索

- [0x410698](functions/0x410698.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：219 个；正文截断：118 个；控制流预警：197 个。
- [0x402430](functions/0x402430.c) — 未确认
- [0x402450](functions/0x402450.c) — 调用约定未知
- [0x402460](functions/0x402460.c) — 调用约定未知
- [0x402470](functions/0x402470.c) — 调用约定未知
- [0x402480](functions/0x402480.c) — 调用约定未知
- [0x4024d0](functions/0x4024d0.c) — 调用约定未知
- [0x4024f0](functions/0x4024f0.c) — 调用约定未知
- [0x402500](functions/0x402500.c) — 调用约定未知
- [0x402510](functions/0x402510.c) — 调用约定未知
- [0x402520](functions/0x402520.c) — 调用约定未知
- [0x402540](functions/0x402540.c) — 调用约定未知
- [0x402560](functions/0x402560.c) — 调用约定未知
- [0x402570](functions/0x402570.c) — 调用约定未知
- [0x4025a0](functions/0x4025a0.c) — 调用约定未知
- [0x4025b0](functions/0x4025b0.c) — 调用约定未知
