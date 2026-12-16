// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001cf88
// 地址：0x1cf88
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void * FUN_0001cf88(void *param_1)

{
  FUN_0001cf4c();
  operator_delete(param_1);
  return param_1;
}
