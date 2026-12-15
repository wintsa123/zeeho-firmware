// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 xmlNewNs、xmlStrEqual、snprintf，使用字符串 "ns_%d"，并访问全局量 LAB_000489c6，根据条件分支处理。
// 名称：FUN_000489a4
// 地址：0x489a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000489a4(int param_1,int param_2,undefined4 param_3,char *param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *param0;
  char local_5c [56];

  iVar5 = 0;
  param0 = param_4;
LAB_000489c6:
  piVar3 = *(int **)(param_2 + 0x30);
  if (piVar3 != (int *)0x0) goto LAB_000489d6;
LAB_00048a04:
  if ((((param_5 == 0) || (iVar4 = *(int *)(param_2 + 0x14), iVar4 == 0)) ||
      (iVar4 == *(int *)(iVar4 + 0x20))) ||
     ((param_1 == 0 || (iVar1 = *(int *)(iVar4 + 4), iVar1 == 0x12)))) {
LAB_00048a70:
    iVar5 = xmlNewNs(0,param_3,param0);
    if (iVar5 == 0) {
      return 0;
    }
    piVar3 = *(int **)(param_2 + 0x30);
    if (*(int **)(param_2 + 0x30) == (int *)0x0) {
      *(int *)(param_2 + 0x30) = iVar5;
      return iVar5;
    }
    do {
      piVar2 = piVar3;
      piVar3 = (int *)*piVar2;
    } while (piVar3 != (int *)0x0);
    *piVar2 = iVar5;
    return iVar5;
  }
  if ((((param0 == (char *)0x0) || ((*param0 != 'x' || (param0[1] != 'm')))) || (param0[2] != 'l'))
     || (param0[3] != '\0')) {
    do {
      if (iVar1 == 1) {
        for (piVar3 = *(int **)(iVar4 + 0x30); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          if ((param0 == (char *)piVar3[3]) || (iVar1 = xmlStrEqual(param0), iVar1 != 0)) {
            if (piVar3[2] == 0) goto LAB_00048a70;
            goto LAB_000489de;
          }
        }
      }
      else if (iVar1 == 0x11 || iVar1 == 6) goto LAB_00048a70;
      iVar4 = *(int *)(iVar4 + 0x14);
      if ((iVar4 == 0) || (iVar4 == *(int *)(iVar4 + 0x20))) goto LAB_00048a70;
      iVar1 = *(int *)(iVar4 + 4);
    } while( true );
  }
LAB_000489de:
  do {
    iVar5 = iVar5 + 1;
    if (iVar5 == 0x3e9) {
      return 0;
    }
    param0 = local_5c;
    if (param_4 == (char *)0x0) {
      snprintf(param0,0x32,"ns_%d",iVar5);
      goto LAB_000489c6;
    }
    snprintf(param0,0x32,"%.30s_%d",param_4,iVar5);
    piVar3 = *(int **)(param_2 + 0x30);
    while( true ) {
      if (piVar3 == (int *)0x0) goto LAB_00048a04;
LAB_000489d6:
      if ((param0 == (char *)piVar3[3]) || (iVar4 = xmlStrEqual(param0), iVar4 != 0)) break;
      piVar3 = (int *)*piVar3;
    }
  } while( true );
}
