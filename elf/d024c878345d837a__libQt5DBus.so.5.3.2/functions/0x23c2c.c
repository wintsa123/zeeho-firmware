// 功能：QDBusConnectionInterface：注册 Service。
// 名称：registerService
// 地址：0x23c2c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnectionInterface::registerService(QString const&,
   QDBusConnectionInterface::ServiceQueueOptions,
   QDBusConnectionInterface::ServiceReplacementOptions) */

undefined4
QDBusConnectionInterface::registerService
          (undefined4 param_1,QVariant *param_2,QString *param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  QString aQStack_b8 [4];
  QVariant aQStack_b4 [4];
  undefined4 local_b0;
  undefined4 uStack_ac;
  QVariant aQStack_a8 [16];
  QVariant aQStack_98 [16];
  undefined4 local_88 [2];
  undefined4 local_80;
  undefined4 local_78 [2];
  undefined4 local_70;
  undefined4 local_68 [2];
  undefined4 local_60;
  undefined4 local_58 [2];
  undefined4 local_50;
  undefined4 *local_48 [2];
  undefined4 local_40;
  int local_38 [2];
  undefined4 local_30;

  if (param_4 == 0) {
    uVar2 = 4;
  }
  else if (param_4 == 2) {
    uVar2 = 6;
  }
  else {
    uVar2 = 0;
  }
  if (param_5 == 1) {
    uVar2 = uVar2 | 1;
  }
  FUN_0002421c(&local_b0,"RequestName");
  FUN_00024232(aQStack_b4,local_b0,uStack_ac);
  QVariant::QVariant(aQStack_a8,param_3);
  QVariant::QVariant(aQStack_98,uVar2);
  local_80 = 0x80000000;
  local_70 = 0x80000000;
  local_60 = 0x80000000;
  local_50 = 0x80000000;
  local_40 = 0x80000000;
  local_30 = 0x80000000;
  local_88[0] = 0;
  local_78[0] = 0;
  local_68[0] = 0;
  local_58[0] = 0;
  local_48[0] = (undefined4 *)0x0;
  local_38[0] = 0;
  QDBusAbstractInterface::call
            (aQStack_b8,param_2,aQStack_b4,aQStack_a8,aQStack_98,(QVariant *)local_88,
             (QVariant *)local_78,(QVariant *)local_68,(QVariant *)local_58);
  QVariant::~QVariant((QVariant *)local_38);
  QVariant::~QVariant((QVariant *)local_48);
  QVariant::~QVariant((QVariant *)local_58);
  QVariant::~QVariant((QVariant *)local_68);
  QVariant::~QVariant((QVariant *)local_78);
  QVariant::~QVariant((QVariant *)local_88);
  QVariant::~QVariant(aQStack_98);
  QVariant::~QVariant(aQStack_a8);
  FUN_00022f08(aQStack_b4);
  iVar1 = QDBusMessage::type((QDBusMessage *)aQStack_b8);
  if (iVar1 == 2) {
    QDBusMessage::arguments();
    uVar2 = QVariant::toUInt(*(bool **)(local_38[0] + *(int *)(local_38[0] + 8) * 4 + 0x10));
    FUN_000242b0((QVariant *)local_38);
    if (uVar2 != 2) {
      if (uVar2 == 4) {
        uVar2 = 1;
      }
      else {
        uVar2 = (uint)(uVar2 == 1);
      }
    }
    local_48[0] = &QListData::shared_null;
    QVariant::QVariant((QVariant *)local_38,uVar2);
    FUN_000244e2((QVariant *)local_48,(QVariant *)local_38);
    QDBusMessage::setArguments((QList *)aQStack_b8);
    QVariant::~QVariant((QVariant *)local_38);
    FUN_000242b0((QVariant *)local_48);
  }
  FUN_000242c6(param_1,aQStack_b8);
  QDBusMessage::~QDBusMessage((QDBusMessage *)aQStack_b8);
  return param_1;
}
