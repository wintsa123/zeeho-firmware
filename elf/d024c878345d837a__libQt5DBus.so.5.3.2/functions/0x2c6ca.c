// 功能：QDBusMessage：创建 ErrorReply。
// 名称：createErrorReply
// 地址：0x2c6ca
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::createErrorReply(QDBusError::ErrorType, QString const&) const */

int * QDBusMessage::createErrorReply
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;

  uStack_1c = param_2;
  uStack_18 = param_3;
  QDBusError::errorString((QDBusError *)&uStack_1c,param_3,param_3,param_4,param_1);
  createErrorReply(param_1,param_2,(QDBusError *)&uStack_1c,param_4);
  FUN_00022f08((QDBusError *)&uStack_1c);
  *(byte *)(*param_1 + 0x34) = *(byte *)(*param_1 + 0x34) | 4;
  return param_1;
}
