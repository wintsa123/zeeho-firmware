// 功能：通过过程链接表转发对 NCONF_get_section 的调用。
// 名称：NCONF_get_section
// 地址：0xe4e78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_CONF_VALUE * NCONF_get_section(CONF *conf,char *section)

{
  stack_st_CONF_VALUE *psVar1;

  psVar1 = NCONF_get_section(conf,section);
  return psVar1;
}
