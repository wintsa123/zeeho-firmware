// 功能：实现 _IO_init：初始化、分配或创建对象并建立所需关联；调用 FUN_41dc1cf4，操作全局量 DAT_41e645a8。
// 名称：_IO_init
// 地址：0x41dc1d4c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_init(undefined4 param_1,undefined4 param_2)

{
  DAT_41e645a8 = __pointer_chk_guard ^ 0x41dbf291;
  FUN_41dc1cf4(param_1,param_2,0xffffffff,0,0);
  return;
}
