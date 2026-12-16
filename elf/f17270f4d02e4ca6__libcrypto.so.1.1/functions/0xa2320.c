// 功能：实现 NCONF_load_fp：查询、读取或获取所需数据；调用 BIO_new_fp、ERR_put_error、NCONF_load_bio、BIO_free，使用字符串 "crypto/conf/conf_lib.c"，根据条件分支处理，返回处理结果。
// 名称：NCONF_load_fp
// 地址：0xa2320
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int NCONF_load_fp(CONF *conf,FILE *fp,long *eline)

{
  BIO *bp;
  int iVar1;

  bp = BIO_new_fp(fp,0);
  if (bp == (BIO *)0x0) {
    ERR_put_error(0xe,0x72,7,"crypto/conf/conf_lib.c",0xdf);
    return 0;
  }
  iVar1 = NCONF_load_bio(conf,bp,eline);
  BIO_free(bp);
  return iVar1;
}
