// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_41b7e138
// 地址：0x41b7e138
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_41b7e138(void *param_1)

{
  FUN_41b7e06c();
  operator_delete(param_1);
  return param_1;
}
