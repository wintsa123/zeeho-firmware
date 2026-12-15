// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_MONT_CTX_free、BN_free、BN_CTX_new、BN_MONT_CTX_new、BN_MONT_CTX_set，使用字符串 "crypto/ec/ecp_mont.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cdb58
// 地址：0xcdb58
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000cdb58(int param_1,BIGNUM *param_2,undefined4 param_3,undefined4 param_4,BN_CTX *param_5)

{
  BN_MONT_CTX *mont;
  int iVar1;
  BIGNUM *a;
  BIGNUM *pBVar2;
  int iVar3;
  BN_CTX *c;

  c = (BN_CTX *)0x0;
  BN_MONT_CTX_free(*(BN_MONT_CTX **)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0x4c) = 0;
  BN_free(*(BIGNUM **)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (param_5 == (BN_CTX *)0x0) {
    c = BN_CTX_new();
    if (c == (BN_CTX *)0x0) {
      return 0;
    }
    mont = BN_MONT_CTX_new();
    param_5 = c;
  }
  else {
    mont = BN_MONT_CTX_new();
  }
  if (mont == (BN_MONT_CTX *)0x0) {
    iVar1 = 0;
    a = (BIGNUM *)0x0;
  }
  else {
    iVar1 = BN_MONT_CTX_set(mont,param_2,param_5);
    if (iVar1 == 0) {
      ERR_put_error(0x10,0xbd,3,"crypto/ec/ecp_mont.c",0x9d);
      iVar1 = 0;
      a = (BIGNUM *)0x0;
    }
    else {
      a = BN_new();
      iVar1 = 0;
      if (a != (BIGNUM *)0x0) {
        pBVar2 = BN_value_one();
        iVar3 = BN_to_montgomery(a,pBVar2,mont,param_5);
        iVar1 = 0;
        if (iVar3 != 0) {
          *(BN_MONT_CTX **)(param_1 + 0x4c) = mont;
          *(BIGNUM **)(param_1 + 0x50) = a;
          a = (BIGNUM *)0x0;
          iVar1 = FUN_000f7180(param_1,param_2,param_3,param_4,param_5);
          mont = (BN_MONT_CTX *)0x0;
          if (iVar1 == 0) {
            BN_MONT_CTX_free(*(BN_MONT_CTX **)(param_1 + 0x4c));
            *(undefined4 *)(param_1 + 0x4c) = 0;
            BN_free(*(BIGNUM **)(param_1 + 0x50));
            *(undefined4 *)(param_1 + 0x50) = 0;
            mont = (BN_MONT_CTX *)0x0;
            a = (BIGNUM *)0x0;
          }
        }
      }
    }
  }
  BN_free(a);
  BN_CTX_free(c);
  BN_MONT_CTX_free(mont);
  return iVar1;
}
