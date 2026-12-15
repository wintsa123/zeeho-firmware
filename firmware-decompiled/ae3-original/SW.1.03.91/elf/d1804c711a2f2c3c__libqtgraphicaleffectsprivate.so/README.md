<!-- index_readmes.py -->

# libqtgraphicaleffectsprivate.so · AArch64 · d1804c711a2f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 79 · 未确认 221 · 截断正文 151 · 无正文 4 · 外部符号 302 · 控制流预警 268

- 分类：共享库
- 目录：\`d1804c711a2f2c3c__libqtgraphicaleffectsprivate.so/functions/\`，共 385 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/d1804c711a2f2c3c__libqtgraphicaleffectsprivate.so\`

## 建议阅读顺序

> 本目录共 385 个函数，建议先读下列入口。

- [0x1053c0](functions/0x1053c0.c) \`QOpenGLFunctions::glGetIntegerv\` — 将调用转交给 glGetIntegerv。
- [0x1053e0](functions/0x1053e0.c) \`std::swap<QVariant::Private>\` — 交换两个值。
- [0x107fac](functions/0x107fac.c) \`QOpenGLFunctions::glGetIntegerv\` — 通过表中偏移 200 处的函数指针转发调用。
- [0x107fc4](functions/0x107fc4.c) \`std::swap<QVariant::Private>\` — 交换两个值。
- [0x1052f8](functions/0x1052f8.c) \`_init\` — 调用 entry 并返回其结果。
- [0x105ca0](functions/0x105ca0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x105d68](functions/0x105d68.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x105cb8](functions/0x105cb8.c) \`FUN_00105cb8\` — 直接返回，伪代码中未见其他操作。

## 调用线索

- [0x1052f8](functions/0x1052f8.c) → \`entry\`
- [0x106fd8](functions/0x106fd8.c) → \`std::swap<QVariant::Private>\`
- [0x107bd0](functions/0x107bd0.c) → \`QOpenGLFunctions::glGetIntegerv\`
- [0x107fac](functions/0x107fac.c) → \`QOpenGLFunctions::glGetIntegerv\`
- [0x107fc4](functions/0x107fc4.c) → \`std::swap<QVariant::Private>\`

## 待复核

- 未确认功能：221 个；正文截断：151 个；控制流预警：268 个。
- [0x105310](functions/0x105310.c) — 未确认
- [0x105330](functions/0x105330.c) — 调用约定未知
- [0x105340](functions/0x105340.c) — 调用约定未知
- [0x105350](functions/0x105350.c) — 调用约定未知
- [0x105360](functions/0x105360.c) — 调用约定未知
- [0x105370](functions/0x105370.c) — 调用约定未知
- [0x105380](functions/0x105380.c) — 调用约定未知
- [0x105390](functions/0x105390.c) — 调用约定未知
- [0x1053a0](functions/0x1053a0.c) — 调用约定未知
- [0x1053e0](functions/0x1053e0.c) — 调用约定未知
- [0x1053f0](functions/0x1053f0.c) — 调用约定未知
- [0x105400](functions/0x105400.c) — 调用约定未知
- [0x105410](functions/0x105410.c) — 未确认
- [0x105420](functions/0x105420.c) — 调用约定未知
- [0x105430](functions/0x105430.c) — 调用约定未知
