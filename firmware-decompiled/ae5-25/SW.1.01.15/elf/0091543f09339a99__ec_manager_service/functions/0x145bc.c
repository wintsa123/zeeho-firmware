// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000145bc
// 地址：0x145bc
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void * FUN_000145bc(void *param_1)

{
  FUN_00014534();
  operator_delete(param_1,0x234);
  return param_1;
}
