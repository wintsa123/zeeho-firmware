// 功能：将调用转交给 QIODevice::write。
// 名称：FUN_41b535f0
// 地址：0x41b535f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b535f0(char *param_1)

{
  QIODevice::write(param_1,2);
  return;
}
