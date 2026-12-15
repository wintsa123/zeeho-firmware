<!-- index_readmes.py -->

# adbd · AArch64 · 802e35ecd075

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 194 · 未确认 276 · 截断正文 112 · 无正文 3 · 外部符号 225 · 控制流预警 260

- 分类：用户态程序
- 目录：\`802e35ecd0750266__adbd/functions/\`，共 422 个伪代码文件
- 职责：Android 调试桥守护进程
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/802e35ecd0750266__adbd\`

## 建议阅读顺序

> 802e35ecd0750266__adbd 的角色：Android 调试桥守护进程；本目录共 422 个函数，建议先读下列入口。

- [0x402118](functions/0x402118.c) \`_DT_INIT\` — 将调用转交给 FUN_00402c78，不传入参数。
- [0x402c30](functions/0x402c30.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x402d28](functions/0x402d28.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x402c78](functions/0x402c78.c) \`FUN_00402c78\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x402c90](functions/0x402c90.c) \`FUN_00402c90\` — 直接返回，伪代码中未见其他操作。
- [0x402cc0](functions/0x402cc0.c) \`FUN_00402cc0\` — 直接返回，伪代码中未见其他操作。
- [0x4051c0](functions/0x4051c0.c) \`FUN_004051c0\` — 调用 free 释放堆内存。
- [0x4060e0](functions/0x4060e0.c) \`FUN_004060e0\` — 将调用转交给 FUN_00405eb0。

## 调用线索

- [0x414d80](functions/0x414d80.c) → \`entry\`
- [0x415410](functions/0x415410.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：276 个；正文截断：112 个；控制流预警：260 个。
- [0x402130](functions/0x402130.c) — 未确认
- [0x402150](functions/0x402150.c) — 调用约定未知
- [0x402160](functions/0x402160.c) — 调用约定未知
- [0x402170](functions/0x402170.c) — 调用约定未知
- [0x4021a0](functions/0x4021a0.c) — 调用约定未知
- [0x4021b0](functions/0x4021b0.c) — 调用约定未知
- [0x4021c0](functions/0x4021c0.c) — 调用约定未知
- [0x4021d0](functions/0x4021d0.c) — 调用约定未知
- [0x4021e0](functions/0x4021e0.c) — 调用约定未知
- [0x402200](functions/0x402200.c) — 调用约定未知
- [0x402210](functions/0x402210.c) — 调用约定未知
- [0x402220](functions/0x402220.c) — 调用约定未知
- [0x402230](functions/0x402230.c) — 调用约定未知
- [0x402240](functions/0x402240.c) — 调用约定未知
- [0x402250](functions/0x402250.c) — 调用约定未知
