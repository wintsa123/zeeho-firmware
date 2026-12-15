// 功能：实现 direct_snputs：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：direct_snputs
// 地址：0x1ee74
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

char * direct_snputs(char *param_1,int param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;

  if (param_3 == 0) {
    return (char *)0x0;
  }
  if (param_3 < 2) {
    *param_1 = '\0';
    return param_1;
  }
  pcVar1 = (char *)(param_2 + -1);
  pcVar3 = param_1;
  do {
    pcVar1 = pcVar1 + 1;
    pcVar2 = pcVar3;
    if (*pcVar1 == '\0') break;
    pcVar2 = pcVar3 + 1;
    *pcVar3 = *pcVar1;
    pcVar3 = pcVar2;
  } while (pcVar2 != param_1 + (param_3 - 1));
  *pcVar2 = '\0';
  return param_1;
}
