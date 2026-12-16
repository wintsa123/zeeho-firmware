// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001432c
// 地址：0x1432c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void * FUN_0001432c(void *param_1)

{
  FUN_00014304();
  operator_delete(param_1);
  return param_1;
}
