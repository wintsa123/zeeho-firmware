// 功能：实现 BN_mod_inverse：处理相关业务逻辑；调用 FUN_0008e0fc、ERR_put_error，使用字符串 "crypto/bn/bn_gcd.c"，根据条件分支处理，返回处理结果。
// 名称：BN_mod_inverse
// 地址：0x8e76c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIGNUM * BN_mod_inverse(BIGNUM *ret,BIGNUM *a,BIGNUM *n,BN_CTX *ctx)

{
  BIGNUM *pBVar1;
  int local_c;

  pBVar1 = (BIGNUM *)FUN_0008e0fc(ret);
  if (local_c == 0) {
    return pBVar1;
  }
  ERR_put_error(3,0x6e,0x6c,"crypto/bn/bn_gcd.c",0x83);
  return pBVar1;
}
