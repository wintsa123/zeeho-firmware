// 功能：通过过程链接表转发对 RSA_generate_key_ex 的调用。
// 名称：RSA_generate_key_ex
// 地址：0xdfac8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_generate_key_ex(RSA *rsa,int bits,BIGNUM *e,BN_GENCB *cb)

{
  int iVar1;

  iVar1 = RSA_generate_key_ex(rsa,bits,e,cb);
  return iVar1;
}
