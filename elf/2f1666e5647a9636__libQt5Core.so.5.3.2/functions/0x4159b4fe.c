// 功能：QCoreApplication：移除 PostedEvents。
// 名称：removePostedEvents
// 地址：0x4159b4fe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::removePostedEvents(QObject*, int) */

void QCoreApplication::removePostedEvents(QObject *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined1 *__src;
  int iVar14;
  int iVar15;
  undefined1 auStack_448 [4];
  undefined4 local_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  int local_438;
  int local_434;
  undefined1 *local_430;
  undefined1 auStack_428 [1028];

  if (param_1 == (QObject *)0x0) {
    iVar10 = FUN_414e1770(1);
  }
  else {
    iVar10 = *(int *)(*(int *)(param_1 + 4) + 0x20);
  }
  puVar13 = auStack_448;
  FUN_414de02c(puVar13,iVar10 + 0x1c);
  if ((param_1 == (QObject *)0x0) || (*(int *)(*(int *)(param_1 + 4) + 0x14) != 0)) {
    FUN_4159bb86(&local_438,0);
    piVar11 = &local_438;
    iVar14 = 0;
    iVar7 = *(int *)(*(int *)(iVar10 + 0xc) + 4);
    for (iVar15 = 0; iVar15 < iVar7; iVar15 = iVar15 + 1) {
      iVar2 = *(int *)(iVar10 + 0xc);
      iVar8 = *(int *)(iVar2 + 0xc) + iVar15 * 0xc;
      if ((((param_1 == (QObject *)0x0) || (*(QObject **)(iVar2 + iVar8) == param_1)) &&
          (iVar5 = *(int *)(iVar2 + iVar8 + 4), iVar5 != 0)) &&
         ((param_2 == 0 || ((uint)*(ushort *)(iVar5 + 8) == param_2)))) {
        iVar3 = *(int *)(*(int *)(iVar2 + iVar8) + 4);
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
        *(byte *)(iVar5 + 10) = *(byte *)(iVar5 + 10) & 0xfe;
        iVar5 = piVar11[1];
        if (iVar5 == *piVar11) {
          if (iVar5 != iVar5 * 2) {
            __src = (undefined1 *)piVar11[2];
            if (iVar5 * 2 < 0x101) {
              piVar11[2] = (int)auStack_428;
              iVar3 = 0x100;
            }
            else {
              pvVar1 = malloc(iVar5 << 3);
              if (pvVar1 == (void *)0x0) {
                qBadAlloc();
              }
              piVar11[2] = (int)pvVar1;
              iVar3 = iVar5 << 1;
            }
            *piVar11 = iVar3;
            piVar11[1] = 0;
            memcpy((void *)piVar11[2],__src,iVar5 << 2);
            if ((__src != auStack_428) && ((undefined1 *)piVar11[2] != __src)) {
              free(__src);
            }
          }
        }
        piVar11[1] = iVar5 + 1;
        *(undefined4 *)(piVar11[2] + iVar5 * 4) = *(undefined4 *)(iVar2 + iVar8 + 4);
        *(undefined4 *)(iVar2 + iVar8 + 4) = 0;
      }
      else if (*(int *)(iVar10 + 0x10) == 0) {
        if (iVar14 != iVar15) {
          FUN_4159c058(iVar10 + 0xc);
          puVar12 = (undefined4 *)
                    (iVar15 * 0xc + *(int *)(*(int *)(iVar10 + 0xc) + 0xc) + *(int *)(iVar10 + 0xc))
          ;
          FUN_4159c058(iVar10 + 0xc);
          puVar9 = (undefined4 *)
                   (*(int *)(iVar10 + 0xc) + iVar14 * 0xc + *(int *)(*(int *)(iVar10 + 0xc) + 0xc));
          local_444 = *puVar12;
          uStack_440 = puVar12[1];
          uStack_43c = puVar12[2];
          uVar4 = puVar9[1];
          uVar6 = puVar9[2];
          *puVar12 = *puVar9;
          puVar12[1] = uVar4;
          puVar12[2] = uVar6;
          *puVar9 = local_444;
          puVar9[1] = uStack_440;
          puVar9[2] = uStack_43c;
        }
        iVar14 = iVar14 + 1;
      }
    }
    if (*(int *)(iVar10 + 0x10) == 0) {
      iVar15 = iVar10 + 0xc;
      FUN_4159c058(iVar15);
      iVar7 = *(int *)(iVar10 + 0xc);
      iVar10 = *(int *)(iVar7 + 0xc);
      uVar4 = FUN_4159c088(iVar15);
      FUN_4159c18c(iVar15,iVar7 + iVar14 * 0xc + iVar10,uVar4);
    }
    FUN_4159966c(puVar13);
    for (iVar10 = 0; iVar10 < local_434; iVar10 = iVar10 + 1) {
      if (*(int **)(local_430 + iVar10 * 4) != (int *)0x0) {
        (**(code **)(**(int **)(local_430 + iVar10 * 4) + 4))();
      }
    }
    if (local_430 != auStack_428) {
      free(local_430);
    }
  }
  FUN_4159966c(puVar13);
  return;
}
