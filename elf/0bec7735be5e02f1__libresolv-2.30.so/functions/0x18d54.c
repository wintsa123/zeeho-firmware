// 功能：实现 ns_subdomain：处理相关业务逻辑；调用 ns_samename、ns_samedomain，根据条件分支处理，返回处理结果。
// 名称：ns_subdomain
// 地址：0x18d54
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int ns_subdomain(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = ns_samename(param_1,param_2);
  if (iVar1 == 1) {
    iVar1 = 0;
  }
  else {
    iVar2 = ns_samedomain(param_1,param_2);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}
