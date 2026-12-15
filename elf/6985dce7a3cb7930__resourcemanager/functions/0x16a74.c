// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00016a74
// 地址：0x16a74
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void * FUN_00016a74(void *param_1)

{
  FUN_00016a4c();
  operator_delete(param_1);
  return param_1;
}
