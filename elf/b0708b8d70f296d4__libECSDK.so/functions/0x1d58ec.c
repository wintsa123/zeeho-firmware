// 功能：实现 EVP_PKEY_sign：转换、编码或序列化数据；调用 ERR_put_error、EVP_PKEY_size，使用字符串 "pmeth_fn.c"，并访问全局量 LAB_001d590a，根据条件分支处理。
// 名称：EVP_PKEY_sign
// 地址：0x1d58ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_sign(EVP_PKEY_CTX *ctx,uchar *sig,size_t *siglen,uchar *tbs,size_t tbslen)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (((ctx == (EVP_PKEY_CTX *)0x0) || (iVar1 = *(int *)ctx, iVar1 == 0)) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x28), UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    ERR_put_error(6,0x8c,0x96,"pmeth_fn.c",0x6c);
    iVar1 = -2;
  }
  else if (*(int *)(ctx + 0x10) == 8) {
    if (-1 < *(int *)(iVar1 + 4) << 0x1e) {
LAB_001d590a:
                    /* WARNING: Could not recover jumptable at 0x001d5916. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)(ctx,sig,siglen,tbs);
      return iVar1;
    }
    uVar2 = EVP_PKEY_size(*(EVP_PKEY **)(ctx + 8));
    if (uVar2 == 0) {
      ERR_put_error(6,0x8c,0xab,"pmeth_fn.c",0x73);
      iVar1 = 0;
    }
    else if (sig == (uchar *)0x0) {
      *siglen = uVar2;
      iVar1 = 1;
    }
    else {
      if (uVar2 <= *siglen) {
        UNRECOVERED_JUMPTABLE = *(code **)(*(int *)ctx + 0x28);
        goto LAB_001d590a;
      }
      ERR_put_error(6,0x8c,0x9b,"pmeth_fn.c",0x73);
      iVar1 = 0;
    }
  }
  else {
    ERR_put_error(6,0x8c,0x97,"pmeth_fn.c",0x70);
    iVar1 = -1;
  }
  return iVar1;
}
