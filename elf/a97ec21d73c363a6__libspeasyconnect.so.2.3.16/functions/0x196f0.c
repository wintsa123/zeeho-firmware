// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000196f0
// 地址：0x196f0
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void * FUN_000196f0(void *param_1)

{
  FUN_000196d0();
  operator_delete(param_1,0x2c);
  return param_1;
}
