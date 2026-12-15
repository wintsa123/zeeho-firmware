// 功能：将调用转交给 QString::append。
// 名称：FUN_00030b38
// 地址：0x30b38
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00030b38(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  QString::append(param_1,param_2,param_3);
  return;
}
