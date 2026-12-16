// 功能：实现 PEM_SignFinal：转换、编码或序列化数据；调用 EVP_PKEY_size、CRYPTO_malloc、ERR_put_error、EVP_SignFinal、EVP_EncodeBlock，使用字符串 "crypto/pem/pem_sign.c"，根据条件分支处理，返回处理结果。
// 名称：PEM_SignFinal
// 地址：0x1284bc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PEM_SignFinal(EVP_MD_CTX *ctx,uchar *sigret,uint *siglen,EVP_PKEY *pkey)

{
  int iVar1;
  uchar *md;
  uint uVar2;
  uint local_24 [2];

  iVar1 = EVP_PKEY_size(pkey);
  md = CRYPTO_malloc(iVar1 + 2,"crypto/pem/pem_sign.c",0x22);
  if (md == (uchar *)0x0) {
    ERR_put_error(9,0x70,0x41,"crypto/pem/pem_sign.c",0x24);
    iVar1 = 0;
  }
  else {
    iVar1 = EVP_SignFinal(ctx,md,local_24,pkey);
    if (iVar1 < 1) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
      uVar2 = EVP_EncodeBlock(sigret,md,local_24[0]);
      *siglen = uVar2;
    }
  }
  CRYPTO_free(md);
  return iVar1;
}
