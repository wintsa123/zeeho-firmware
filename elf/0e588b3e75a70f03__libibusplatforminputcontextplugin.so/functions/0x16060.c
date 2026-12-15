// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00015f30、QVariant::QVariant、FUN_00014b7a、QVariant::~QVariant、QString::fromLatin1_helper，使用字符串 "RegisterComponent"，返回处理结果。
// 名称：FUN_00016060
// 地址：0x16060
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QDBusPendingReplyData * FUN_00016060(QDBusPendingReplyData *param_1,QList *param_2,void *param_3)

{
  int iVar1;
  undefined4 *local_30;
  undefined4 local_2c;
  QVariant aQStack_28 [16];

  local_30 = &QListData::shared_null;
  iVar1 = FUN_00015f30();
  QVariant::QVariant(aQStack_28,iVar1,param_3,0);
  FUN_00014b7a(&local_30,aQStack_28);
  QVariant::~QVariant(aQStack_28);
  local_2c = QString::fromLatin1_helper("RegisterComponent",0x11);
  QDBusAbstractInterface::asyncCallWithArgumentList((QString *)aQStack_28,param_2);
  QDBusPendingReplyData::QDBusPendingReplyData(param_1);
  QDBusPendingReplyData::assign((QDBusPendingCall *)param_1);
  FUN_0001604c(param_1);
  QDBusPendingCall::~QDBusPendingCall((QDBusPendingCall *)aQStack_28);
  FUN_000147b4(&local_2c);
  FUN_000148b0(&local_30);
  return param_1;
}
