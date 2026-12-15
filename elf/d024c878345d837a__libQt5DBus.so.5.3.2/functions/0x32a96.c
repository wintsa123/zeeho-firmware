// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；读写参数对象字段。
// 名称：FUN_00032a96
// 地址：0x32a96
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00032a96(int param_1,QString *param_2)

{
  QString::operator=((QString *)(*(int *)(param_1 + 4) + 0x40),param_2);
  return;
}
