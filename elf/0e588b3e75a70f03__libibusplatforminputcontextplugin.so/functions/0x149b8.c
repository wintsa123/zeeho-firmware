// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusError::QDBusError、QDBusPendingCall::QDBusPendingCall、QDBusPendingCall::waitForFinished、QDBusPendingCall::reply、FUN_00014814，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000149b8
// 地址：0x149b8
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QDBusError * FUN_000149b8(QDBusError *param_1,QDBusPendingCall *param_2)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 *puVar4;
  QDBusPendingCall aQStack_4c [4];
  QDBusPendingCall aQStack_48 [4];
  QDBusMessage aQStack_44 [4];
  undefined4 *local_40;
  undefined4 *local_3c;
  QVariant aQStack_38 [20];

  QDBusError::QDBusError(param_1);
  *(undefined4 **)(param_1 + 0x10) = &QArrayData::shared_null;
  QDBusPendingCall::QDBusPendingCall(aQStack_4c,param_2);
  QDBusPendingCall::QDBusPendingCall(aQStack_48,aQStack_4c);
  QDBusPendingCall::waitForFinished();
  QDBusPendingCall::reply();
  iVar1 = FUN_00014814();
  QVariant::QVariant(aQStack_38,iVar1,(void *)0x0);
  qDBusReplyFill(aQStack_44,param_1,aQStack_38);
  pvVar2 = (void *)FUN_00014814();
  pvVar3 = (void *)QVariant::userType();
  if (pvVar2 == pvVar3) {
    local_40 = (undefined4 *)QVariant::constData();
    local_40 = (undefined4 *)*local_40;
    FUN_00014640();
  }
  else {
    local_3c = &QArrayData::shared_null;
    iVar1 = QVariant::convert((int)aQStack_38,pvVar2);
    if (iVar1 == 0) {
      local_40 = &QArrayData::shared_null;
    }
    else {
      local_40 = local_3c;
      local_3c = &QArrayData::shared_null;
    }
    FUN_000147b4(&local_3c);
  }
  puVar4 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x10) = local_40;
  local_40 = puVar4;
  FUN_000147b4(&local_40);
  QVariant::~QVariant(aQStack_38);
  QDBusMessage::~QDBusMessage(aQStack_44);
  QDBusPendingCall::~QDBusPendingCall(aQStack_48);
  QDBusPendingCall::~QDBusPendingCall(aQStack_4c);
  return param_1;
}
