// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_CTX_new、ERR_put_error、BN_CTX_start、BN_CTX_get、BN_GF2m_mod_arr，使用字符串 "crypto/ec/ec2_smpl.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c473c
// 地址：0xc473c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000c473c(int param_1,BN_CTX *param_2)

{
  BIGNUM *pBVar1;
  int iVar2;
  bool bVar3;
  BN_CTX *pBVar4;

  pBVar4 = (BN_CTX *)0x0;
  if ((param_2 == (BN_CTX *)0x0) &&
     (param_2 = BN_CTX_new(), pBVar4 = param_2, param_2 == (BN_CTX *)0x0)) {
    ERR_put_error(0x10,0x9f,0x41,"crypto/ec/ec2_smpl.c",0xb8);
    bVar3 = false;
  }
  else {
    BN_CTX_start(param_2);
    pBVar1 = BN_CTX_get(param_2);
    if ((pBVar1 == (BIGNUM *)0x0) ||
       (iVar2 = BN_GF2m_mod_arr(pBVar1,*(undefined4 *)(param_1 + 0x44),param_1 + 0x28), iVar2 == 0))
    {
      bVar3 = false;
    }
    else {
      iVar2 = BN_is_zero(pBVar1);
      bVar3 = iVar2 == 0;
    }
    BN_CTX_end(param_2);
    param_2 = pBVar4;
  }
  BN_CTX_free(param_2);
  return bVar3;
}
