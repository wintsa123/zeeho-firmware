// 功能：调用 ECDSA_sign_ex 并返回其结果。
// 名称：ECDSA_sign
// 地址：0x209618
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ECDSA_sign(int type,uchar *dgst,int dgstlen,uchar *sig,uint *siglen,EC_KEY *eckey)

{
  int iVar1;

  iVar1 = ECDSA_sign_ex(type,dgst,dgstlen,sig,siglen,(BIGNUM *)0x0,(BIGNUM *)0x0,eckey);
  return iVar1;
}
