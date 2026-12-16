// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_41bbfb60
// 地址：0x41bbfb60
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_41bbfb60(void *param_1)

{
  FUN_41bbfb40();
  operator_delete(param_1);
  return param_1;
}
