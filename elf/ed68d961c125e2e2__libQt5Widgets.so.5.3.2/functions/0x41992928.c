// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_41992928
// 地址：0x41992928
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_41992928(void *param_1)

{
  FUN_419928f4();
  operator_delete(param_1);
  return param_1;
}
