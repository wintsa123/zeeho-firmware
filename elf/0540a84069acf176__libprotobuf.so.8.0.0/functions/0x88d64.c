// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00088d64
// 地址：0x88d64
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void * FUN_00088d64(void *param_1)

{
  FUN_00088d0c();
  operator_delete(param_1,0x40);
  return param_1;
}
