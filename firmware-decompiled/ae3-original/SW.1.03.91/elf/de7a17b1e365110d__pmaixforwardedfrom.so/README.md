<!-- index_readmes.py -->

# pmaixforwardedfrom.so · AArch64 · de7a17b1e365

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 13 · 截断正文 8 · 无正文 1 · 外部符号 14 · 控制流预警 17

- 分类：共享库
- 目录：\`de7a17b1e365110d__pmaixforwardedfrom.so/functions/\`，共 25 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/de7a17b1e365110d__pmaixforwardedfrom.so\`

## 建议阅读顺序

> 本目录共 25 个函数，建议先读下列入口。

- [0x100708](functions/0x100708.c) \`_init\` — 调用 entry 并返回其结果。
- [0x1007a0](functions/0x1007a0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100868](functions/0x100868.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1007b8](functions/0x1007b8.c) \`FUN_001007b8\` — 直接返回，伪代码中未见其他操作。
- [0x1007e8](functions/0x1007e8.c) \`FUN_001007e8\` — 直接返回，伪代码中未见其他操作。
- [0x100820](functions/0x100820.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_001007b8。
- [0x100c44](functions/0x100c44.c) \`modInit\` — 功能未能确认；可见对 dbgprintf 的调用。
- [0x100720](functions/0x100720.c) \`FUN_00100720\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x100708](functions/0x100708.c) → \`entry\`

## 待复核

- 未确认功能：13 个；正文截断：8 个；控制流预警：17 个。
- [0x100720](functions/0x100720.c) — 未确认
- [0x100740](functions/0x100740.c) — 调用约定未知
- [0x100770](functions/0x100770.c) — 调用约定未知
- [0x100790](functions/0x100790.c) — 调用约定未知
- [0x1007a0](functions/0x1007a0.c) — 移除不可达块
- [0x1007b8](functions/0x1007b8.c) — 移除不可达块
- [0x1007e8](functions/0x1007e8.c) — 移除不可达块
- [0x100820](functions/0x100820.c) — 未确认
- [0x100868](functions/0x100868.c) — 移除不可达块
- [0x1008bc](functions/0x1008bc.c) — 未确认
- [0x100aa8](functions/0x100aa8.c) — 未确认、全局起始猜测
- [0x100c44](functions/0x100c44.c) — 未确认、全局起始猜测
- [0x113000](functions/0x113000.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
