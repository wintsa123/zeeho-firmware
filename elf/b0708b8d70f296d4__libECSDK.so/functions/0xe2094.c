// 功能：通过过程链接表转发对 BN_rand 的调用。
// 名称：BN_rand
// 地址：0xe2094
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_rand(BIGNUM *rnd,int bits,int top,int bottom)

{
  int iVar1;

  iVar1 = BN_rand(rnd,bits,top,bottom);
  return iVar1;
}
