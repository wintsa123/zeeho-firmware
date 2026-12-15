// 功能：通过过程链接表转发对 DSA_verify 的调用。
// 名称：DSA_verify
// 地址：0xe0238
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DSA_verify(int type,uchar *dgst,int dgst_len,uchar *sigbuf,int siglen,DSA *dsa)

{
  int iVar1;

  iVar1 = DSA_verify(type,dgst,dgst_len,sigbuf,siglen,dsa);
  return iVar1;
}
