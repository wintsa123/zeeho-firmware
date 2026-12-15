// 功能：通过过程链接表转发对 d2i_ECDSA_SIG 的调用。
// 名称：d2i_ECDSA_SIG
// 地址：0xdfb28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ECDSA_SIG * d2i_ECDSA_SIG(ECDSA_SIG **sig,uchar **pp,long len)

{
  ECDSA_SIG *pEVar1;

  pEVar1 = d2i_ECDSA_SIG(sig,pp,len);
  return pEVar1;
}
