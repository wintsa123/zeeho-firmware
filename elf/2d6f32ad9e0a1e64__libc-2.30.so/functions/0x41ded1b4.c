// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、memcpy，操作全局量 LAB_41ded236，根据条件分支处理，包含循环遍历。
// 名称：FUN_41ded1b4
// 地址：0x41ded1b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41ded1b4(int *param_1,int param_2)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;

  if ((param_2 != 0) && (iVar3 = *(int *)(param_2 + 4), iVar3 != 0)) {
    iVar8 = param_1[1];
    if (*param_1 < iVar8 + iVar3 * 2) {
      iVar9 = iVar3 + *param_1;
      pvVar2 = realloc((void *)param_1[2],iVar9 * 8);
      if (pvVar2 == (void *)0x0) {
        return 0xc;
      }
      iVar8 = param_1[1];
      iVar3 = *(int *)(param_2 + 4);
      param_1[2] = (int)pvVar2;
      *param_1 = iVar9 * 2;
    }
    if (iVar8 == 0) {
      param_1[1] = iVar3;
      memcpy((void *)param_1[2],*(void **)(param_2 + 8),*(int *)(param_2 + 4) << 2);
      return 0;
    }
    uVar12 = -iVar3;
    uVar10 = -iVar8;
    iVar9 = iVar8 + iVar3 * 2;
    uVar1 = iVar8 - 1;
    uVar4 = iVar3 - 1;
    if ((int)(uVar12 & uVar10) < 0) {
      iVar8 = param_1[2];
      iVar3 = *(int *)(param_2 + 8);
      do {
        while( true ) {
          iVar5 = *(int *)(iVar3 + uVar4 * 4);
          iVar6 = *(int *)(iVar8 + uVar1 * 4);
          if (iVar6 != iVar5) break;
          uVar4 = uVar4 - 1;
          uVar1 = uVar1 - 1;
          uVar12 = ~uVar4;
          uVar10 = ~uVar1;
          if (-1 < (int)(uVar12 & uVar10)) goto LAB_41ded236;
        }
        if (iVar6 < iVar5) {
          uVar4 = uVar4 - 1;
          iVar9 = iVar9 + -1;
          uVar12 = ~uVar4;
          *(int *)(iVar8 + iVar9 * 4) = iVar5;
        }
        else {
          uVar1 = uVar1 - 1;
          uVar10 = ~uVar1;
        }
      } while ((int)(uVar12 & uVar10) < 0);
    }
LAB_41ded236:
    if (-1 < (int)uVar4) {
      iVar9 = iVar9 - (uVar4 + 1);
      memcpy((void *)(param_1[2] + iVar9 * 4),*(void **)(param_2 + 8),(uVar4 + 1) * 4);
    }
    iVar3 = param_1[1];
    iVar8 = iVar3 + *(int *)(param_2 + 4) * 2;
    iVar5 = iVar8 + -1;
    iVar8 = iVar8 - iVar9;
    if (iVar8 != 0) {
      pvVar2 = (void *)param_1[2];
      iVar6 = iVar3 + -1;
      param_1[1] = iVar3 + iVar8;
      do {
        while( true ) {
          iVar7 = *(int *)((int)pvVar2 + iVar5 * 4);
          iVar11 = iVar6 + iVar8;
          iVar3 = *(int *)((int)pvVar2 + iVar6 * 4);
          if (iVar3 < iVar7) break;
          iVar6 = iVar6 + -1;
          *(int *)((int)pvVar2 + iVar11 * 4) = iVar3;
          if (iVar6 < 0) {
            memcpy(pvVar2,(void *)((int)pvVar2 + iVar9 * 4),iVar8 << 2);
            return 0;
          }
        }
        iVar8 = iVar8 + -1;
        iVar5 = iVar5 + -1;
        *(int *)((int)pvVar2 + iVar11 * 4) = iVar7;
      } while (iVar8 != 0);
    }
  }
  return 0;
}
