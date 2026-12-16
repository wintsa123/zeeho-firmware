// 功能：通过过程链接表转发对 ECDSA_do_sign_ex 的调用。
// 名称：ECDSA_do_sign_ex
// 地址：0xe8004
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ECDSA_SIG * ECDSA_do_sign_ex(uchar *dgst,int dgstlen,BIGNUM *kinv,BIGNUM *rp,EC_KEY *eckey)

{
  ECDSA_SIG *pEVar1;

  pEVar1 = ECDSA_do_sign_ex(dgst,dgstlen,kinv,rp,eckey);
  return pEVar1;
}
