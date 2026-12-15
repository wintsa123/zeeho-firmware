// 功能：实现 NCONF_load_bio：查询、读取或获取所需数据；调用 ERR_put_error，使用字符串 "crypto/conf/conf_lib.c"，根据条件分支处理，返回处理结果。
// 名称：NCONF_load_bio
// 地址：0xa2238
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int NCONF_load_bio(CONF *conf,BIO *bp,long *eline)

{
  int iVar1;

  if (conf == (CONF *)0x0) {
    ERR_put_error(0xe,0x6e,0x69,"crypto/conf/conf_lib.c",0xeb);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000a224a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*conf->meth->load_bio)(conf,bp,eline);
  return iVar1;
}
