// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_CTX_new、BN_CTX_start、BN_get0_nist_prime_192、BN_ucmp、BN_get0_nist_prime_224，使用字符串 "crypto/ec/ecp_nist.c"，并访问全局量 LAB_000cddf6，根据条件分支处理。
// 名称：FUN_000cddb4
// 地址：0xcddb4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000cddb4(int param_1,BIGNUM *param_2,undefined4 param_3,undefined4 param_4,BN_CTX *param_5)

{
  BIGNUM *pBVar1;
  int iVar2;
  undefined4 uVar3;
  BN_CTX *c;

  c = (BN_CTX *)0x0;
  if ((param_5 == (BN_CTX *)0x0) && (param_5 = BN_CTX_new(), c = param_5, param_5 == (BN_CTX *)0x0))
  {
    return 0;
  }
  BN_CTX_start(param_5);
  pBVar1 = BN_get0_nist_prime_192();
  iVar2 = BN_ucmp(pBVar1,param_2);
  if (iVar2 == 0) {
    *(code **)(param_1 + 0x54) = BN_nist_mod_192 + 1;
  }
  else {
    pBVar1 = BN_get0_nist_prime_224();
    iVar2 = BN_ucmp(pBVar1,param_2);
    if (iVar2 == 0) {
      *(code **)(param_1 + 0x54) = BN_nist_mod_224 + 1;
    }
    else {
      pBVar1 = BN_get0_nist_prime_256();
      iVar2 = BN_ucmp(pBVar1,param_2);
      if (iVar2 == 0) {
        *(code **)(param_1 + 0x54) = BN_nist_mod_256 + 1;
      }
      else {
        pBVar1 = BN_get0_nist_prime_384();
        iVar2 = BN_ucmp(pBVar1,param_2);
        if (iVar2 == 0) {
          *(code **)(param_1 + 0x54) = BN_nist_mod_384 + 1;
        }
        else {
          pBVar1 = BN_get0_nist_prime_521();
          iVar2 = BN_ucmp(pBVar1,param_2);
          if (iVar2 != 0) {
            uVar3 = 0;
            ERR_put_error(0x10,0xca,0x87,"crypto/ec/ecp_nist.c",0x6b);
            goto LAB_000cddf6;
          }
          *(code **)(param_1 + 0x54) = BN_nist_mod_521 + 1;
        }
      }
    }
  }
  uVar3 = FUN_000f7180(param_1,param_2,param_3,param_4,param_5);
LAB_000cddf6:
  BN_CTX_end(param_5);
  BN_CTX_free(c);
  return uVar3;
}
