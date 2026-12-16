// 功能：实现 ecBaseName：处理相关业务逻辑；调用 strrchr，根据条件分支处理，返回处理结果。
// 名称：ecBaseName
// 地址：0x184110
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * ecBaseName(char *param_1)

{
  char *pcVar1;

  pcVar1 = strrchr(param_1,0x2f);
  if (pcVar1 == (char *)0x0) {
    return param_1;
  }
  return pcVar1 + 1;
}
