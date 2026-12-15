// 功能：实现 envz_entry：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：envz_entry
// 地址：0x41dcc980
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * envz_entry(char *param_1,int param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;

  if (param_2 == 0) {
    return (char *)0x0;
  }
  while( true ) {
    pcVar4 = param_3;
    pcVar3 = param_1;
    while( true ) {
      pcVar6 = pcVar3;
      cVar1 = *pcVar6;
      pcVar5 = pcVar4 + 1;
      cVar2 = *pcVar4;
      if (cVar2 == '=' || (cVar2 == '\0' || cVar2 != cVar1)) break;
      param_2 = param_2 + -1;
      pcVar4 = pcVar5;
      pcVar3 = pcVar6 + 1;
      if (param_2 == 0) {
        if (pcVar6[1] != '=' && pcVar6[1] != '\0') {
          return (char *)0x0;
        }
        cVar1 = *pcVar5;
        if (cVar1 != '=' && cVar1 != '\0') {
          param_1 = (char *)0x0;
        }
        return param_1;
      }
    }
    if ((cVar1 == '=' || cVar1 == '\0') && (*pcVar4 == '=' || *pcVar4 == '\0')) break;
    while (cVar1 != '\0') {
      param_2 = param_2 + -1;
      if (param_2 == 0) {
        return (char *)0x0;
      }
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    param_2 = param_2 + -1;
    param_1 = pcVar6 + 1;
    if (param_2 == 0) {
      return (char *)0x0;
    }
  }
  return param_1;
}
