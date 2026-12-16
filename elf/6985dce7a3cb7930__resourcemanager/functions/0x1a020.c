// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001a020
// 地址：0x1a020
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void * FUN_0001a020(void *param_1)

{
  FUN_00019ff4();
  operator_delete(param_1);
  return param_1;
}
