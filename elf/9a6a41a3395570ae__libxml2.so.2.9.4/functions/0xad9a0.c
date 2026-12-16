// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000abcac、FUN_000ad928、xmlStrEqual，使用字符串 "adding states "，并访问全局量 LAB_000ada48，根据条件分支处理。
// 名称：FUN_000ad9a0
// 地址：0xad9a0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000ad9a0(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  if (param_2 == (int *)0x0 || param_3 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar3 = *param_2;
  iVar4 = param_2[1];
  if (iVar3 < iVar4) {
    iVar2 = param_2[2];
  }
  else {
    iVar2 = (*xmlRealloc)(param_2[2],iVar4 << 3);
    if (iVar2 == 0) {
      FUN_000abcac(param_1,"adding states\n");
      return 0xffffffff;
    }
    iVar3 = *param_2;
    param_2[1] = iVar4 << 1;
    param_2[2] = iVar2;
  }
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      piVar5 = *(int **)(iVar2 + iVar4 * 4);
      if (piVar5 != (int *)0x0) {
        if (param_3 == piVar5) goto LAB_000ada48;
        if ((((*param_3 != *piVar5) || (param_3[1] != piVar5[1])) || (param_3[4] != piVar5[4])) ||
           ((iVar6 = param_3[2], iVar6 != piVar5[2] || (param_3[6] != piVar5[6]))))
        goto LAB_000ad9d0;
        if (param_3[5] == piVar5[5]) {
LAB_000ada1e:
          if (iVar6 < 1) {
LAB_000ada48:
            FUN_000ad928(param_1,param_3);
            return 0;
          }
          iVar3 = 0;
          piVar1 = (int *)(piVar5[7] + -4);
          piVar5 = (int *)(param_3[7] + -4);
          while( true ) {
            piVar5 = piVar5 + 1;
            iVar3 = iVar3 + 1;
            piVar1 = piVar1 + 1;
            if (*piVar5 != *piVar1) break;
            if (iVar3 == iVar6) goto LAB_000ada48;
          }
        }
        else {
          iVar3 = xmlStrEqual();
          if (iVar3 != 0) {
            iVar6 = param_3[2];
            goto LAB_000ada1e;
          }
        }
        iVar2 = param_2[2];
        iVar3 = *param_2;
      }
LAB_000ad9d0:
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  *param_2 = iVar3 + 1;
  *(int **)(iVar2 + iVar3 * 4) = param_3;
  return 1;
}
