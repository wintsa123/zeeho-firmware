// 功能：通过过程链接表转发对 _CONF_get_string 的调用。
// 名称：_CONF_get_string
// 地址：0xde478
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * _CONF_get_string(CONF *conf,char *section,char *name)

{
  char *pcVar1;

  pcVar1 = _CONF_get_string(conf,section,name);
  return pcVar1;
}
