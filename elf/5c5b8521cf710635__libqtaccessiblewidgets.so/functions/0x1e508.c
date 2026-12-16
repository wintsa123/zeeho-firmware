// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001e508
// 地址：0x1e508
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void * FUN_0001e508(void *param_1)

{
  FUN_0001e4b0();
  operator_delete(param_1);
  return param_1;
}
