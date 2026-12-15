// 功能：通过过程链接表转发对 i2d_PUBKEY 的调用。
// 名称：i2d_PUBKEY
// 地址：0xe4b88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_PUBKEY(EVP_PKEY *a,uchar **pp)

{
  int iVar1;

  iVar1 = i2d_PUBKEY(a,pp);
  return iVar1;
}
