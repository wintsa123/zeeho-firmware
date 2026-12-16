// 功能：通过过程链接表转发对 _CONF_new_section 的调用。
// 名称：_CONF_new_section
// 地址：0xe8da0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

CONF_VALUE * _CONF_new_section(CONF *conf,char *section)

{
  CONF_VALUE *pCVar1;

  pCVar1 = _CONF_new_section(conf,section);
  return pCVar1;
}
