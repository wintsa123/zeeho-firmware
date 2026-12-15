// 功能：实现 __strtoull_internal：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d9ae84。
// 名称：__strtoull_internal
// 地址：0x41d9a24c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __strtoull_internal(void)

{
  undefined4 in_cr0;
  undefined4 in_cr13;

  coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  FUN_41d9ae84();
  return;
}
