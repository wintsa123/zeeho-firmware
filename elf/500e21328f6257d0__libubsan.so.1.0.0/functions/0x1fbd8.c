// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001fbd8
// 地址：0x1fbd8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

char * FUN_0001fbd8(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;

  pcVar7 = (char *)0x0;
  cVar4 = *param_1;
  pcVar2 = param_1;
  while (cVar4 != '\0') {
    pcVar7 = pcVar2 + (1 - (int)param_1);
    pcVar2 = pcVar2 + 1;
    cVar4 = *pcVar2;
  }
  pcVar2 = param_2;
  if (*param_2 == '\0') {
    pcVar1 = (char *)0x0;
  }
  else {
    do {
      pcVar1 = pcVar2 + (1 - (int)param_2);
      pcVar2 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
    if (pcVar7 < pcVar1) {
      return (char *)0x0;
    }
    pcVar7 = pcVar7 + -(int)pcVar1;
  }
  pcVar2 = param_1 + -1;
  pcVar6 = pcVar2 + (int)pcVar1;
  do {
    pcVar2 = pcVar2 + 1;
    if (pcVar1 == (char *)0x0) {
      return pcVar2;
    }
    pcVar3 = pcVar2;
    pcVar5 = param_2;
    cVar4 = *param_2;
    while (*pcVar3 == cVar4) {
      bVar8 = pcVar3 == pcVar6;
      pcVar3 = pcVar3 + 1;
      if (bVar8) {
        return pcVar2;
      }
      pcVar5 = pcVar5 + 1;
      cVar4 = *pcVar5;
    }
    pcVar6 = pcVar6 + 1;
  } while (pcVar2 + (1 - (int)param_1) <= pcVar7);
  return (char *)0x0;
}
