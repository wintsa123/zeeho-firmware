<!-- index_readmes.py -->

# nettle-lfib-stream · AArch64 · c2f360aee12d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 9 · 未确认 13 · 截断正文 10 · 无正文 1 · 外部符号 20 · 控制流预警 21

- 分类：用户态程序
- 目录：\`c2f360aee12d8364__nettle-lfib-stream/functions/\`，共 30 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/c2f360aee12d8364__nettle-lfib-stream\`

## 建议阅读顺序

> 本目录共 30 个函数，建议先读下列入口。

- [0x400830](functions/0x400830.c) \`_init\` — 调用 FUN_00400a00 并返回其结果。
- [0x4009b8](functions/0x4009b8.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x400ab0](functions/0x400ab0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x400a00](functions/0x400a00.c) \`FUN_00400a00\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x400a18](functions/0x400a18.c) \`FUN_00400a18\` — 直接返回，伪代码中未见其他操作。
- [0x400a48](functions/0x400a48.c) \`FUN_00400a48\` — 直接返回，伪代码中未见其他操作。
- [0x400a80](functions/0x400a80.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00400a18。
- [0x400850](functions/0x400850.c) \`FUN_00400850\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x400ab8](functions/0x400ab8.c) → \`_init\`

## 待复核

- 未确认功能：13 个；正文截断：10 个；控制流预警：21 个。
- [0x400850](functions/0x400850.c) — 未确认
- [0x400870](functions/0x400870.c) — 调用约定未知
- [0x4008a0](functions/0x4008a0.c) — 调用约定未知
- [0x4008b0](functions/0x4008b0.c) — 调用约定未知
- [0x4008e0](functions/0x4008e0.c) — 调用约定未知/子程序不返回
- [0x4008f0](functions/0x4008f0.c) — 调用约定未知
- [0x400900](functions/0x400900.c) — 调用约定未知
- [0x4009b8](functions/0x4009b8.c) — 子程序不返回
- [0x400a00](functions/0x400a00.c) — 移除不可达块
- [0x400a18](functions/0x400a18.c) — 移除不可达块
- [0x400a48](functions/0x400a48.c) — 移除不可达块
- [0x400a80](functions/0x400a80.c) — 未确认
- [0x400ab0](functions/0x400ab0.c) — 移除不可达块
- [0x400ab8](functions/0x400ab8.c) — 未确认
- [0x412000](functions/0x412000.c) — 未确认、截断、坏指令控制流/调用约定未知
