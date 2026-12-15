// 功能：实现 CONF_load：查询、读取或获取所需数据；调用 BIO_new_file、ERR_put_error、CONF_load_bio、BIO_free，使用字符串 "rb"，根据条件分支处理，返回处理结果。
// 名称：CONF_load
// 地址：0xa228c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

lhash_st_CONF_VALUE * CONF_load(lhash_st_CONF_VALUE *conf,char *file,long *eline)

{
  BIO *bp;
  lhash_st_CONF_VALUE *plVar1;

  bp = BIO_new_file(file,"rb");
  if (bp == (BIO *)0x0) {
    ERR_put_error(0xe,100,2,"crypto/conf/conf_lib.c",0x39);
    plVar1 = (lhash_st_CONF_VALUE *)0x0;
  }
  else {
    plVar1 = CONF_load_bio(conf,bp,eline);
    BIO_free(bp);
  }
  return plVar1;
}
