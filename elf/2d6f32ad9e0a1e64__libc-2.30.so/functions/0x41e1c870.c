// 功能：将调用转交给 __res_iclose。
// 名称：__res_nclose
// 地址：0x41e1c870
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __res_nclose(undefined4 param_1)

{
  __res_iclose(param_1,1);
  return;
}
