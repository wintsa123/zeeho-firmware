// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00015910
// 地址：0x15910
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void * FUN_00015910(void *param_1)

{
  FUN_000158d4();
  operator_delete(param_1,0x90);
  return param_1;
}
