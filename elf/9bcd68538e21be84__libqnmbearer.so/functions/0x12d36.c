// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDBusContext::message、QDBusMessage::QDBusMessage、QDBusMessage::path、FUN_00016df4、FUN_00012fc4，根据条件分支处理。
// 名称：FUN_00012d36
// 地址：0x12d36
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_00012d36(undefined4 param_1,int param_2,undefined4 param_3)

{
  QDBusMessage *pQVar1;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;

  uStack_20 = param_1;
  iStack_1c = param_2;
  uStack_18 = param_3;
  pQVar1 = (QDBusMessage *)QDBusContext::message();
  QDBusMessage::QDBusMessage((QDBusMessage *)&uStack_20,pQVar1);
  if ((param_2 - 8U < 2) || (param_2 - 2U < 2)) {
    QDBusMessage::path();
    FUN_00016df4(param_1,&iStack_1c,param_2);
    FUN_00012fc4(&iStack_1c);
  }
  QDBusMessage::~QDBusMessage((QDBusMessage *)&uStack_20);
  return;
}
