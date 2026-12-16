// 功能：通过过程链接表转发对 ENGINE_set_name 的调用。
// 名称：ENGINE_set_name
// 地址：0x10ff8
// 组件：lib4758cca.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_name(ENGINE *e,char *name)

{
  int iVar1;

  iVar1 = ENGINE_set_name(e,name);
  return iVar1;
}
