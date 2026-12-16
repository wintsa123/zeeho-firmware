// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；读写参数对象字段。
// 名称：FUN_41555b04
// 地址：0x41555b04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41555b04(int param_1,undefined4 param_2,QString *param_3)

{
  *(undefined4 *)(param_1 + 0xac) = param_2;
  QString::operator=((QString *)(param_1 + 0x44),param_3);
  return;
}
