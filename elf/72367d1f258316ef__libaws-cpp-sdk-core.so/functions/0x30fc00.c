// 功能：通过过程链接表转发对 RSA_verify 的调用。
// 名称：RSA_verify
// 地址：0x30fc00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_verify(int type,uchar *m,uint m_length,uchar *sigbuf,uint siglen,RSA *rsa)

{
  int iVar1;

  iVar1 = RSA_verify(type,m,m_length,sigbuf,siglen,rsa);
  return iVar1;
}
