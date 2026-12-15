// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00017afc
// 地址：0x17afc
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void * FUN_00017afc(void *param_1)

{
  FUN_00017adc();
  operator_delete(param_1,0x34);
  return param_1;
}
