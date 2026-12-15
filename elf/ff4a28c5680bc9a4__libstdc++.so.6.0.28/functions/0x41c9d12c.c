// 功能：将调用转交给 __cxa_vec_new2，不传入参数。
// 名称：__cxa_vec_new
// 地址：0x41c9d12c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __cxa_vec_new(void)

{
  __cxa_vec_new2();
  return;
}
