// 功能：通过过程链接表转发对 CONF_dump_bio 的调用。
// 名称：CONF_dump_bio
// 地址：0xe6b7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CONF_dump_bio(lhash_st_CONF_VALUE *conf,BIO *out)

{
  int iVar1;

  iVar1 = CONF_dump_bio(conf,out);
  return iVar1;
}
