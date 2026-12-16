// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；读写参数对象字段，返回处理结果。
// 名称：FUN_4155c998
// 地址：0x4155c998
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_4155c998(QByteArray *param_1,QByteArray *param_2)

{
  *(undefined1 **)param_1 = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 4) = QArrayData::shared_null;
  QByteArray::operator=(param_1,param_2);
  QString::operator=((QString *)(param_1 + 4),(QString *)(param_2 + 4));
  return param_1;
}
