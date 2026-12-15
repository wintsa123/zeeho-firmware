// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001cdd0
// 地址：0x1cdd0
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void * FUN_0001cdd0(void *param_1)

{
  FUN_0001cda8();
  operator_delete(param_1);
  return param_1;
}
