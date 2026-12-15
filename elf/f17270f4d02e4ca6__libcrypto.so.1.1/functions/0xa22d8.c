// 功能：实现 CONF_load_fp：查询、读取或获取所需数据；调用 BIO_new_fp、ERR_put_error、CONF_load_bio、BIO_free，使用字符串 "crypto/conf/conf_lib.c"，根据条件分支处理，返回处理结果。
// 名称：CONF_load_fp
// 地址：0xa22d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

lhash_st_CONF_VALUE * CONF_load_fp(lhash_st_CONF_VALUE *conf,FILE *fp,long *eline)

{
  BIO *bp;
  lhash_st_CONF_VALUE *plVar1;

  bp = BIO_new_fp(fp,0);
  if (bp == (BIO *)0x0) {
    ERR_put_error(0xe,0x67,7,"crypto/conf/conf_lib.c",0x4a);
    plVar1 = (lhash_st_CONF_VALUE *)0x0;
  }
  else {
    plVar1 = CONF_load_bio(conf,bp,eline);
    BIO_free(bp);
  }
  return plVar1;
}
