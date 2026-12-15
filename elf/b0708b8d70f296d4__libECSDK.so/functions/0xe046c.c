// 功能：通过过程链接表转发对 bn_add_words 的调用。
// 名称：bn_add_words
// 地址：0xe046c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong bn_add_words(ulong *rp,ulong *ap,ulong *bp,int num)

{
  ulong uVar1;

  uVar1 = bn_add_words(rp,ap,bp,num);
  return uVar1;
}
