// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、FUN_00014b7a、QVariant::~QVariant、FUN_00014718、FUN_0001479a，使用字符串 "SetCursorLocation"。
// 名称：FUN_00014bac
// 地址：0x14bac
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00014bac(undefined4 param_1,QList *param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5,undefined1 param_6)

{
  undefined1 uStack00000000;
  undefined4 local_70;
  undefined4 auStack_6c [2];
  undefined4 *local_64;
  QVariant aQStack_60 [16];
  QVariant aQStack_50 [16];
  QVariant aQStack_40 [16];
  undefined4 local_30;
  undefined4 uStack_2c;

  local_64 = &QListData::shared_null;
  local_70 = param_4;
  auStack_6c[0] = param_3;
  QVariant::QVariant(aQStack_60,2,auStack_6c,0);
  FUN_00014b7a(&local_64,aQStack_60);
  QVariant::QVariant(aQStack_50,2,&local_70,0);
  FUN_00014b7a(&local_64,aQStack_50);
  QVariant::QVariant(aQStack_40,2,&param_5,0);
  FUN_00014b7a(&local_64,aQStack_40);
  QVariant::QVariant((QVariant *)&local_30,2,&param_6,0);
  FUN_00014b7a(&local_64,(QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  QVariant::~QVariant(aQStack_40);
  QVariant::~QVariant(aQStack_50);
  QVariant::~QVariant(aQStack_60);
  FUN_00014718((QVariant *)&local_30,"SetCursorLocation");
  FUN_0001479a(aQStack_50,local_30,uStack_2c);
  QDBusAbstractInterface::asyncCallWithArgumentList((QString *)aQStack_40,param_2);
  FUN_000148c6(param_1,aQStack_40);
  QDBusPendingCall::~QDBusPendingCall((QDBusPendingCall *)aQStack_40);
  FUN_000147b4(aQStack_50);
  FUN_000148b0(&local_64);
  return param_1;
}
