<!-- index_readmes.py -->

# libQt5Qml.so.5.12.5 · AArch64 · de8f5be48cd9

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10694 · 未确认 8021 · 截断正文 911 · 无正文 5 · 外部符号 1817 · 控制流预警 1922

- 分类：共享库
- 目录：\`de8f5be48cd9a75a__libQt5Qml.so.5.12.5/functions/\`，共 12516 个伪代码文件
- 职责：Qt 5 框架库
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/de8f5be48cd9a75a__libQt5Qml.so.5.12.5\`

## 建议阅读顺序

> de8f5be48cd9a75a__libQt5Qml.so.5.12.5 的角色：Qt 5 框架库；本目录共 12516 个函数，建议先读下列入口。

- [0x1acf70](functions/0x1acf70.c) \`QmlIR::Object::init\` — 将调用转交给 init。
- [0x1ad080](functions/0x1ad080.c) \`QV4::CompiledData::CompilationUnit::createNamedObjectsPerComponent\` — CompilationUnit：创建 NamedObjectsPerComponent。
- [0x1ad1c0](functions/0x1ad1c0.c) \`QV4::ExecutionContext::createMutableBinding\` — ExecutionContext：创建 MutableBinding。
- [0x1ad7b0](functions/0x1ad7b0.c) \`QQmlListModel::createWithOwner\` — QQmlListModel：创建 WithOwner。
- [0x1ada90](functions/0x1ada90.c) \`QV4::Runtime::method_createMappedArgumentsObject\` — 将调用转交给 method_createMappedArgumentsObject。
- [0x1adc60](functions/0x1adc60.c) \`QV4::GlobalExtensions::init\` — 将调用转交给 init，不传入参数。
- [0x1adda0](functions/0x1adda0.c) \`QV4::SparseArray::createNode\` — SparseArray：创建 Node。
- [0x1adf80](functions/0x1adf80.c) \`QV4::QMetaObjectWrapper::create\` — 将调用转交给 create。

## 调用线索

- [0x1acaa0](functions/0x1acaa0.c) → \`operator<<\`
- [0x1ad090](functions/0x1ad090.c) → \`QQmlEnginePrivate::warning\`
- [0x1ad0a0](functions/0x1ad0a0.c) → \`QQmlImports::QQmlImports\`
- [0x1ad3e0](functions/0x1ad3e0.c) → \`operator<<\`
- [0x1ad3f0](functions/0x1ad3f0.c) → \`QmlIR::IRBuilder::appendBinding\`
- [0x1ad630](functions/0x1ad630.c) → \`operator<<\`
- [0x1ad7c0](functions/0x1ad7c0.c) → \`operator<<\`
- [0x1ada20](functions/0x1ada20.c) → \`QQmlEnginePrivate::warning\`
- [0x1adcc0](functions/0x1adcc0.c) → \`QAbstractAnimationJob::~QAbstractAnimationJob\`
- [0x1add40](functions/0x1add40.c) → \`QJSValue::QJSValue\`
- [0x1ade10](functions/0x1ade10.c) → \`QQmlEnginePrivate::warning\`
- [0x1adeb0](functions/0x1adeb0.c) → \`QJSValue::QJSValue\`
- [0x1aded0](functions/0x1aded0.c) → \`QQmlContext::QQmlContext\`
- [0x1ae080](functions/0x1ae080.c) → \`QQmlDataBlob::setError\`
- [0x1ae220](functions/0x1ae220.c) → \`QmlIR::IRBuilder::appendBinding\`
- [0x1ae2a0](functions/0x1ae2a0.c) → \`QV4::ExecutionEngine::newSyntaxErrorObject\`
- [0x1ae350](functions/0x1ae350.c) → \`QQmlVMEMetaObject::writeProperty\`
- [0x1ae4d0](functions/0x1ae4d0.c) → \`QQmlMetaType::qmlType\`
- [0x1ae620](functions/0x1ae620.c) → \`QQmlApplicationEngine::QQmlApplicationEngine\`
- [0x1ae630](functions/0x1ae630.c) → \`QQmlComponent::loadUrl\`

## 待复核

- 未确认功能：8021 个；正文截断：911 个；控制流预警：1922 个。
- [0x1ac820](functions/0x1ac820.c) — 未确认
- [0x1ac890](functions/0x1ac890.c) — 调用约定未知
- [0x1ac970](functions/0x1ac970.c) — 未确认
- [0x1ac9e0](functions/0x1ac9e0.c) — 调用约定未知
- [0x1aca80](functions/0x1aca80.c) — 调用约定未知
- [0x1acac0](functions/0x1acac0.c) — 调用约定未知
- [0x1acad0](functions/0x1acad0.c) — 调用约定未知
- [0x1acb30](functions/0x1acb30.c) — 调用约定未知
- [0x1acbb0](functions/0x1acbb0.c) — 调用约定未知
- [0x1acbf0](functions/0x1acbf0.c) — 调用约定未知
- [0x1acc00](functions/0x1acc00.c) — 调用约定未知
- [0x1acc20](functions/0x1acc20.c) — 调用约定未知
- [0x1acc30](functions/0x1acc30.c) — 调用约定未知
- [0x1acc80](functions/0x1acc80.c) — 调用约定未知
- [0x1accb0](functions/0x1accb0.c) — 调用约定未知
