// 功能：实现 CsrStrNCpyZero：处理相关业务逻辑；调用 strncpy，返回处理结果。
// 名称：CsrStrNCpyZero
// 地址：0x26250
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

char * CsrStrNCpyZero(char *param_1,char *param_2,int param_3)

{
  strncpy(param_1,param_2,param_3 - 1U);
  param_1[param_3 - 1U] = '\0';
  return param_1;
}
