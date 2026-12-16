// 功能：实现 th_brk_line：处理相关业务逻辑；调用 strlen、malloc、th_brk、strcpy、free，操作全局量 LAB_00012a40，根据条件分支处理，包含循环遍历。
// 名称：th_brk_line
// 地址：0x129cc
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

int th_brk_line(char *param_1,char *param_2,uint param_3,char *param_4)

{
  size_t sVar1;
  void *__ptr;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;

  sVar1 = strlen(param_1);
  __ptr = malloc(sVar1 << 2);
  iVar2 = th_brk(param_1,__ptr,sVar1);
  sVar1 = strlen(param_4);
  pcVar7 = param_2;
  if (iVar2 < 1 || param_3 < 2) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    piVar9 = (int *)((int)__ptr + -4);
    iVar8 = 0;
    do {
      piVar9 = piVar9 + 1;
      iVar3 = *piVar9;
      pcVar4 = param_1 + iVar5 + -1;
      while (iVar5 < iVar3) {
        pcVar4 = pcVar4 + 1;
        param_3 = param_3 - 1;
        iVar5 = iVar5 + 1;
        *pcVar7 = *pcVar4;
        pcVar6 = pcVar7 + 1;
        pcVar7 = pcVar7 + 1;
        if (param_3 == 1) goto LAB_00012a40;
      }
      if (sVar1 + 1 < param_3) {
        strcpy(pcVar7,param_4);
        param_3 = param_3 - sVar1;
        pcVar7 = pcVar7 + sVar1;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar2 && 1 < param_3);
  }
  pcVar6 = pcVar7;
  if (1 < param_3) {
    param_1 = param_1 + iVar5 + -1;
    do {
      param_1 = param_1 + 1;
      if (*param_1 == '\0') break;
      pcVar4 = pcVar6 + 1;
      *pcVar6 = *param_1;
      pcVar6 = pcVar4;
    } while (pcVar4 != pcVar7 + (param_3 - 1));
  }
LAB_00012a40:
  *pcVar6 = '\0';
  free(__ptr);
  return (int)pcVar6 - (int)param_2;
}
