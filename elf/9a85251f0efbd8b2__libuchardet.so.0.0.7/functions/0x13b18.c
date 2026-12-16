// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00013b18
// 地址：0x13b18
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void * FUN_00013b18(void *param_1)

{
  FUN_00013ad8(param_1);
  operator_delete(param_1);
  return param_1;
}
