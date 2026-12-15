// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusContext::message、QDBusMessage::QDBusMessage、FUN_00013078、FUN_000130e2、QDBusMessage::~QDBusMessage，使用字符串 "State"，并访问全局量 LAB_00012ecc，根据条件分支处理。
// 名称：FUN_00012e84
// 地址：0x12e84
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_00012e84(undefined4 param_1,undefined4 param_2)

{
  QDBusMessage *pQVar1;
  int iVar2;
  QDBusMessage aQStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int local_34;
  int local_30;
  int local_2c;

  pQVar1 = (QDBusMessage *)QDBusContext::message();
  QDBusMessage::QDBusMessage(aQStack_40,pQVar1);
  FUN_00013078(&local_34,param_2);
  local_2c = local_34 + 8;
  if (*(int *)(local_34 + 0xc) == 0) {
    local_30 = local_2c;
  }
  else {
    local_30 = *(int *)(local_34 + 0x14);
  }
LAB_00012ecc:
  do {
    iVar2 = local_30;
    if (local_30 == local_34 + 8) {
      FUN_000130e2(&local_34);
      QDBusMessage::~QDBusMessage(aQStack_40);
      return;
    }
    local_30 = QMapNodeBase::nextNode();
    local_2c = iVar2;
    iVar2 = FUN_00012fde(iVar2 + 0xc,"State");
    if (iVar2 == 0) goto LAB_00012f3a;
    iVar2 = QVariant::toUInt((bool *)(local_2c + 0x10));
  } while ((1 < iVar2 - 8U) && (1 < iVar2 - 2U));
  goto LAB_00012f06;
LAB_00012f3a:
  iVar2 = FUN_00012fde(local_2c + 0xc,"ActiveAccessPoint");
  if ((iVar2 != 0) || (iVar2 = FUN_00012fde(local_2c + 0xc,"ActiveConnections"), iVar2 != 0)) {
LAB_00012f06:
    QDBusMessage::path();
    FUN_00013078(auStack_38,param_2);
    FUN_00016e58(param_1,auStack_3c,auStack_38);
    FUN_000130e2(auStack_38);
    FUN_00012fc4(auStack_3c);
  }
  goto LAB_00012ecc;
}
