// 功能：实现 BUF_strnlen：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：BUF_strnlen
// 地址：0x1ce440
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BUF_strnlen(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;

  if (param_2 == 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  pcVar4 = param_1 + 1;
  pcVar3 = param_1 + param_2;
  if (pcVar3 == pcVar4) {
    return (int)pcVar3 - (int)param_1;
  }
  cVar1 = *pcVar4;
  pcVar2 = param_1 + 2;
  while( true ) {
    if (cVar1 == '\0') {
      return (int)pcVar4 - (int)param_1;
    }
    if (pcVar3 == pcVar2) break;
    cVar1 = *pcVar2;
    pcVar4 = pcVar2;
    pcVar2 = pcVar2 + 1;
  }
  return (int)pcVar3 - (int)param_1;
}
