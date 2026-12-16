// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::QObjectPrivate、QDBusConnection::QDBusConnection、FUN_00022ea8、QDBusError::QDBusError、FUN_0002ef74，使用字符串 "Invalid interface class: %1"，并访问全局量 DAT_000579d4，根据条件分支处理。
// 名称：FUN_0002dac4
// 地址：0x2dac4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate *
FUN_0002dac4(QObjectPrivate *param_1,undefined4 *param_2,undefined4 *param_3,QString *param_4,
            QDBusConnection *param_5,char param_6)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  QDBusError *this;
  bool bVar4;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_38 [5];

  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined **)param_1 = &DAT_000579d4;
  QDBusConnection::QDBusConnection((QDBusConnection *)(param_1 + 0x40),param_5);
  *(undefined4 *)(param_1 + 0x44) = *param_2;
  FUN_00022ea8();
  *(undefined4 **)(param_1 + 0x48) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x4c) = *param_3;
  FUN_00022ea8();
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)param_4;
  FUN_00022ea8();
  bVar4 = false;
  if (*(int *)(param_1 + 0x40) != 0) {
    bVar4 = *(int *)(*(int *)(param_1 + 0x40) + 0x1c) == 3;
  }
  this = (QDBusError *)(param_1 + 0x54);
  QDBusError::QDBusError((QDBusError *)&local_48);
  if (param_6 == '\0') {
    bVar1 = 0;
  }
  else {
    bVar1 = bVar4 ^ 1;
  }
  iVar2 = FUN_0002ef74(param_2,bVar1,(QDBusError *)&local_48);
  if ((iVar2 != 0) && (iVar2 = FUN_0002d370(param_3,param_6,(QDBusError *)&local_48), iVar2 != 0)) {
    if ((*(int *)(*(int *)param_4 + 4) == 0) ||
       (iVar2 = QDBusUtil::isValidInterfaceName(param_4), iVar2 != 0)) {
      QDBusError::QDBusError(this);
      goto LAB_0002db50;
    }
    FUN_0002a962(auStack_4c,"Invalid interface class: %1",0xffffffff);
    QString::arg(auStack_50,auStack_4c,param_4,0,0x20);
    QDBusError::QDBusError((QDBusError *)local_38,0x1a,auStack_50);
    QDBusError::operator=((QDBusError *)&local_48,(QDBusError *)local_38);
    FUN_00022f22((QDBusError *)local_38);
    FUN_00022f08(auStack_50);
    FUN_00022f08(auStack_4c);
  }
  QDBusError::QDBusError(this,(QDBusError *)&local_48);
LAB_0002db50:
  FUN_00022f22((QDBusError *)&local_48);
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  bVar1 = QDBusError::isValid(this);
  param_1[0x68] = (QObjectPrivate)(bVar1 ^ 1);
  if ((QObjectPrivate)(bVar1 ^ 1) != (QObjectPrivate)0x0) {
    iVar2 = QDBusConnection::isConnected((QDBusConnection *)(param_1 + 0x40));
    if (iVar2 == 0) {
      FUN_0002421c((QDBusError *)&local_48,"Not connected to D-Bus server");
      FUN_00024232(auStack_4c,local_48,uStack_44);
      QDBusError::QDBusError((QDBusError *)local_38,0xe,auStack_4c);
      QDBusError::operator=(this,(QDBusError *)local_38);
      FUN_00022f22((QDBusError *)local_38);
      FUN_00022f08(auStack_4c);
    }
    else if (*(int *)(*(int *)(param_1 + 0x44) + 4) != 0) {
      FUN_0002a538(local_38,*(undefined4 *)(param_1 + 0x40),param_1 + 0x44);
      uVar3 = *(undefined4 *)(param_1 + 0x48);
      *(undefined4 *)(param_1 + 0x48) = local_38[0];
      local_38[0] = uVar3;
      FUN_00022f08(local_38);
      if (*(int *)(*(int *)(param_1 + 0x48) + 4) == 0) {
        QDBusError::operator=(this,(QDBusError *)(*(int *)(param_1 + 0x40) + 0x44));
      }
    }
  }
  return param_1;
}
