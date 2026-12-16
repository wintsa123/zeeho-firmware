// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、FUN_00014b7a、QVariant::~QVariant、FUN_00014718、FUN_0001479a，使用字符串 "CreateInputContext"，根据条件分支处理，返回处理结果。
// 名称：FUN_00014c88
// 地址：0x14c88
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QDBusPendingReplyData * FUN_00014c88(QDBusPendingReplyData *param_1,QList *param_2,void *param_3)

{
  undefined4 *local_38;
  undefined1 auStack_34 [4];
  QString aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  local_38 = &QListData::shared_null;
  QVariant::QVariant((QVariant *)&local_28,10,param_3,0);
  FUN_00014b7a(&local_38,(QVariant *)&local_28);
  QVariant::~QVariant((QVariant *)&local_28);
  FUN_00014718((QVariant *)&local_28,"CreateInputContext");
  FUN_0001479a(auStack_34,local_28,uStack_24);
  QDBusAbstractInterface::asyncCallWithArgumentList(aQStack_30,param_2);
  QDBusPendingReplyData::QDBusPendingReplyData(param_1);
  QDBusPendingReplyData::assign((QDBusPendingCall *)param_1);
  if (*(int *)param_1 != 0) {
    local_2c = FUN_00014814();
    QDBusPendingReplyData::setMetaTypes((int)param_1,(int *)0x1);
  }
  QDBusPendingCall::~QDBusPendingCall((QDBusPendingCall *)aQStack_30);
  FUN_000147b4(auStack_34);
  FUN_000148b0(&local_38);
  return param_1;
}
