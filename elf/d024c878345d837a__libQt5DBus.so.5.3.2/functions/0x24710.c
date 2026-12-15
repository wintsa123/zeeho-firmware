// 功能：QDBusError：执行赋值操作。
// 名称：operator=
// 地址：0x24710
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusError::TEMPNAMEPLACEHOLDERVALUE(QDBusMessage const&) */

QDBusError * __thiscall QDBusError::operator=(QDBusError *this,QDBusMessage *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  QDBusError *pQStack_20;
  QDBusMessage *local_1c [2];

  pQStack_20 = this;
  local_1c[0] = param_1;
  iVar1 = QDBusMessage::type(param_1);
  if (iVar1 == 3) {
    QDBusMessage::errorName();
    QString::toUtf8_helper((QString *)local_1c);
    uVar2 = FUN_00024534(local_1c[0] + *(int *)(local_1c[0] + 0xc));
    *(undefined4 *)this = uVar2;
    FUN_00022f3c((QString *)local_1c);
    FUN_00022f08(&pQStack_20);
    QDBusMessage::errorName();
    uVar2 = *(undefined4 *)(this + 8);
    *(QDBusMessage **)(this + 8) = local_1c[0];
    local_1c[0] = (QDBusMessage *)uVar2;
    FUN_00022f08((QString *)local_1c);
    QDBusMessage::errorMessage();
    puVar3 = *(undefined4 **)(this + 4);
    *(QDBusMessage **)(this + 4) = local_1c[0];
    local_1c[0] = (QDBusMessage *)puVar3;
  }
  else {
    *(undefined4 *)this = 0;
    local_1c[0] = *(QDBusMessage **)(this + 8);
    if (local_1c[0] != (QDBusMessage *)&QArrayData::shared_null) {
      *(undefined4 **)(this + 8) = &QArrayData::shared_null;
      FUN_00022f08((QString *)local_1c);
    }
    local_1c[0] = *(QDBusMessage **)(this + 4);
    if (local_1c[0] == (QDBusMessage *)&QArrayData::shared_null) {
      return this;
    }
    *(undefined4 **)(this + 4) = &QArrayData::shared_null;
  }
  FUN_00022f08((QString *)local_1c);
  return this;
}
