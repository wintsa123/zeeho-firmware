// 功能：实现 xmlStrncmp：处理相关业务逻辑；调用 strncmp，根据条件分支处理，返回处理结果。
// 名称：xmlStrncmp
// 地址：0x6f674
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlStrncmp(char *param_1,char *param_2,size_t param_3)

{
  int iVar1;

  if (((int)param_3 < 1) || (param_1 == param_2)) {
    iVar1 = 0;
  }
  else if (param_1 == (char *)0x0) {
    iVar1 = -1;
  }
  else {
    if (param_2 != (char *)0x0) {
      iVar1 = strncmp(param_1,param_2,param_3);
      return iVar1;
    }
    iVar1 = 1;
  }
  return iVar1;
}
