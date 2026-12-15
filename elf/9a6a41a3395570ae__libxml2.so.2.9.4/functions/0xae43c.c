// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000abeb0、FUN_000ada9c、FUN_000ae3f8、FUN_000abf44，使用字符串 "building group "，并访问全局量 LAB_000ae4e2，根据条件分支处理。
// 名称：FUN_000ae43c
// 地址：0xae43c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000ae43c(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar7;
  int *piVar6;
  int iVar8;
  bool bVar9;

  if ((((param_2 != (int *)0x0) && (*param_2 == 0x12 || *param_2 == 4)) &&
      (-1 < (int)((uint)*(ushort *)((int)param_2 + 0x32) << 0x1a))) &&
     (*(int *)(param_1 + 0x24) == 0)) {
    iVar8 = 0;
    for (iVar3 = param_2[9]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x20)) {
      iVar8 = iVar8 + 1;
    }
    for (iVar3 = param_2[6]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x20)) {
      iVar8 = iVar8 + 1;
    }
    piVar1 = (int *)(*xmlMalloc)(iVar8 * 4);
    if (piVar1 == (int *)0x0) {
      FUN_000abeb0(param_1,"building group\n");
      return;
    }
    iVar3 = param_2[9];
    if (iVar3 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      piVar6 = piVar1 + -1;
      do {
        while (*(int *)(param_1 + 0x24) == 0) {
          iVar2 = FUN_000ada9c(param_1,iVar3,1);
          iVar3 = *(int *)(iVar3 + 0x20);
          iVar4 = iVar4 + 1;
          piVar6 = piVar6 + 1;
          *piVar6 = iVar2;
          if (iVar3 == 0) goto LAB_000ae4e2;
        }
        iVar3 = *(int *)(iVar3 + 0x20);
        iVar4 = iVar4 + 1;
        piVar6 = piVar6 + 1;
        *piVar6 = 0;
      } while (iVar3 != 0);
    }
LAB_000ae4e2:
    iVar3 = param_2[6];
    if (iVar3 != 0) {
      piVar6 = piVar1 + iVar4;
      do {
        while (*(int *)(param_1 + 0x24) == 0) {
          iVar4 = FUN_000ada9c(param_1,iVar3,1);
          iVar3 = *(int *)(iVar3 + 0x20);
          *piVar6 = iVar4;
          piVar6 = piVar6 + 1;
          if (iVar3 == 0) goto LAB_000ae514;
        }
        iVar3 = *(int *)(iVar3 + 0x20);
        *piVar6 = 0;
        piVar6 = piVar6 + 1;
      } while (iVar3 != 0);
    }
LAB_000ae514:
    if (iVar8 != 0) {
      iVar3 = 0;
      piVar6 = piVar1 + -1;
      do {
        piVar7 = piVar6 + 1;
        if ((*piVar7 != 0) && (iVar3 != 0)) {
          piVar5 = piVar1;
          do {
            while ((*piVar5 != 0 && (iVar4 = FUN_000ae3f8(*piVar7), iVar4 == 0))) {
              FUN_000abf44(param_1,param_2[1],0x410,"Attributes conflicts in group\n",0,0);
              bVar9 = piVar6 == piVar5;
              piVar5 = piVar5 + 1;
              if (bVar9) goto LAB_000ae56a;
            }
            bVar9 = piVar6 != piVar5;
            piVar5 = piVar5 + 1;
          } while (bVar9);
        }
LAB_000ae56a:
        iVar3 = iVar3 + 1;
        piVar6 = piVar7;
      } while (iVar3 != iVar8);
      piVar6 = piVar1;
      do {
        piVar7 = piVar6 + 1;
        if (*piVar6 != 0) {
          (*xmlFree)();
        }
        piVar6 = piVar7;
      } while (piVar1 + iVar8 != piVar7);
    }
    (*xmlFree)(piVar1);
    *(ushort *)((int)param_2 + 0x32) = *(ushort *)((int)param_2 + 0x32) | 0x20;
  }
  return;
}
