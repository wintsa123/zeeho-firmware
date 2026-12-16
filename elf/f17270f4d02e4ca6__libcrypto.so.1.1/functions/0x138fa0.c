// 功能：实现 RSA_generate_key_ex：处理相关业务逻辑；调用 RSA_generate_multi_prime_key，根据条件分支处理，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：RSA_generate_key_ex
// 地址：0x138fa0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_generate_key_ex(RSA *rsa,int bits,BIGNUM *e,BN_GENCB *cb)

{
  int iVar1;
  _func_1770 *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = rsa->meth->rsa_keygen;
  if (UNRECOVERED_JUMPTABLE == (_func_1770 *)0x0) {
    iVar1 = RSA_generate_multi_prime_key(rsa,bits,2,e,cb);
    return iVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00138fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*UNRECOVERED_JUMPTABLE)(rsa,bits,e,cb);
  return iVar1;
}
