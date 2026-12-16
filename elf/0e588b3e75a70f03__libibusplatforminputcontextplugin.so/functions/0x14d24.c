// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、FUN_00014b7a、QVariant::~QVariant、FUN_00014718、FUN_0001479a，使用字符串 "ProcessKeyEvent"，根据条件分支处理。
// 名称：FUN_00014d24
// 地址：0x14d24
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QDBusPendingReplyData *
FUN_00014d24(QDBusPendingReplyData *param_1,QList *param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uStack00000000;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 *local_58;
  undefined1 auStack_54 [4];
  QVariant aQStack_50 [16];
  undefined4 local_40 [4];
  undefined4 local_30;
  undefined4 uStack_2c;

  local_58 = &QListData::shared_null;
  local_60 = param_4;
  uStack_5c = param_3;
  QVariant::QVariant(aQStack_50,3,&uStack_5c,0);
  FUN_00014b7a(&local_58,aQStack_50);
  QVariant::QVariant((QVariant *)local_40,3,&local_60,0);
  FUN_00014b7a(&local_58,(QVariant *)local_40);
  QVariant::QVariant((QVariant *)&local_30,3,&param_5,0);
  FUN_00014b7a(&local_58,(QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)local_40);
  QVariant::~QVariant(aQStack_50);
  FUN_00014718((QVariant *)&local_30,"ProcessKeyEvent");
  FUN_0001479a(auStack_54,local_30,uStack_2c);
  QDBusAbstractInterface::asyncCallWithArgumentList((QString *)aQStack_50,param_2);
  QDBusPendingReplyData::QDBusPendingReplyData(param_1);
  QDBusPendingReplyData::assign((QDBusPendingCall *)param_1);
  if (*(int *)param_1 != 0) {
    local_40[0] = 1;
    QDBusPendingReplyData::setMetaTypes((int)param_1,(int *)0x1);
  }
  QDBusPendingCall::~QDBusPendingCall((QDBusPendingCall *)aQStack_50);
  FUN_000147b4(auStack_54);
  FUN_000148b0(&local_58);
  return param_1;
}
