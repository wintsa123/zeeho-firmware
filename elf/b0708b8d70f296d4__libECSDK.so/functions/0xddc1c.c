// 功能：通过过程链接表转发对 NCONF_load_bio 的调用。
// 名称：NCONF_load_bio
// 地址：0xddc1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int NCONF_load_bio(CONF *conf,BIO *bp,long *eline)

{
  int iVar1;

  iVar1 = NCONF_load_bio(conf,bp,eline);
  return iVar1;
}
