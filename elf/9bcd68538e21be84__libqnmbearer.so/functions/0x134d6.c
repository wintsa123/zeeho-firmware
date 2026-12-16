// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00015fca、FUN_00015fe0、QVariant::QVariant、FUN_00016114、QDBusAbstractInterface::asyncCall，使用字符串 "ActivateConnection"，读写参数对象字段。
// 名称：FUN_000134d6
// 地址：0x134d6
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_000134d6(QObject *param_1,QString *param_2,void *param_3,void *param_4,void *param_5)

{
  int iVar1;
  QDBusPendingCallWatcher *this;
  QVariant *pQVar2;
  QString aQStack_b8 [4];
  QVariant aQStack_b4 [4];
  undefined4 local_b0;
  undefined4 uStack_ac;
  QVariant aQStack_a8 [16];
  QVariant aQStack_98 [16];
  QVariant aQStack_88 [16];
  QVariant aQStack_78 [16];
  undefined4 local_68 [2];
  undefined4 local_60;
  undefined4 local_58 [2];
  undefined4 local_50;
  undefined4 local_48 [2];
  undefined4 local_40;
  undefined4 local_38 [2];
  undefined4 local_30;

  pQVar2 = (QVariant *)**(undefined4 **)(param_1 + 8);
  FUN_00015fca(&local_b0,"ActivateConnection");
  FUN_00015fe0(aQStack_b4,local_b0,uStack_ac);
  QVariant::QVariant(aQStack_a8,param_2);
  iVar1 = FUN_00016114();
  QVariant::QVariant(aQStack_98,iVar1,param_3,0);
  iVar1 = FUN_00016114();
  QVariant::QVariant(aQStack_88,iVar1,param_4,0);
  iVar1 = FUN_00016114();
  QVariant::QVariant(aQStack_78,iVar1,param_5,0);
  local_60 = 0x80000000;
  local_50 = 0x80000000;
  local_40 = 0x80000000;
  local_30 = 0x80000000;
  local_68[0] = 0;
  local_58[0] = 0;
  local_48[0] = 0;
  local_38[0] = 0;
  QDBusAbstractInterface::asyncCall
            (aQStack_b8,pQVar2,aQStack_b4,aQStack_a8,aQStack_98,aQStack_88,aQStack_78,
             (QVariant *)local_68,(QVariant *)local_58);
  QVariant::~QVariant((QVariant *)local_38);
  QVariant::~QVariant((QVariant *)local_48);
  QVariant::~QVariant((QVariant *)local_58);
  QVariant::~QVariant((QVariant *)local_68);
  QVariant::~QVariant(aQStack_78);
  QVariant::~QVariant(aQStack_88);
  QVariant::~QVariant(aQStack_98);
  QVariant::~QVariant(aQStack_a8);
  FUN_00012fc4(aQStack_b4);
  this = operator_new(0xc);
  QDBusPendingCallWatcher::QDBusPendingCallWatcher(this,(QDBusPendingCall *)aQStack_b8,param_1);
  QObject::connect((QVariant *)local_38,this,"2finished(QDBusPendingCallWatcher*)",param_1,
                   "2activationFinished(QDBusPendingCallWatcher*)",0);
  QMetaObject::Connection::~Connection((Connection *)local_38);
  QDBusPendingCall::~QDBusPendingCall((QDBusPendingCall *)aQStack_b8);
  return;
}
