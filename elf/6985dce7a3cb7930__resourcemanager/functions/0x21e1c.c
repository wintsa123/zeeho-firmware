// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00021e1c
// 地址：0x21e1c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void * FUN_00021e1c(void *param_1)

{
  FUN_00021dfc();
  operator_delete(param_1);
  return param_1;
}
