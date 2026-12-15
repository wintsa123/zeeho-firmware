// 功能：将调用转交给 FUN_41dc2a48。
// 名称：_IO_str_init_static
// 地址：0x41dc2a98
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_str_init_static(undefined4 param_1,undefined4 param_2,uint param_3)

{
  FUN_41dc2a48(param_1,param_2,param_3 | (int)param_3 >> 0x1f);
  return;
}
