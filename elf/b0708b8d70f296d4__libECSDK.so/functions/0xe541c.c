// 功能：通过过程链接表转发对 PKCS1_MGF1 的调用。
// 名称：PKCS1_MGF1
// 地址：0xe541c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS1_MGF1(uchar *mask,long len,uchar *seed,long seedlen,EVP_MD *dgst)

{
  int iVar1;

  iVar1 = PKCS1_MGF1(mask,len,seed,seedlen,dgst);
  return iVar1;
}
