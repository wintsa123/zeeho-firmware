// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00017c44
// 地址：0x17c44
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void * FUN_00017c44(void *param_1)

{
  FUN_00017c1c();
  operator_delete(param_1);
  return param_1;
}
