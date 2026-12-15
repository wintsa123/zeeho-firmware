// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001a554
// 地址：0x1a554
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_0001a554(void *param_1)

{
  FUN_0001a3d4();
  operator_delete(param_1,0xf0);
  return param_1;
}
