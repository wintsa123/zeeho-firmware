// 功能：实现 EVP_DigestVerify：检查条件或比较数据并返回判断结果；调用 EVP_DigestUpdate、EVP_DigestVerifyFinal，根据条件分支处理，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：EVP_DigestVerify
// 地址：0x10d5f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_DigestVerify(EVP_MD_CTX *param_1,uchar *param_2,size_t param_3,void *param_4,size_t param_5)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)param_1->pctx + 0x70);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0010d60e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)();
    return iVar1;
  }
  iVar1 = EVP_DigestUpdate(param_1,param_4,param_5);
  if (iVar1 < 1) {
    return -1;
  }
  iVar1 = EVP_DigestVerifyFinal(param_1,param_2,param_3);
  return iVar1;
}
