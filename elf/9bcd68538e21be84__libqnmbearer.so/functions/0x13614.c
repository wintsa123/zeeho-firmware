// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00015fca、FUN_00015fe0、FUN_00016114、QVariant::QVariant、QDBusAbstractInterface::call，使用字符串 "DeactivateConnection"，读写参数对象字段。
// 名称：FUN_00013614
// 地址：0x13614
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_00013614(int param_1,void *param_2)

{
  int iVar1;
  QVariant *pQVar2;
  QVariant aQStack_b8 [4];
  QString aQStack_b4 [4];
  undefined4 local_b0;
  undefined4 uStack_ac;
  QVariant aQStack_a8 [16];
  undefined4 local_98 [2];
  undefined4 local_90;
  undefined4 local_88 [2];
  undefined4 local_80;
  undefined4 local_78 [2];
  undefined4 local_70;
  undefined4 local_68 [2];
  undefined4 local_60;
  undefined4 local_58 [2];
  undefined4 local_50;
  undefined4 local_48 [2];
  undefined4 local_40;
  undefined4 local_38 [2];
  undefined4 local_30;

  pQVar2 = (QVariant *)**(undefined4 **)(param_1 + 8);
  FUN_00015fca(&local_b0,"DeactivateConnection");
  FUN_00015fe0(aQStack_b8,local_b0,uStack_ac);
  iVar1 = FUN_00016114();
  QVariant::QVariant(aQStack_a8,iVar1,param_2,0);
  local_90 = 0x80000000;
  local_98[0] = 0;
  local_80 = 0x80000000;
  local_88[0] = 0;
  local_70 = 0x80000000;
  local_78[0] = 0;
  local_60 = 0x80000000;
  local_68[0] = 0;
  local_50 = 0x80000000;
  local_58[0] = 0;
  local_40 = 0x80000000;
  local_48[0] = 0;
  local_30 = 0x80000000;
  local_38[0] = 0;
  QDBusAbstractInterface::call
            (aQStack_b4,pQVar2,aQStack_b8,aQStack_a8,(QVariant *)local_98,(QVariant *)local_88,
             (QVariant *)local_78,(QVariant *)local_68,(QVariant *)local_58);
  QDBusMessage::~QDBusMessage((QDBusMessage *)aQStack_b4);
  QVariant::~QVariant((QVariant *)local_38);
  QVariant::~QVariant((QVariant *)local_48);
  QVariant::~QVariant((QVariant *)local_58);
  QVariant::~QVariant((QVariant *)local_68);
  QVariant::~QVariant((QVariant *)local_78);
  QVariant::~QVariant((QVariant *)local_88);
  QVariant::~QVariant((QVariant *)local_98);
  QVariant::~QVariant(aQStack_a8);
  FUN_00012fc4(aQStack_b8);
  return;
}
