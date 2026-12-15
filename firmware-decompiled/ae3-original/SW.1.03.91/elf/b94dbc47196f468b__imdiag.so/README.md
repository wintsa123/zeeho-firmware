<!-- index_readmes.py -->

# imdiag.so · AArch64 · b94dbc47196f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 21 · 未确认 54 · 截断正文 39 · 无正文 1 · 外部符号 76 · 控制流预警 67

- 分类：共享库
- 目录：\`b94dbc47196f468b__imdiag.so/functions/\`，共 98 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/b94dbc47196f468b__imdiag.so\`

## 建议阅读顺序

> 本目录共 98 个函数，建议先读下列入口。

- [0x101358](functions/0x101358.c) \`_init\` — 调用 entry 并返回其结果。
- [0x1015e0](functions/0x1015e0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1016a8](functions/0x1016a8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1015f8](functions/0x1015f8.c) \`FUN_001015f8\` — 直接返回，伪代码中未见其他操作。
- [0x101628](functions/0x101628.c) \`FUN_00101628\` — 直接返回，伪代码中未见其他操作。
- [0x102800](functions/0x102800.c) \`FUN_00102800\` — 使用互斥锁并通过条件变量通知等待者。
- [0x101660](functions/0x101660.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_001015f8。
- [0x102928](functions/0x102928.c) \`modInit\` — 功能未能确认；可见对 sem_init、pthread_mutex_init 的调用。

## 调用线索

- [0x101358](functions/0x101358.c) → \`entry\`

## 待复核

- 未确认功能：54 个；正文截断：39 个；控制流预警：67 个。
- [0x101370](functions/0x101370.c) — 未确认
- [0x101390](functions/0x101390.c) — 调用约定未知
- [0x1013a0](functions/0x1013a0.c) — 调用约定未知
- [0x1013b0](functions/0x1013b0.c) — 调用约定未知
- [0x101400](functions/0x101400.c) — 调用约定未知
- [0x101410](functions/0x101410.c) — 调用约定未知
- [0x101420](functions/0x101420.c) — 调用约定未知
- [0x101430](functions/0x101430.c) — 调用约定未知
- [0x101460](functions/0x101460.c) — 调用约定未知
- [0x101480](functions/0x101480.c) — 调用约定未知
- [0x1014d0](functions/0x1014d0.c) — 调用约定未知
- [0x1014f0](functions/0x1014f0.c) — 调用约定未知
- [0x101500](functions/0x101500.c) — 调用约定未知
- [0x101510](functions/0x101510.c) — 调用约定未知
- [0x101530](functions/0x101530.c) — 调用约定未知
