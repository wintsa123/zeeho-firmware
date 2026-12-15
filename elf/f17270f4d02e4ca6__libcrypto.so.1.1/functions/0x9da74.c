// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_ALGOR_get0、OBJ_obj2nid、OBJ_nid2sn、EVP_get_digestbyname、ERR_put_error，使用字符串 "crypto/cms/cms_lib.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0009da74
// 地址：0x9da74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * FUN_0009da74(X509_ALGOR *param_1)

{
  int n;
  char *name;
  EVP_MD *parg;
  BIO_METHOD *type;
  BIO *bp;
  long lVar1;
  ASN1_OBJECT *local_14 [2];

  X509_ALGOR_get0(local_14,(int *)0x0,(void **)0x0,param_1);
  n = OBJ_obj2nid(local_14[0]);
  name = OBJ_nid2sn(n);
  parg = EVP_get_digestbyname(name);
  if (parg == (EVP_MD *)0x0) {
    ERR_put_error(0x2e,0x74,0x95,"crypto/cms/cms_lib.c",0x126);
    bp = (BIO *)0x0;
  }
  else {
    type = BIO_f_md();
    bp = BIO_new(type);
    if ((bp != (BIO *)0x0) && (lVar1 = BIO_ctrl(bp,0x6f,0,parg), lVar1 != 0)) {
      return bp;
    }
    ERR_put_error(0x2e,0x74,0x77,"crypto/cms/cms_lib.c",300);
  }
  BIO_free(bp);
  return (BIO *)0x0;
}
