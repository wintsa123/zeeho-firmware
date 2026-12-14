// 功能：实现 strto32_adaptor：处理相关业务逻辑；调用 google::protobuf::strto32_adaptor、__errno_location、strtol，根据条件分支处理，返回处理结果。
// 名称：strto32_adaptor
// 地址：0x5d588
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::strto32_adaptor(char const*, char**, int) */

void google::protobuf::strto32_adaptor(char *param_1,char **param_2,int param_3)

{
  int *piVar1;
  int iVar2;

  piVar1 = __errno_location();
  iVar2 = *piVar1;
  *piVar1 = 0;
  strtol(param_1,param_2,param_3);
  if (*piVar1 == 0) {
    *piVar1 = iVar2;
  }
  return;
}
