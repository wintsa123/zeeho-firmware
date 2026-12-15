<!-- index_readmes.py -->

# dirname · AArch64 · 8f5b9f49d9c6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 8 · 未确认 12 · 截断正文 9 · 无正文 1 · 外部符号 16 · 控制流预警 17

- 分类：用户态程序
- 目录：\`8f5b9f49d9c62771__dirname/functions/\`，共 25 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/8f5b9f49d9c62771__dirname\`

## 建议阅读顺序

> 本目录共 25 个函数，建议先读下列入口。

- [0x100850](functions/0x100850.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100900](functions/0x100900.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1009c8](functions/0x1009c8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100918](functions/0x100918.c) \`FUN_00100918\` — 直接返回，伪代码中未见其他操作。
- [0x100948](functions/0x100948.c) \`FUN_00100948\` — 直接返回，伪代码中未见其他操作。
- [0x100980](functions/0x100980.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100918。
- [0x1009cc](functions/0x1009cc.c) \`dirname_builtin\` — 功能未能确认；可见对 builtin_usage、no_options 的调用。
- [0x100870](functions/0x100870.c) \`FUN_00100870\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x100850](functions/0x100850.c) → \`entry\`

## 待复核

- 未确认功能：12 个；正文截断：9 个；控制流预警：17 个。
- [0x100870](functions/0x100870.c) — 未确认
- [0x100890](functions/0x100890.c) — 调用约定未知
- [0x1008a0](functions/0x1008a0.c) — 调用约定未知
- [0x1008e0](functions/0x1008e0.c) — 调用约定未知
- [0x100900](functions/0x100900.c) — 移除不可达块
- [0x100918](functions/0x100918.c) — 移除不可达块
- [0x100948](functions/0x100948.c) — 移除不可达块
- [0x100980](functions/0x100980.c) — 未确认
- [0x1009c8](functions/0x1009c8.c) — 移除不可达块
- [0x1009cc](functions/0x1009cc.c) — 未确认、全局起始猜测
- [0x112000](functions/0x112000.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x112008](functions/0x112008.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x112010](functions/0x112010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112018](functions/0x112018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x112028](functions/0x112028.c) — 未确认、截断、坏指令控制流/坏指令截断
