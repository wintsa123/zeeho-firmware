// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDBusMessage::QDBusMessage，根据条件分支处理，返回处理结果。
// 名称：FUN_0002a7f2
// 地址：0x2a7f2
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusMessage * FUN_0002a7f2(QDBusMessage *param_1,QDBusMessage *param_2)

{
  if (param_2 == (QDBusMessage *)0x0) {
    QDBusMessage::QDBusMessage(param_1);
  }
  else {
    QDBusMessage::QDBusMessage(param_1,param_2);
  }
  return param_1;
}
