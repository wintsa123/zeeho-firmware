// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00014520
// 地址：0x14520
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void * FUN_00014520(void *param_1)

{
  FUN_000144e0();
  operator_delete(param_1,0x7c);
  return param_1;
}
