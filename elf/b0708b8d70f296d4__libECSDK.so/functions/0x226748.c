// 功能：实现 cms_DigestAlgorithm_init_bio：初始化、分配或创建对象并建立所需关联；调用 X509_ALGOR_get0、OBJ_obj2nid、OBJ_nid2sn、EVP_get_digestbyname、ERR_put_error，使用字符串 "cms_lib.c"，根据条件分支处理，返回处理结果。
// 名称：cms_DigestAlgorithm_init_bio
// 地址：0x226748
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIO * cms_DigestAlgorithm_init_bio(X509_ALGOR *param_1)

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
    ERR_put_error(0x2e,0x74,0x95,"cms_lib.c",0x16a);
    bp = (BIO *)0x0;
  }
  else {
    type = BIO_f_md();
    bp = BIO_new(type);
    if (bp == (BIO *)0x0) {
      ERR_put_error(0x2e,0x74,0x77,"cms_lib.c",0x16f);
      return (BIO *)0x0;
    }
    lVar1 = BIO_ctrl(bp,0x6f,0,parg);
    if (lVar1 == 0) {
      ERR_put_error(0x2e,0x74,0x77,"cms_lib.c",0x16f);
      BIO_free(bp);
      bp = (BIO *)0x0;
    }
  }
  return bp;
}
