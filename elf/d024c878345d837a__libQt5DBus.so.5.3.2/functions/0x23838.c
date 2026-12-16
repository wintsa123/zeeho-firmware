// 功能：实现 serviceOwner：处理相关业务逻辑；调用 QDBusConnectionInterface::serviceOwner、FUN_0002421c、FUN_00024232、QVariant::QVariant、FUN_000244e2，使用字符串 "GetNameOwner"，根据条件分支处理，读写参数对象字段。
// 名称：serviceOwner
// 地址：0x23838
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnectionInterface::serviceOwner(QString const&) const */

QString * QDBusConnectionInterface::serviceOwner(QString *param_1)

{
  int iVar1;
  QString *in_r2;
  undefined4 *puVar2;
  undefined4 *local_64;
  undefined1 auStack_60 [4];
  QDBusMessage aQStack_5c [4];
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  QVariant aQStack_48 [16];
  QVariant aQStack_38 [20];

  FUN_0002421c(&local_50,"GetNameOwner");
  FUN_00024232(auStack_60,local_50,uStack_4c);
  local_64 = &QListData::shared_null;
  QVariant::QVariant(aQStack_48,in_r2);
  FUN_000244e2(&local_64,aQStack_48);
  QDBusAbstractInterface::internalConstCall(aQStack_5c);
  QDBusError::QDBusError((QDBusError *)param_1);
  *(undefined4 **)(param_1 + 0x10) = &QArrayData::shared_null;
  QVariant::QVariant(aQStack_38,10,(void *)0x0);
  qDBusReplyFill(aQStack_5c,(QDBusError *)param_1,aQStack_38);
  iVar1 = QVariant::userType();
  if (iVar1 == 10) {
    local_58 = (undefined4 *)QVariant::constData();
    local_58 = (undefined4 *)*local_58;
    FUN_00022ea8();
  }
  else {
    local_54 = &QArrayData::shared_null;
    iVar1 = QVariant::convert((int)aQStack_38,(void *)0xa);
    if (iVar1 == 0) {
      local_58 = &QArrayData::shared_null;
    }
    else {
      local_58 = local_54;
      local_54 = &QArrayData::shared_null;
    }
    FUN_00022f08(&local_54);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x10) = local_58;
  local_58 = puVar2;
  FUN_00022f08(&local_58);
  QVariant::~QVariant(aQStack_38);
  QDBusMessage::~QDBusMessage(aQStack_5c);
  QVariant::~QVariant(aQStack_48);
  FUN_000242b0(&local_64);
  FUN_00022f08(auStack_60);
  return param_1;
}
