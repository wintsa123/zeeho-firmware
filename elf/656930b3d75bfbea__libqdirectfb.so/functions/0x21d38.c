// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00021d38
// 地址：0x21d38
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void * FUN_00021d38(void *param_1)

{
  FUN_00021d18();
  operator_delete(param_1);
  return param_1;
}
