// 功能：通过过程链接表转发对 NCONF_free 的调用。
// 名称：NCONF_free
// 地址：0xe85ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void NCONF_free(CONF *conf)

{
  NCONF_free(conf);
  return;
}
