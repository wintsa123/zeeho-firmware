<!-- index_readmes.py -->

# libQt5EglFSDeviceIntegration.so.5.12.5 · AArch64 · 8b0786f3e5cf

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 2022 · 未确认 2548 · 截断正文 795 · 无正文 1 · 外部符号 1584 · 控制流预警 1480

- 分类：共享库
- 目录：\`8b0786f3e5cffc07__libQt5EglFSDeviceIntegration.so.5.12.5/functions/\`，共 3607 个伪代码文件
- 职责：Qt 5 框架库
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/8b0786f3e5cffc07__libQt5EglFSDeviceIntegration.so.5.12.5\`

## 建议阅读顺序

> 8b0786f3e5cffc07__libQt5EglFSDeviceIntegration.so.5.12.5 的角色：Qt 5 框架库；本目录共 3607 个函数，建议先读下列入口。

- [0x126150](functions/0x126150.c) \`QEglFSIntegration::createInputHandlers\` — QEglFSIntegration：创建 InputHandlers。
- [0x127130](functions/0x127130.c) \`QEglFSCursor::createShaderPrograms\` — QEglFSCursor：创建 ShaderPrograms。
- [0x127390](functions/0x127390.c) \`QEglFSWindow::create\` — 将调用转交给 create。
- [0x127840](functions/0x127840.c) \`QEglFSDeviceIntegrationFactory::create\` — 将调用转交给 create。
- [0x128200](functions/0x128200.c) \`QEglFSCursor::createCursorTexture\` — QEglFSCursor：创建 CursorTexture。
- [0x12c8dc](functions/0x12c8dc.c) \`QEglFSDeviceIntegration::createNativeWindow\` — QEglFSDeviceIntegration：创建 NativeWindow。
- [0x12c8e4](functions/0x12c8e4.c) \`QEglFSDeviceIntegration::createNativeOffscreenWindow\` — QEglFSDeviceIntegration：创建 NativeOffscreenWindow。
- [0x12c928](functions/0x12c928.c) \`QEglFSDeviceIntegration::createDisplay\` — QEglFSDeviceIntegration：创建 Display。

## 调用线索

- [0x12a14c](functions/0x12a14c.c) → \`FT_DivFix\`、\`FT_MulFix\`
- [0x12a3d4](functions/0x12a3d4.c) → \`QEglFSWindow::textures\`
- [0x12a3e8](functions/0x12a3e8.c) → \`QEglFSWindow::sourceWindow\`
- [0x12a3f0](functions/0x12a3f0.c) → \`qt_egl_device_integration\`
- [0x12a484](functions/0x12a484.c) → \`QEglFSWindow::endCompositing\`
- [0x12a5dc](functions/0x12a5dc.c) → \`qt_egl_device_integration\`、\`QEglFSDeviceIntegration::chooseConfig\`
- [0x12a704](functions/0x12a704.c) → \`QEglFSWindow::QEglFSWindow\`
- [0x12a750](functions/0x12a750.c) → \`QEglFSWindow::destroy\`、\`QEglFSCursor::resetResources\`、\`QEglFSScreen::setPrimarySurface\`
- [0x12a80c](functions/0x12a80c.c) → \`QEglFSWindow::~QEglFSWindow\`
- [0x12a850](functions/0x12a850.c) → \`QEglFSWindow::~QEglFSWindow\`
- [0x12a858](functions/0x12a858.c) → \`QEglFSWindow::~QEglFSWindow\`
- [0x12a87c](functions/0x12a87c.c) → \`QEglFSWindow::~QEglFSWindow\`
- [0x12a884](functions/0x12a884.c) → \`QEglFSWindow::surface\`
- [0x12a8b8](functions/0x12a8b8.c) → \`QEglFSWindow::eglWindow\`
- [0x12a8c0](functions/0x12a8c0.c) → \`QEglFSWindow::isRaster\`
- [0x12a92c](functions/0x12a92c.c) → \`QEglFSWindow::create\`、\`QEglFSScreen::setPrimarySurface\`
- [0x12b368](functions/0x12b368.c) → \`qt_egl_device_integration\`
- [0x12b384](functions/0x12b384.c) → \`qt_egl_device_integration\`
- [0x12b3a0](functions/0x12b3a0.c) → \`qt_egl_device_integration\`
- [0x12b3bc](functions/0x12b3bc.c) → \`qt_egl_device_integration\`

## 待复核

- 未确认功能：2548 个；正文截断：795 个；控制流预警：1480 个。
- [0x1258a0](functions/0x1258a0.c) — 未确认
- [0x1258f0](functions/0x1258f0.c) — 未确认
- [0x125900](functions/0x125900.c) — 调用约定未知
- [0x125910](functions/0x125910.c) — 未确认
- [0x125930](functions/0x125930.c) — 调用约定未知
- [0x125950](functions/0x125950.c) — 调用约定未知
- [0x125990](functions/0x125990.c) — 调用约定未知
- [0x1259b0](functions/0x1259b0.c) — 调用约定未知
- [0x1259f0](functions/0x1259f0.c) — 调用约定未知
- [0x125a00](functions/0x125a00.c) — 调用约定未知
- [0x125a10](functions/0x125a10.c) — 调用约定未知
- [0x125a20](functions/0x125a20.c) — 调用约定未知
- [0x125a30](functions/0x125a30.c) — 调用约定未知
- [0x125a50](functions/0x125a50.c) — 调用约定未知
- [0x125a60](functions/0x125a60.c) — 调用约定未知
