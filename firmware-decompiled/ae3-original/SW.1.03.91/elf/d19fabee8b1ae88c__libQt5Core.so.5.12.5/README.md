<!-- index_readmes.py -->

# libQt5Core.so.5.12.5 · AArch64 · d19fabee8b1a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11271 · 未确认 6491 · 截断正文 230 · 无正文 6 · 外部符号 459 · 控制流预警 694

- 分类：共享库
- 目录：\`d19fabee8b1ae88c__libQt5Core.so.5.12.5/functions/\`，共 11736 个伪代码文件
- 职责：Qt 5 框架库
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/d19fabee8b1ae88c__libQt5Core.so.5.12.5\`

## 建议阅读顺序

> d19fabee8b1ae88c__libQt5Core.so.5.12.5 的角色：Qt 5 框架库；本目录共 11736 个函数，建议先读下列入口。

- [0x1852b0](functions/0x1852b0.c) \`QObjectPrivate::moveToThread_helper\` — 将调用转交给 moveToThread_helper。
- [0x1852f0](functions/0x1852f0.c) \`QThreadPool::tryTake\` — 将调用转交给 tryTake。
- [0x185390](functions/0x185390.c) \`QObjectPrivate::setThreadData_helper\` — QObjectPrivate：设置 ThreadData_helper。
- [0x185780](functions/0x185780.c) \`QThreadPoolPrivate::stealAndRunRunnable\` — 将调用转交给 stealAndRunRunnable。
- [0x1857c0](functions/0x1857c0.c) \`QIODevice::open\` — 将调用转交给 open，不传入参数。
- [0x1859d0](functions/0x1859d0.c) \`QFile::open\` — 将调用转交给 open，不传入参数。
- [0x185df0](functions/0x185df0.c) \`QThreadPool::QThreadPool\` — 构造 QThreadPool 对象。
- [0x185e80](functions/0x185e80.c) \`QTimer::start\` — 启动 Qt 定时器。

## 调用线索

- [0x185280](functions/0x185280.c) → \`QVariant::QVariant\`
- [0x185770](functions/0x185770.c) → \`QDateTime::toString\`
- [0x185850](functions/0x185850.c) → \`QVariant::QVariant\`
- [0x185aa0](functions/0x185aa0.c) → \`QCborMap::constFind\`
- [0x185b20](functions/0x185b20.c) → \`operator<<\`
- [0x185b50](functions/0x185b50.c) → \`QVariant::QVariant\`
- [0x185b80](functions/0x185b80.c) → \`QCborValue::QCborValue\`
- [0x185bb0](functions/0x185bb0.c) → \`operator>>\`
- [0x185bc0](functions/0x185bc0.c) → \`operator<<\`
- [0x185cd0](functions/0x185cd0.c) → \`QVariant::QVariant\`
- [0x185cf0](functions/0x185cf0.c) → \`operator<<\`
- [0x185d20](functions/0x185d20.c) → \`qHash\`
- [0x185ea0](functions/0x185ea0.c) → \`QByteArray::startsWith\`
- [0x185ec0](functions/0x185ec0.c) → \`qHash\`
- [0x185f90](functions/0x185f90.c) → \`operator<<\`
- [0x1860c0](functions/0x1860c0.c) → \`QLocale::toString\`
- [0x186170](functions/0x186170.c) → \`operator<<\`
- [0x186250](functions/0x186250.c) → \`operator<<\`
- [0x186350](functions/0x186350.c) → \`QString::arg\`
- [0x186440](functions/0x186440.c) → \`QVariant::QVariant\`

## 待复核

- 未确认功能：6491 个；正文截断：230 个；控制流预警：694 个。
- [0x1851c0](functions/0x1851c0.c) — 未确认
- [0x185210](functions/0x185210.c) — 未确认、调用约定未知
- [0x185250](functions/0x185250.c) — 调用约定未知
- [0x1853d0](functions/0x1853d0.c) — 调用约定未知
- [0x185540](functions/0x185540.c) — 未确认
- [0x185580](functions/0x185580.c) — 调用约定未知
- [0x185740](functions/0x185740.c) — 调用约定未知
- [0x185810](functions/0x185810.c) — 调用约定未知
- [0x185870](functions/0x185870.c) — 调用约定未知
- [0x1858a0](functions/0x1858a0.c) — 调用约定未知
- [0x1858d0](functions/0x1858d0.c) — 调用约定未知
- [0x185ac0](functions/0x185ac0.c) — 调用约定未知
- [0x185b20](functions/0x185b20.c) — 未确认
- [0x185bb0](functions/0x185bb0.c) — 未确认
- [0x185bc0](functions/0x185bc0.c) — 未确认
