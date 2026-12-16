// 功能：通过过程链接表转发对 DSA_do_verify 的调用。
// 名称：DSA_do_verify
// 地址：0xe7abc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DSA_do_verify(uchar *dgst,int dgst_len,DSA_SIG *sig,DSA *dsa)

{
  int iVar1;

  iVar1 = DSA_do_verify(dgst,dgst_len,sig,dsa);
  return iVar1;
}
