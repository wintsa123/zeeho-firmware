// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fputs、fprintf、fputc、FUN_00076268、FUN_00077660，使用字符串 "Type: NULL "，并访问全局量 LAB_00077720，按多分支选择处理路径。
// 名称：FUN_000776ac
// 地址：0x776ac
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000776ac(int *param_1,FILE *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int local_2c [2];

  if (param_1 == (int *)0x0) {
    fputs("Type: NULL\n",param_2);
    return;
  }
  fputs("Type: ",param_2);
  if ((char *)param_1[2] == (char *)0x0) {
    fputs("(no name) ",param_2);
  }
  else {
    fprintf(param_2,"\'%s\' ",(char *)param_1[2]);
  }
  if ((char *)param_1[0x1c] != (char *)0x0) {
    fprintf(param_2,"ns \'%s\' ",(char *)param_1[0x1c]);
  }
  switch(*param_1) {
  case 1:
    pcVar1 = "[basic] ";
    break;
  default:
    fprintf(param_2,"[unknown type %d] ",*param_1);
    goto LAB_00077720;
  case 4:
    pcVar1 = "[simple] ";
    break;
  case 5:
    pcVar1 = "[complex] ";
    break;
  case 6:
    pcVar1 = "[sequence] ";
    break;
  case 7:
    pcVar1 = "[choice] ";
    break;
  case 8:
    pcVar1 = "[all] ";
    break;
  case 0xb:
    pcVar1 = "[ur] ";
    break;
  case 0xc:
    pcVar1 = "[restriction] ";
    break;
  case 0xd:
    pcVar1 = "[extension] ";
  }
  fputs(pcVar1,param_2);
LAB_00077720:
  fputs("content: ",param_2);
  switch(param_1[0xd]) {
  case 0:
    pcVar1 = "[unknown] ";
    break;
  case 1:
    pcVar1 = "[empty] ";
    break;
  case 2:
    pcVar1 = "[element] ";
    break;
  case 3:
    pcVar1 = "[mixed] ";
    break;
  case 4:
    pcVar1 = "[simple] ";
    break;
  default:
    goto switchD_00077730_caseD_5;
  case 6:
    pcVar1 = "[basic] ";
    break;
  case 7:
    pcVar1 = "[any] ";
  }
  fputs(pcVar1,param_2);
switchD_00077730_caseD_5:
  fputc(10,param_2);
  if ((char *)param_1[0xe] != (char *)0x0) {
    fprintf(param_2,"  base type: \'%s\'",(char *)param_1[0xe]);
    if ((char *)param_1[0xf] == (char *)0x0) {
      fputc(10,param_2);
    }
    else {
      fprintf(param_2," ns \'%s\'\n",(char *)param_1[0xf]);
    }
  }
  piVar5 = (int *)param_1[0x1d];
  if (piVar5 != (int *)0x0) {
    iVar4 = 0;
    local_2c[0] = 0;
    if (piVar5[1] != 0) {
      fputs("  attributes:\n",param_2);
      for (; iVar4 < piVar5[1]; iVar4 = iVar4 + 1) {
        piVar6 = *(int **)(*piVar5 + iVar4 * 4);
        if (*piVar6 == 0x7d1) {
          fputs("  [prohibition] ",param_2);
          iVar3 = piVar6[2];
          iVar2 = piVar6[3];
        }
        else if (*piVar6 == 2000) {
          fputs("  [reference] ",param_2);
          iVar3 = piVar6[3];
          iVar2 = piVar6[4];
        }
        else {
          fputs("  [use] ",param_2);
          iVar3 = *(int *)(piVar6[3] + 8);
          iVar2 = *(int *)(piVar6[3] + 0x38);
        }
        pcVar1 = (char *)FUN_00076268(local_2c,iVar2,iVar3);
        fprintf(param_2,"\'%s\'\n",pcVar1);
        if (local_2c[0] != 0) {
          (*xmlFree)();
          local_2c[0] = 0;
        }
      }
    }
  }
  if (param_1[6] != 0) {
    FUN_00077660(param_2);
  }
  if ((*param_1 == 5) && (param_1[7] != 0)) {
    FUN_000762d4(param_1[7],param_2,1);
  }
  return;
}
