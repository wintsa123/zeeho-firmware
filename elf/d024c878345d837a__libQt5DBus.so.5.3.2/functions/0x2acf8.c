// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusError::name、QDBusError::message、QDBusMessage::createError、FUN_00022f08，返回处理结果。
// 名称：FUN_0002acf8
// 地址：0x2acf8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusMessage * FUN_0002acf8(QDBusMessage *param_1,undefined4 param_2)

{
  QDBusMessage *pQStack_18;
  undefined4 uStack_14;

  pQStack_18 = param_1;
  uStack_14 = param_2;
  QDBusError::name();
  QDBusError::message();
  QDBusMessage::createError(param_1,(QString *)&pQStack_18,(QString *)&uStack_14);
  FUN_00022f08((QString *)&uStack_14);
  FUN_00022f08((QString *)&pQStack_18);
  return param_1;
}
