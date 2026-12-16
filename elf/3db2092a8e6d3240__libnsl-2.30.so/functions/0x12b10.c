// 功能：通过过程链接表转发对 host2netname 的调用。
// 名称：host2netname
// 地址：0x12b10
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int host2netname(char *param_1,char *param_2,char *param_3)

{
  int iVar1;

  iVar1 = host2netname(param_1,param_2,param_3);
  return iVar1;
}
