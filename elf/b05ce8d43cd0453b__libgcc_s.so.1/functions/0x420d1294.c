// 功能：将调用转交给 raise。
// 名称：__aeabi_idiv0
// 地址：0x420d1294
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __aeabi_idiv0(void)

{
  raise(8);
  return;
}
