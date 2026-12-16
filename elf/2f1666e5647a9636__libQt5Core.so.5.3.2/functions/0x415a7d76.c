// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::indexOf、QByteArray::left，返回处理结果。
// 名称：FUN_415a7d76
// 地址：0x415a7d76
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415a7d76(int param_1,QByteArray *param_2)

{
  QByteArray::indexOf(param_2,'(',0);
  QByteArray::left(param_1);
  return param_1;
}
