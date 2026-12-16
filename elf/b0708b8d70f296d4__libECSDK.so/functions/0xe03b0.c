// 功能：通过过程链接表转发对 RSA_sign 的调用。
// 名称：RSA_sign
// 地址：0xe03b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_sign(int type,uchar *m,uint m_length,uchar *sigret,uint *siglen,RSA *rsa)

{
  int iVar1;

  iVar1 = RSA_sign(type,m,m_length,sigret,siglen,rsa);
  return iVar1;
}
