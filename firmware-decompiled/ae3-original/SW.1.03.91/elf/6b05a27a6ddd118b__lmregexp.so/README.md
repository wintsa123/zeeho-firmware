<!-- index_readmes.py -->

# lmregexp.so · AArch64 · 6b05a27a6ddd

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 15 · 截断正文 10 · 无正文 1 · 外部符号 14 · 控制流预警 16

- 分类：共享库
- 目录：\`6b05a27a6ddd118b__lmregexp.so/functions/\`，共 26 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/6b05a27a6ddd118b__lmregexp.so\`

## 建议阅读顺序

> 本目录共 26 个函数，建议先读下列入口。

- [0x100870](functions/0x100870.c) \`_init\` — 调用 entry 并返回其结果。
- [0x1008c0](functions/0x1008c0.c) \`regexpClassInit\` — 将调用转交给 regexpClassInit，不传入参数。
- [0x100900](functions/0x100900.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1009c8](functions/0x1009c8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100918](functions/0x100918.c) \`FUN_00100918\` — 直接返回，伪代码中未见其他操作。
- [0x100948](functions/0x100948.c) \`FUN_00100948\` — 直接返回，伪代码中未见其他操作。
- [0x100980](functions/0x100980.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100918。
- [0x1009e8](functions/0x1009e8.c) \`regexpQueryInterface\` — 功能未能确认；检查条件 *param_1 == 1。

## 调用线索

- [0x100870](functions/0x100870.c) → \`entry\`
- [0x100b24](functions/0x100b24.c) → \`regexpClassInit\`、\`regexpQueryInterface\`
- [0x100ba0](functions/0x100ba0.c) → \`regexpClassInit\`

## 待复核

- 未确认功能：15 个；正文截断：10 个；控制流预警：16 个。
- [0x100890](functions/0x100890.c) — 未确认
- [0x1008e0](functions/0x1008e0.c) — 调用约定未知
- [0x100900](functions/0x100900.c) — 移除不可达块
- [0x100918](functions/0x100918.c) — 移除不可达块
- [0x100948](functions/0x100948.c) — 移除不可达块
- [0x100980](functions/0x100980.c) — 未确认
- [0x1009c8](functions/0x1009c8.c) — 移除不可达块
- [0x1009e8](functions/0x1009e8.c) — 未确认
- [0x100b24](functions/0x100b24.c) — 未确认、跳转表未恢复/间接跳转当调用
- [0x100ba0](functions/0x100ba0.c) — 未确认
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x112020](functions/0x112020.c) — 未确认、截断、坏指令控制流/坏指令截断
