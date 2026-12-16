// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00014718、FUN_0001479a、QDBusAbstractInterface::asyncCallWithArgumentList、FUN_000148c6、QDBusPendingCall::~QDBusPendingCall，使用字符串 "Reset"，返回处理结果。
// 名称：FUN_000148ec
// 地址：0x148ec
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000148ec(undefined4 param_1,QList *param_2)

{
  undefined4 *local_2c;
  undefined1 auStack_28 [4];
  QString aQStack_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;

  local_2c = &QListData::shared_null;
  FUN_00014718(&local_20,"Reset");
  FUN_0001479a(auStack_28,local_20,uStack_1c);
  QDBusAbstractInterface::asyncCallWithArgumentList(aQStack_24,param_2);
  FUN_000148c6(param_1,aQStack_24);
  QDBusPendingCall::~QDBusPendingCall((QDBusPendingCall *)aQStack_24);
  FUN_000147b4(auStack_28);
  FUN_000148b0(&local_2c);
  return param_1;
}
