// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000170c8
// 地址：0x170c8
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void * FUN_000170c8(void *param_1)

{
  FUN_000170a8();
  operator_delete(param_1,0x1c);
  return param_1;
}
