// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00022e8e、QDBusArgument::QDBusArgument、QVariant::userType、QVariant::constData、QDBusMetaType::marshall，读写参数对象字段，返回处理结果。
// 名称：FUN_0003946c
// 地址：0x3946c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0003946c(QDBusArgumentPrivate *param_1,undefined4 param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uStack_14;

  uStack_14 = param_2;
  FUN_00022e8e(param_1 + 4);
  QDBusArgument::QDBusArgument((QDBusArgument *)&uStack_14,param_1);
  iVar1 = QVariant::userType();
  pvVar2 = (void *)QVariant::constData();
  uVar3 = QDBusMetaType::marshall((QDBusArgument *)&uStack_14,iVar1,pvVar2);
  QDBusArgument::~QDBusArgument((QDBusArgument *)&uStack_14);
  return uVar3;
}
