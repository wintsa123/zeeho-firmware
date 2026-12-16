// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QDBusMessage::QDBusMessage、QMutex::QMutex、QWaitCondition::QWaitCondition，读写参数对象字段，返回处理结果。
// 名称：FUN_0002aadc
// 地址：0x2aadc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002aadc(undefined4 *param_1,QDBusMessage *param_2,undefined4 param_3)

{
  *param_1 = 0;
  QDBusMessage::QDBusMessage((QDBusMessage *)(param_1 + 1),param_2);
  param_1[4] = 0;
  param_1[2] = param_3;
  param_1[3] = 0;
  param_1[5] = &QArrayData::shared_null;
  QMutex::QMutex((QMutex *)(param_1 + 7),0);
  QWaitCondition::QWaitCondition((QWaitCondition *)(param_1 + 8));
  param_1[9] = 0;
  QDBusMessage::QDBusMessage((QDBusMessage *)(param_1 + 10));
  param_1[0xb] = 0;
  param_1[0xc] = &QArrayData::shared_null;
  *(undefined1 *)(param_1 + 0xe) = 0;
  return param_1;
}
