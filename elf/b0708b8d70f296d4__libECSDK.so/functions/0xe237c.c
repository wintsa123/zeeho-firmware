// 功能：通过过程链接表转发对 CONF_modules_load 的调用。
// 名称：CONF_modules_load
// 地址：0xe237c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CONF_modules_load(CONF *cnf,char *appname,ulong flags)

{
  int iVar1;

  iVar1 = CONF_modules_load(cnf,appname,flags);
  return iVar1;
}
