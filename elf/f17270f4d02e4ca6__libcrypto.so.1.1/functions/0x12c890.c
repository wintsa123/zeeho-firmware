// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_find_type、ERR_put_error、BIO_ctrl、EVP_MD_CTX_md、EVP_MD_type，使用字符串 "crypto/pkcs7/pk7_doit.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0012c890
// 地址：0x12c890
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * FUN_0012c890(undefined4 *param_1,BIO *param_2,int param_3)

{
  EVP_MD *md;
  int iVar1;
  BIO *bp;

  while( true ) {
    bp = BIO_find_type(param_2,0x208);
    if (bp == (BIO *)0x0) {
      ERR_put_error(0x21,0x7f,0x6c,"crypto/pkcs7/pk7_doit.c",0x253);
      return (BIO *)0x0;
    }
    BIO_ctrl(bp,0x78,0,param_1);
    if ((EVP_MD_CTX *)*param_1 == (EVP_MD_CTX *)0x0) break;
    md = EVP_MD_CTX_md((EVP_MD_CTX *)*param_1);
    iVar1 = EVP_MD_type(md);
    if (iVar1 == param_3) {
      return bp;
    }
    param_2 = BIO_next(bp);
  }
  ERR_put_error(0x21,0x7f,0x44,"crypto/pkcs7/pk7_doit.c",0x259);
  return (BIO *)0x0;
}
