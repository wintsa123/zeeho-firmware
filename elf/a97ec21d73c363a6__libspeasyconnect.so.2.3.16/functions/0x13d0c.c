// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00013d0c
// 地址：0x13d0c
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void * FUN_00013d0c(void *param_1)

{
  FUN_00013c60();
  operator_delete(param_1,0xa4);
  return param_1;
}
