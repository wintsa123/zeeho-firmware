// 功能：通过过程链接表转发对 CONF_free 的调用。
// 名称：CONF_free
// 地址：0xe31d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CONF_free(lhash_st_CONF_VALUE *conf)

{
  CONF_free(conf);
  return;
}
