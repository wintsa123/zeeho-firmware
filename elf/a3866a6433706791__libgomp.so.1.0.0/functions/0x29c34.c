// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000258e4、FUN_00025a80，使用字符串 "Copying of %s object [%p..%p) to %s object [%…"，并访问全局量 LAB_00029c66，根据条件分支处理。
// 名称：FUN_00029c34
// 地址：0x29c34
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00029c34(uint *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  bool bVar11;

  if (param_1[6] != 0) {
    uVar9 = param_1[7];
    piVar1 = (int *)(uVar9 + 0x58);
    do {
      ExclusiveAccess(piVar1);
      bVar11 = *piVar1 == 0;
      if (!bVar11) goto LAB_00029c66;
      bVar11 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar11);
    *piVar1 = 1;
    DataMemoryBarrier(0x1b);
    bVar11 = true;
LAB_00029c66:
    if (!bVar11) {
      FUN_000258e4(piVar1);
    }
    if (*(int *)(uVar9 + 0x5c) != 2) {
      uVar2 = param_1[6];
      if (uVar2 != 0) {
        uVar7 = 0;
        puVar6 = param_1;
        do {
          while (piVar5 = (int *)puVar6[8], piVar5 == (int *)0x0) {
LAB_00029cce:
            uVar7 = uVar7 + 1;
            puVar6 = puVar6 + 4;
            if (uVar2 <= uVar7) goto LAB_00029cfc;
          }
          iVar4 = piVar5[4];
          if (iVar4 - 2U < 0xfffffffc || iVar4 == -2) {
            cVar10 = *(char *)((int)puVar6 + 0x25);
            piVar5[4] = iVar4 + -1;
            if (cVar10 != '\0') {
LAB_00029c8e:
              cVar10 = '\0';
LAB_00029c92:
              uVar2 = puVar6[0xb];
              iVar8 = puVar6[10] + *piVar5;
              iVar3 = piVar5[3] + puVar6[10] + *(int *)(piVar5[2] + 8);
              iVar4 = (**(code **)(uVar9 + 0x3c))(*(undefined4 *)(uVar9 + 8),iVar8,iVar3,uVar2);
              if (iVar4 == 0) {
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar1);
                  iVar4 = *piVar1;
                  bVar11 = (bool)hasExclusiveAccess(piVar1);
                } while (!bVar11);
                *piVar1 = 0;
                if (iVar4 < 0) {
                  FUN_00025a80(piVar1);
                }
                    /* WARNING: Subroutine does not return */
                FUN_00019fd8("Copying of %s object [%p..%p) to %s object [%p..%p) failed","dev",
                             iVar3,iVar3 + uVar2,"host",iVar8,iVar8 + uVar2);
              }
              if (cVar10 != '\0') goto LAB_00029cc2;
              uVar2 = param_1[6];
            }
            goto LAB_00029cce;
          }
          if (iVar4 == 1) {
            piVar5[4] = 0;
            if (((param_2 != 0) && (cVar10 = (char)puVar6[9], cVar10 != '\0')) ||
               (cVar10 = *(char *)((int)puVar6 + 0x25), cVar10 != '\0')) goto LAB_00029c92;
LAB_00029cc2:
            FUN_00029ab8(uVar9,piVar5);
            uVar2 = param_1[6];
            goto LAB_00029cce;
          }
          if (*(char *)((int)puVar6 + 0x25) != '\0') goto LAB_00029c8e;
          uVar7 = uVar7 + 1;
          puVar6 = puVar6 + 4;
        } while (uVar7 < uVar2);
      }
LAB_00029cfc:
      if (*param_1 < 2) {
        FUN_00027b94(param_1);
      }
      else {
        *param_1 = *param_1 - 1;
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar1);
        iVar4 = *piVar1;
        bVar11 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar11);
      *piVar1 = 0;
      if (iVar4 < 0) {
        FUN_00025a80(piVar1);
        return;
      }
      return;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar1);
      iVar4 = *piVar1;
      bVar11 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar11);
    *piVar1 = 0;
    if (iVar4 < 0) {
      FUN_00025a80(piVar1);
    }
    free((void *)param_1[1]);
  }
  free(param_1);
  return;
}
