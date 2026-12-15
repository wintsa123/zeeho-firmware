// 功能：实现 EVP_PKEY_verify：检查条件或比较数据并返回判断结果；调用 ERR_put_error，使用字符串 "crypto/evp/pmeth_fn.c"，根据条件分支处理，读写参数对象字段。
// 名称：EVP_PKEY_verify
// 地址：0x10ff54
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_verify(EVP_PKEY_CTX *ctx,uchar *sig,size_t siglen,uchar *tbs,size_t tbslen)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (((ctx == (EVP_PKEY_CTX *)0x0) || (*(int *)ctx == 0)) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)ctx + 0x30), UNRECOVERED_JUMPTABLE == (code *)0x0))
  {
    ERR_put_error(6,0x8e,0x96,"crypto/evp/pmeth_fn.c",0x5b);
    iVar1 = -2;
  }
  else {
    if (*(int *)(ctx + 0x10) == 0x10) {
                    /* WARNING: Could not recover jumptable at 0x0010ff70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)();
      return iVar1;
    }
    ERR_put_error(6,0x8e,0x97,"crypto/evp/pmeth_fn.c",0x60);
    iVar1 = -1;
  }
  return iVar1;
}
