// 功能：通过过程链接表转发对 i2d_DSAPublicKey 的调用。
// 名称：i2d_DSAPublicKey
// 地址：0xe5940
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_DSAPublicKey(DSA *a,uchar **pp)

{
  int iVar1;

  iVar1 = i2d_DSAPublicKey(a,pp);
  return iVar1;
}
