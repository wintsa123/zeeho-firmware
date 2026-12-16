// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDBusContext::message、QDBusMessage::QDBusMessage、QDBusMessage::path、FUN_00016e78、FUN_00012fc4。
// 名称：FUN_00012e4e
// 地址：0x12e4e
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_00012e4e(undefined4 param_1,undefined4 param_2)

{
  QDBusMessage *pQVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = param_1;
  uStack_14 = param_2;
  pQVar1 = (QDBusMessage *)QDBusContext::message();
  QDBusMessage::QDBusMessage((QDBusMessage *)&uStack_18,pQVar1);
  QDBusMessage::path();
  FUN_00016e78(param_1,&uStack_14);
  FUN_00012fc4(&uStack_14);
  QDBusMessage::~QDBusMessage((QDBusMessage *)&uStack_18);
  return;
}
