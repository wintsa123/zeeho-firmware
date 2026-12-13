// 功能：功能未能确认；可见对 __errno_location、strtoul 的调用。
// 名称：strtou32_adaptor
// 地址：0x5d5b0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::strtou32_adaptor(char const*, char**, int) */

void google::protobuf::strtou32_adaptor(char *param_1,char **param_2,int param_3)

{
  int *piVar1;
  int iVar2;

  piVar1 = __errno_location();
  iVar2 = *piVar1;
  *piVar1 = 0;
  strtoul(param_1,param_2,param_3);
  if (*piVar1 == 0) {
    *piVar1 = iVar2;
  }
  return;
}
