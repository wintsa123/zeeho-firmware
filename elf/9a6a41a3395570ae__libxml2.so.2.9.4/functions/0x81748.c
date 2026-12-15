// 功能：实现 xmlStrncmp：处理相关业务逻辑；调用 SBORROW4、strncmp，根据条件分支处理，返回处理结果。
// 名称：xmlStrncmp
// 地址：0x81748
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlStrncmp(char *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  bool bVar3;

  bVar3 = param_1 == param_2;
  sVar1 = (int)param_1 - (int)param_2;
  if (!bVar3) {
    sVar1 = param_3;
  }
  if ((bVar3 || param_3 == 0) || (int)sVar1 < 0 != (bVar3 && SBORROW4((int)param_1,(int)param_2))) {
    return 0;
  }
  if (param_1 == (char *)0x0) {
    return -1;
  }
  if (param_2 == (char *)0x0) {
    return 1;
  }
  iVar2 = strncmp(param_1,param_2,param_3);
  return iVar2;
}
