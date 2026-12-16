// 功能：将调用转交给 software_interrupt。
// 名称：__clear_cache
// 地址：0x420d12a0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __clear_cache(void)

{
  software_interrupt(0);
  return;
}
