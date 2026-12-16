// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001ee10、FUN_0001ee70、free，操作全局量 LAB_0001f022、DAT_00030854，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001eef0
// 地址：0x1eef0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

uint * FUN_0001eef0(int *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar10;
  uint *puVar9;
  uint *puVar11;
  int iVar12;
  int iVar13;

  puVar11 = (uint *)*param_1;
  uVar7 = *param_2;
  uVar4 = *puVar11;
  puVar1 = puVar11;
  if ((param_3 == 1) && (uVar4 * 3 <= puVar11[1] * 4)) {
    puVar8 = puVar11 + 4;
    iVar13 = puVar11[1] - puVar11[2];
    iVar3 = iVar13 * 2;
    if ((uint)(iVar13 * 2) <= uVar4) {
      uVar5 = iVar13 * 8;
      if (uVar5 < 0x20) {
        uVar5 = 0x20;
      }
      if (uVar4 <= uVar5) {
        iVar3 = uVar4 - 1;
      }
    }
    puVar1 = (uint *)FUN_0001ee10(iVar3);
    puVar1[1] = puVar11[1] - puVar11[2];
    puVar9 = puVar8;
    do {
      while( true ) {
        puVar10 = puVar9 + 1;
        puVar6 = (undefined4 *)*puVar9;
        puVar9 = puVar10;
        if (puVar6 < (undefined4 *)0x2) break;
        puVar2 = (undefined4 *)FUN_0001ee70(puVar1,*puVar6);
        *puVar2 = puVar6;
        if (puVar8 + uVar4 <= puVar10) goto LAB_0001f022;
      }
    } while (puVar10 < puVar8 + uVar4);
LAB_0001f022:
    free(puVar11);
    uVar4 = *puVar1;
    *param_1 = (int)puVar1;
  }
  iVar13 = puVar1[3] * 0x10;
  iVar3 = (int)((ulonglong)uVar7 * (ulonglong)*(uint *)(&DAT_00030854 + iVar13) >> 0x20);
  uVar5 = uVar7 - *(int *)(&DAT_00030850 + iVar13) *
                  (iVar3 + (uVar7 - iVar3 >> 1) >> (*(uint *)(&DAT_0003085c + iVar13) & 0xff));
  iVar3 = uVar5 + 4;
  puVar11 = (uint *)puVar1[iVar3];
  if (puVar11 == (uint *)0x0) {
    if (param_3 == 0) {
      return (uint *)0x0;
    }
LAB_0001f03a:
    puVar1[1] = puVar1[1] + 1;
    return puVar1 + iVar3;
  }
  if (puVar11 == (uint *)0x1) {
    puVar11 = puVar1 + iVar3;
  }
  else {
    if (*puVar11 == *param_2) goto LAB_0001ef94;
    puVar11 = (uint *)0x0;
  }
  iVar12 = (int)((ulonglong)uVar7 * (ulonglong)*(uint *)(&DAT_00030858 + iVar13) >> 0x20);
  do {
    while( true ) {
      uVar5 = uVar5 + ((uVar7 + 1) -
                      (*(int *)(&DAT_00030850 + iVar13) + -2) *
                      (iVar12 + (uVar7 - iVar12 >> 1) >> (*(uint *)(&DAT_0003085c + iVar13) & 0xff))
                      );
      if (uVar4 <= uVar5) {
        uVar5 = uVar5 - uVar4;
      }
      iVar3 = uVar5 + 4;
      puVar8 = (uint *)puVar1[iVar3];
      if (puVar8 == (uint *)0x0) {
        if (param_3 == 0) {
          return (uint *)0x0;
        }
        if (puVar11 != (uint *)0x0) {
          puVar1[2] = puVar1[2] - 1;
          *puVar11 = 0;
          return puVar11;
        }
        goto LAB_0001f03a;
      }
      if (puVar8 != (uint *)0x1) break;
      if (puVar11 == (uint *)0x0) {
        puVar11 = puVar1 + iVar3;
      }
    }
  } while (*puVar8 != *param_2);
LAB_0001ef94:
  return puVar1 + iVar3;
}
