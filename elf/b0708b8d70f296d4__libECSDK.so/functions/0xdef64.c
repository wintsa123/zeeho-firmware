// 功能：通过过程链接表转发对 bn_div_words 的调用。
// 名称：bn_div_words
// 地址：0xdef64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong bn_div_words(ulong h,ulong l,ulong d)

{
  ulong uVar1;

  uVar1 = bn_div_words(h,l,d);
  return uVar1;
}
