// 功能：通过过程链接表转发对 d2i_RSA_PSS_PARAMS 的调用。
// 名称：d2i_RSA_PSS_PARAMS
// 地址：0xdf270
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

RSA_PSS_PARAMS * d2i_RSA_PSS_PARAMS(RSA_PSS_PARAMS **a,uchar **in,long len)

{
  RSA_PSS_PARAMS *pRVar1;

  pRVar1 = d2i_RSA_PSS_PARAMS(a,in,len);
  return pRVar1;
}
