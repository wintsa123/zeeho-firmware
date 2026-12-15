// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_f_md、BIO_new、OBJ_obj2nid、OBJ_nid2sn、EVP_get_digestbyname，使用字符串 "crypto/pkcs7/pk7_doit.c"，并访问全局量 LAB_0012c85c，根据条件分支处理。
// 名称：FUN_0012c800
// 地址：0x12c800
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0012c800(undefined4 *param_1,undefined4 *param_2)

{
  BIO_METHOD *type;
  BIO *bp;
  int iVar1;
  char *name;
  EVP_MD *parg;
  BIO *pBVar2;

  type = BIO_f_md();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    iVar1 = 0x3c;
  }
  else {
    iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*param_2);
    name = OBJ_nid2sn(iVar1);
    parg = EVP_get_digestbyname(name);
    if (parg == (EVP_MD *)0x0) {
      ERR_put_error(0x21,0x7d,0x6d,"crypto/pkcs7/pk7_doit.c",0x42);
      goto LAB_0012c85c;
    }
    BIO_ctrl(bp,0x6f,0,parg);
    if ((BIO *)*param_1 == (BIO *)0x0) {
      *param_1 = bp;
      return 1;
    }
    pBVar2 = BIO_push((BIO *)*param_1,bp);
    if (pBVar2 != (BIO *)0x0) {
      return 1;
    }
    iVar1 = 0x4a;
  }
  ERR_put_error(0x21,0x7d,0x20,"crypto/pkcs7/pk7_doit.c",iVar1);
LAB_0012c85c:
  BIO_free(bp);
  return 0;
}
