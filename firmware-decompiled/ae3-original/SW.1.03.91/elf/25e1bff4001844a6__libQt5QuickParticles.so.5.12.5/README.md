<!-- index_readmes.py -->

# libQt5QuickParticles.so.5.12.5 · AArch64 · 25e1bff40018

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1163 · 未确认 1132 · 截断正文 341 · 无正文 3 · 外部符号 683 · 控制流预警 594

- 分类：共享库
- 目录：\`25e1bff4001844a6__libQt5QuickParticles.so.5.12.5/functions/\`，共 1849 个伪代码文件
- 职责：Qt 5 框架库
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/25e1bff4001844a6__libQt5QuickParticles.so.5.12.5\`

## 建议阅读顺序

> 25e1bff4001844a6__libQt5QuickParticles.so.5.12.5 的角色：Qt 5 框架库；本目录共 1849 个函数，建议先读下列入口。

- [0x11e530](functions/0x11e530.c) \`QQuickParticleSystem::createEngine\` — QQuickParticleSystem：创建 Engine。
- [0x13d5b0](functions/0x13d5b0.c) \`QQuickParticleSystem::createEngine\` — QQuickParticleSystem：创建 Engine。
- [0x11cc70](functions/0x11cc70.c) \`QQuickParticleSystem::setRunning\` — QQuickParticleSystem：设置 Running。
- [0x11cca0](functions/0x11cca0.c) \`QQuickParticleSystem::finishNewDatum\` — 将调用转交给 finishNewDatum。
- [0x11ccb0](functions/0x11ccb0.c) \`QQuickParticleEmitter::emitParticles\` — QQuickParticleEmitter：发出 Particles。
- [0x11ccd0](functions/0x11ccd0.c) \`QQuickParticleSystem::emittersChanged\` — 将调用转交给 emittersChanged。
- [0x11cd00](functions/0x11cd00.c) \`QQuickParticleEmitter::groupChanged\` — 将调用转交给 groupChanged。
- [0x11cd10](functions/0x11cd10.c) \`QQuickParticleGroupData::initList\` — QQuickParticleGroupData：初始化 List。

## 调用线索

- [0x11d570](functions/0x11d570.c) → \`QQuickParticleSystem::~QQuickParticleSystem\`
- [0x11e210](functions/0x11e210.c) → \`QQuickParticleEmitter::burst\`
- [0x11e850](functions/0x11e850.c) → \`QQuickParticleEmitter::~QQuickParticleEmitter\`
- [0x11f15c](functions/0x11f15c.c) → \`QQuickParticleAffector::qt_metacast\`
- [0x11f66c](functions/0x11f66c.c) → \`QQuickParticleAffector::QQuickParticleAffector\`
- [0x11faf8](functions/0x11faf8.c) → \`QQuickParticleAffector::qt_metacall\`
- [0x11fc7c](functions/0x11fc7c.c) → \`QQuickParticleAffector::isAffectedConnected\`、\`QQuickParticleAffector::affectSystem\`、\`QQuickParticleAffector::updateOffsets\`、\`QQuickParticleAffector::activeGroup\`、\`QQuickParticleAffector::shouldAffect\`、\`QQuickParticleAffector::affected\`
- [0x1210e0](functions/0x1210e0.c) → \`QQuickParticleEmitter::QQuickParticleEmitter\`
- [0x1212f0](functions/0x1212f0.c) → \`QQuickParticleEmitter::particlesPerSecondChanged\`
- [0x121740](functions/0x121740.c) → \`QQuickParticleEmitter::reclaculateGroupId\`、\`QQuickParticleEmitter::effectiveExtruder\`、\`QQuickParticleSystem::newDatum\`、\`QQuickParticleData::curSize\`、\`QQuickParticleSystem::emitParticle\`、\`QQuickParticleEmitter::isEmitConnected\`
- [0x122038](functions/0x122038.c) → \`QQuickParticleEmitter::qt_metacast\`
- [0x122090](functions/0x122090.c) → \`QQuickParticleEmitter::qt_metacall\`
- [0x122210](functions/0x122210.c) → \`QQuickParticleEmitter::~QQuickParticleEmitter\`
- [0x1222d0](functions/0x1222d0.c) → \`QQuickParticleData::curSize\`
- [0x122bc4](functions/0x122bc4.c) → \`QQuickParticleAffector::qt_metacast\`
- [0x12300c](functions/0x12300c.c) → \`QQuickParticleAffector::qt_metacall\`
- [0x1230e4](functions/0x1230e4.c) → \`QQuickParticleAffector::QQuickParticleAffector\`
- [0x12318c](functions/0x12318c.c) → \`QQuickParticleAffector::qt_metacast\`
- [0x123598](functions/0x123598.c) → \`QQuickParticleAffector::qt_metacall\`
- [0x123678](functions/0x123678.c) → \`QQuickParticleAffector::QQuickParticleAffector\`

## 待复核

- 未确认功能：1132 个；正文截断：341 个；控制流预警：594 个。
- [0x11cc10](functions/0x11cc10.c) — 未确认
- [0x11cc40](functions/0x11cc40.c) — 调用约定未知
- [0x11cc50](functions/0x11cc50.c) — 调用约定未知
- [0x11cc60](functions/0x11cc60.c) — 调用约定未知
- [0x11ccc0](functions/0x11ccc0.c) — 调用约定未知
- [0x11cce0](functions/0x11cce0.c) — 调用约定未知
- [0x11ccf0](functions/0x11ccf0.c) — 调用约定未知
- [0x11cd20](functions/0x11cd20.c) — 调用约定未知
- [0x11cd40](functions/0x11cd40.c) — 调用约定未知
- [0x11cd80](functions/0x11cd80.c) — 调用约定未知
- [0x11cd90](functions/0x11cd90.c) — 调用约定未知
- [0x11cda0](functions/0x11cda0.c) — 调用约定未知
- [0x11cdb0](functions/0x11cdb0.c) — 调用约定未知
- [0x11cdc0](functions/0x11cdc0.c) — 调用约定未知
- [0x11cde0](functions/0x11cde0.c) — 调用约定未知
