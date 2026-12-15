// 功能：实现 ns_samename：处理相关业务逻辑；调用 ns_makecanon、strcasecmp，根据条件分支处理，返回处理结果。
// 名称：ns_samename
// 地址：0x18d08
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int ns_samename(char *param_1,char *param_2)

{
  int iVar1;
  char acStack_818 [1028];
  char acStack_414 [1028];

  iVar1 = ns_makecanon(param_1,acStack_818,0x401);
  if (-1 < iVar1) {
    iVar1 = ns_makecanon(param_2,acStack_414,0x401);
    if (-1 < iVar1) {
      iVar1 = strcasecmp(acStack_818,acStack_414);
      return (uint)(iVar1 == 0);
    }
  }
  return -1;
}
