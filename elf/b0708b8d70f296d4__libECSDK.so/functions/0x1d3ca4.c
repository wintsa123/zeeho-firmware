// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_read、EVP_DigestUpdate、BIO_clear_flags、BIO_copy_next_retry，根据条件分支处理，返回处理结果。
// 名称：FUN_001d3ca4
// 地址：0x1d3ca4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t FUN_001d3ca4(BIO *param_1,void *param_2,int param_3)

{
  size_t sVar1;
  size_t cnt;
  int iVar2;
  EVP_MD_CTX *ctx;
  bool bVar3;

  cnt = 0;
  if (((param_2 != (void *)0x0) && (ctx = param_1->ptr, cnt = 0, ctx != (EVP_MD_CTX *)0x0)) &&
     (cnt = 0, param_1->next_bio != (BIO *)0x0)) {
    cnt = BIO_read(param_1->next_bio,param_2,param_3);
    bVar3 = param_1->init != 0;
    sVar1 = 0;
    if (bVar3) {
      sVar1 = cnt;
    }
    if (((bVar3 && cnt != 0) && -1 < (int)sVar1) &&
       (iVar2 = EVP_DigestUpdate(ctx,param_2,cnt), iVar2 < 1)) {
      cnt = 0xffffffff;
    }
    else {
      BIO_clear_flags(param_1,0xf);
      BIO_copy_next_retry(param_1);
    }
  }
  return cnt;
}
