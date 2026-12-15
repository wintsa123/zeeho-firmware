// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0002f4cc
// 地址：0x2f4cc
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_0002f4cc(void *param_1)

{
  FUN_0002f4c8();
  operator_delete(param_1,0x18);
  return param_1;
}
