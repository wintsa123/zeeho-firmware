// 功能：通过过程链接表转发对 _CONF_add_string 的调用。
// 名称：_CONF_add_string
// 地址：0xe3c14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int _CONF_add_string(CONF *conf,CONF_VALUE *section,CONF_VALUE *value)

{
  int iVar1;

  iVar1 = _CONF_add_string(conf,section,value);
  return iVar1;
}
