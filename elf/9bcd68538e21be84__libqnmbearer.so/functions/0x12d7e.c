// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012f78、FUN_00012fc4、QDBusContext::message、QDBusMessage::QDBusMessage、QDBusMessage::path，根据条件分支处理。
// 名称：FUN_00012d7e
// 地址：0x12d7e
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_00012d7e(undefined4 param_1,int *param_2,undefined4 param_3)

{
  QDBusMessage *pQVar1;
  int iVar2;
  int *piStack_24;
  undefined4 uStack_20;
  int local_1c;

  local_1c = *param_2;
  piStack_24 = param_2;
  uStack_20 = param_3;
  FUN_00012f78();
  iVar2 = *(int *)(local_1c + 4);
  FUN_00012fc4(&local_1c);
  if (2 < iVar2) {
    pQVar1 = (QDBusMessage *)QDBusContext::message();
    QDBusMessage::QDBusMessage((QDBusMessage *)&piStack_24,pQVar1);
    QDBusMessage::path();
    local_1c = *param_2;
    FUN_00012f78();
    FUN_00016e18(param_1,&uStack_20,&local_1c);
    FUN_00012fc4(&local_1c);
    FUN_00012fc4(&uStack_20);
    QDBusMessage::~QDBusMessage((QDBusMessage *)&piStack_24);
  }
  return;
}
