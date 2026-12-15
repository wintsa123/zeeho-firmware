// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_000165a8、QVariant::QVariant、qDBusReplyFill、QVariant::userType、QVariant::constData，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000167f0
// 地址：0x167f0
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

QDBusError * FUN_000167f0(QDBusError *param_1,QDBusMessage *param_2)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *local_38;
  undefined4 *local_34;
  QVariant aQStack_30 [20];

  iVar1 = FUN_000165a8();
  QVariant::QVariant(aQStack_30,iVar1,(void *)0x0);
  qDBusReplyFill(param_2,param_1,aQStack_30);
  pvVar2 = (void *)FUN_000165a8();
  pvVar3 = (void *)QVariant::userType();
  if (pvVar2 == pvVar3) {
    uVar4 = QVariant::constData();
    FUN_00016752(&local_38,uVar4);
  }
  else {
    local_34 = &QMapDataBase::shared_null;
    iVar1 = QVariant::convert((int)aQStack_30,pvVar2);
    if (iVar1 == 0) {
      local_38 = &QMapDataBase::shared_null;
    }
    else {
      local_38 = local_34;
      local_34 = &QMapDataBase::shared_null;
    }
    FUN_0001668e(&local_34);
  }
  puVar5 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x10) = local_38;
  local_38 = puVar5;
  FUN_0001668e(&local_38);
  QVariant::~QVariant(aQStack_30);
  return param_1;
}
