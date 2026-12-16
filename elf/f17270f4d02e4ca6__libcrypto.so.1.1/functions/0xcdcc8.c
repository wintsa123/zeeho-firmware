// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_put_error、BN_mod_mul_montgomery，使用字符串 "crypto/ec/ecp_mont.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cdcc8
// 地址：0xcdcc8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000cdcc8(int param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  int iVar1;

  if (*(BN_MONT_CTX **)(param_1 + 0x4c) == (BN_MONT_CTX *)0x0) {
    ERR_put_error(0x10,0x83,0x6f,"crypto/ec/ecp_mont.c",0xbf);
    return 0;
  }
  iVar1 = BN_mod_mul_montgomery(param_2,param_3,param_4,*(BN_MONT_CTX **)(param_1 + 0x4c),param_5);
  return iVar1;
}
