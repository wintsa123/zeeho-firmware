// 功能：实现 xmlStrPrintf：处理相关业务逻辑；调用 vsnprintf，根据条件分支处理，返回处理结果。
// 名称：xmlStrPrintf
// 地址：0x6f922
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlStrPrintf(char *param_1,size_t param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_4;

  if ((param_1 == (char *)0x0) || (param_3 == (char *)0x0)) {
    iVar1 = -1;
  }
  else {
    uStack_4 = param_4;
    iVar1 = vsnprintf(param_1,param_2,param_3,&uStack_4);
    param_1[param_2 - 1] = '\0';
  }
  return iVar1;
}
