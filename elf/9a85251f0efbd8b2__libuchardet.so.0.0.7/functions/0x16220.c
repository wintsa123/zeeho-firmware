// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00016220
// 地址：0x16220
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void * FUN_00016220(void *param_1)

{
  FUN_000161e0(param_1);
  operator_delete(param_1);
  return param_1;
}
