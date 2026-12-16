// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_41ba3150
// 地址：0x41ba3150
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_41ba3150(void *param_1)

{
  FUN_41ba3110();
  operator_delete(param_1);
  return param_1;
}
