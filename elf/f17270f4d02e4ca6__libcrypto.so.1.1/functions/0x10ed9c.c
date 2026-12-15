// 功能：实现 EVP_OpenInit：初始化、分配或创建对象并建立所需关联；调用 EVP_CIPHER_CTX_reset、EVP_DecryptInit_ex、EVP_PKEY_id、EVP_PKEY_size、CRYPTO_malloc，使用字符串 "crypto/evp/p_open.c"，根据条件分支处理，返回处理结果。
// 名称：EVP_OpenInit
// 地址：0x10ed9c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_OpenInit(EVP_CIPHER_CTX *ctx,EVP_CIPHER *type,uchar *ek,int ekl,uchar *iv,EVP_PKEY *priv)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uchar *dec_key;

  if (type != (EVP_CIPHER *)0x0) {
    EVP_CIPHER_CTX_reset();
    iVar1 = EVP_DecryptInit_ex(ctx,type,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (priv == (EVP_PKEY *)0x0) {
    return 1;
  }
  iVar1 = EVP_PKEY_id(priv);
  if (iVar1 == 6) {
    iVar1 = EVP_PKEY_size(priv);
    dec_key = CRYPTO_malloc(iVar1 + 2,"crypto/evp/p_open.c",0x2b);
    if (dec_key == (uchar *)0x0) {
      ERR_put_error(6,0x66,0x41,"crypto/evp/p_open.c",0x2e);
      iVar3 = 0;
    }
    else {
      iVar3 = EVP_PKEY_decrypt_old(dec_key,ek,ekl,priv);
      if (iVar3 < 1) {
        iVar3 = 0;
      }
      else {
        iVar2 = EVP_CIPHER_CTX_set_key_length(ctx,iVar3);
        iVar3 = 0;
        if (iVar2 != 0) {
          iVar2 = EVP_DecryptInit_ex(ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,dec_key,iv);
          iVar3 = 0;
          if (iVar2 != 0) {
            iVar3 = 1;
          }
        }
      }
    }
  }
  else {
    ERR_put_error(6,0x66,0x6a,"crypto/evp/p_open.c",0x26);
    iVar1 = 0;
    iVar3 = 0;
    dec_key = (uchar *)0x0;
  }
  CRYPTO_clear_free(dec_key,iVar1,"crypto/evp/p_open.c",0x3c);
  return iVar3;
}
