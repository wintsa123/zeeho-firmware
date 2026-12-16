// 功能：QDBusConnectionInterface：注销 Service。
// 名称：unregisterService
// 地址：0x239c4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnectionInterface::unregisterService(QString const&) */

QString * QDBusConnectionInterface::unregisterService(QString *param_1)

{
  int iVar1;
  QVariant *in_r1;
  QString *in_r2;
  QString aQStack_b8 [4];
  QVariant aQStack_b4 [4];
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
  undefined4 *local_48 [2];
  undefined4 local_40;
  int local_38 [2];
  undefined4 local_30;

  FUN_0002421c(&local_b0,"ReleaseName");
  FUN_00024232(aQStack_b4,local_b0,uStack_ac);
  QVariant::QVariant(aQStack_a8,in_r2);
  local_90 = 0x80000000;
  local_80 = 0x80000000;
  local_70 = 0x80000000;
  local_60 = 0x80000000;
  local_50 = 0x80000000;
  local_40 = 0x80000000;
  local_30 = 0x80000000;
  local_98[0] = 0;
  local_88[0] = 0;
  local_78[0] = 0;
  local_68[0] = 0;
  local_58[0] = 0;
  local_48[0] = (undefined4 *)0x0;
  local_38[0] = 0;
  QDBusAbstractInterface::call
            (aQStack_b8,in_r1,aQStack_b4,aQStack_a8,(QVariant *)local_98,(QVariant *)local_88,
             (QVariant *)local_78,(QVariant *)local_68,(QVariant *)local_58);
  QVariant::~QVariant((QVariant *)local_38);
  QVariant::~QVariant((QVariant *)local_48);
  QVariant::~QVariant((QVariant *)local_58);
  QVariant::~QVariant((QVariant *)local_68);
  QVariant::~QVariant((QVariant *)local_78);
  QVariant::~QVariant((QVariant *)local_88);
  QVariant::~QVariant((QVariant *)local_98);
  QVariant::~QVariant(aQStack_a8);
  FUN_00022f08(aQStack_b4);
  iVar1 = QDBusMessage::type((QDBusMessage *)aQStack_b8);
  if (iVar1 == 2) {
    QDBusMessage::arguments();
    iVar1 = QVariant::toUInt(*(bool **)(local_38[0] + *(int *)(local_38[0] + 8) * 4 + 0x10));
    FUN_000242b0((QVariant *)local_38);
    local_48[0] = &QListData::shared_null;
    QVariant::QVariant((QVariant *)local_38,iVar1 == 1);
    FUN_000244e2((QVariant *)local_48,(QVariant *)local_38);
    QDBusMessage::setArguments((QList *)aQStack_b8);
    QVariant::~QVariant((QVariant *)local_38);
    FUN_000242b0((QVariant *)local_48);
  }
  QDBusError::QDBusError((QDBusError *)param_1);
  FUN_000243c4(param_1,aQStack_b8);
  QDBusMessage::~QDBusMessage((QDBusMessage *)aQStack_b8);
  return param_1;
}
