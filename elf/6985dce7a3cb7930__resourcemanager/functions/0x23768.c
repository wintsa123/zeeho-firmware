// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00023768
// 地址：0x23768
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void * FUN_00023768(void *param_1)

{
  FUN_000236bc();
  operator_delete(param_1);
  return param_1;
}
