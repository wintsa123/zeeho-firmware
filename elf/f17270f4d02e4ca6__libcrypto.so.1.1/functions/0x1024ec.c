// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_get_data、BIO_next、BIO_get_init、EVP_DigestInit_ex、EVP_MD_CTX_copy_ex，按多分支选择处理路径，返回处理结果。
// 名称：FUN_001024ec
// 地址：0x1024ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

long FUN_001024ec(BIO *param_1,int param_2,long param_3,EVP_MD *param_4)

{
  EVP_MD_CTX *ctx;
  BIO *bp;
  EVP_MD_CTX *out;
  int iVar1;
  long lVar2;

  ctx = (EVP_MD_CTX *)BIO_get_data();
  bp = BIO_next(param_1);
  if (param_2 < 0x79) {
    if (param_2 < 0x65) {
      if (param_2 == 1) {
        iVar1 = BIO_get_init(param_1);
        if (iVar1 == 0) {
          return 0;
        }
        iVar1 = EVP_DigestInit_ex(ctx,ctx->digest,(ENGINE *)0x0);
        if (iVar1 < 1) {
          return iVar1;
        }
      }
      else if (param_2 == 0xc) {
        out = (EVP_MD_CTX *)BIO_get_data(param_4);
        iVar1 = EVP_MD_CTX_copy_ex(out,ctx);
        if (iVar1 == 0) {
          return 0;
        }
        BIO_set_init(param_1,1);
        return 1;
      }
    }
    else {
      switch(param_2) {
      case 0x65:
        BIO_clear_flags(param_1,0xf);
        lVar2 = BIO_ctrl(bp,0x65,param_3,param_4);
        BIO_copy_next_retry(param_1);
        return lVar2;
      case 0x6f:
        iVar1 = EVP_DigestInit_ex(ctx,param_4,(ENGINE *)0x0);
        if (iVar1 < 1) {
          return iVar1;
        }
        BIO_set_init(param_1,1);
        return iVar1;
      case 0x70:
        iVar1 = BIO_get_init(param_1);
        if (iVar1 == 0) {
          return 0;
        }
        param_4->type = (int)ctx->digest;
        return 1;
      case 0x78:
        param_4->type = (int)ctx;
        BIO_set_init(param_1);
        return 1;
      }
    }
  }
  else if (param_2 == 0x94) {
    iVar1 = BIO_get_init(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    BIO_set_data(param_1,param_4);
    return 1;
  }
  lVar2 = BIO_ctrl(bp,param_2,param_3,param_4);
  return lVar2;
}
