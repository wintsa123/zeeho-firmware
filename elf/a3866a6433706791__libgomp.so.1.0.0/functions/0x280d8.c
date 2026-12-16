// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00027a64、FUN_00019fd8、variables、FUN_00019d80、FUN_0002b734，使用字符串 "Cannot map target functions or variables (exp…"，并访问全局量 DAT_000423d4，根据条件分支处理。
// 名称：FUN_000280d8
// 地址：0x280d8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000280d8(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,char param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  void *local_2c [2];

  iVar14 = param_3[2];
  iVar9 = param_3[3] - iVar14;
  iVar11 = *param_3;
  iVar7 = param_3[1] - iVar11;
  iVar6 = (iVar9 >> 2) - (iVar9 >> 0x1f) >> 1;
  local_2c[0] = (void *)0x0;
  iVar8 = iVar7 >> 2;
  iVar13 = iVar8 + iVar6;
  iVar2 = (**(code **)(param_1 + 0x2c))(*(undefined4 *)(param_1 + 8),param_2,param_4,local_2c);
  if (iVar13 != iVar2) {
    FUN_00027a64(param_1 + 0x58);
    if (param_5 != '\0') {
      FUN_00027a64(&DAT_000423d4);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("Cannot map target functions or variables (expected %u, have %u)",iVar13,iVar2);
  }
  puVar3 = (undefined4 *)FUN_00019d80(0x20);
  piVar4 = (int *)FUN_00019d80(iVar13 * 0x24);
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[7] = param_1;
  *puVar3 = 0xffffffff;
  puVar3[1] = piVar4;
  if (0 < iVar7) {
    piVar12 = (int *)(iVar11 + -4);
    iVar2 = 0;
    piVar10 = piVar4;
    do {
      piVar12 = piVar12 + 1;
      iVar11 = *piVar12;
      piVar10[2] = (int)puVar3;
      *piVar10 = iVar11;
      piVar10[1] = iVar11 + 1;
      iVar11 = *(int *)((int)local_2c[0] + iVar2 * 8);
      iVar2 = iVar2 + 1;
      piVar10[6] = 0;
      piVar10[7] = 0;
      piVar10[8] = 0;
      piVar10[3] = iVar11;
      piVar10[4] = -1;
      FUN_0002b734(param_1 + 0x54,piVar10);
      piVar10 = piVar10 + 9;
    } while (iVar2 < iVar8);
    iVar2 = iVar8 * 0x24;
    if (iVar7 < 1) {
      iVar2 = 0x24;
    }
    piVar4 = (int *)((int)piVar4 + iVar2);
  }
  if (4 < iVar9) {
    iVar2 = 0;
    iVar8 = iVar8 << 3;
    do {
      uVar5 = *(uint *)(iVar14 + 4 + iVar2 * 8);
      if (uVar5 != *(int *)((int)local_2c[0] + iVar8 + 4) - *(int *)((int)local_2c[0] + iVar8)) {
        DataMemoryBarrier(0x1b);
        piVar4 = (int *)(param_1 + 0x58);
        do {
          ExclusiveAccess(piVar4);
          iVar6 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = 0;
        if (iVar6 < 0) {
          FUN_00025a80();
        }
        iVar6 = DAT_000423d4;
        if (param_5 != '\0') {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(0x423d4);
            bVar1 = (bool)hasExclusiveAccess(0x423d4);
          } while (!bVar1);
          DAT_000423d4 = 0;
          if (iVar6 < 0) {
            FUN_00025a80();
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("Cannot map target variables (size mismatch)");
      }
      iVar7 = *(int *)(iVar14 + iVar2 * 8);
      piVar4[3] = *(int *)((int)local_2c[0] + iVar8);
      piVar4[1] = (uVar5 & 0x7fffffff) + iVar7;
      piVar4[2] = (int)puVar3;
      iVar2 = iVar2 + 1;
      if ((int)uVar5 < 0) {
        iVar9 = -2;
      }
      else {
        iVar9 = -1;
      }
      *piVar4 = iVar7;
      piVar4[6] = 0;
      piVar4[7] = 0;
      iVar8 = iVar8 + 8;
      piVar4[8] = 0;
      piVar4[4] = iVar9;
      FUN_0002b734(param_1 + 0x54,piVar4);
      piVar4 = piVar4 + 9;
    } while (iVar2 < iVar6);
  }
  free(local_2c[0]);
  return;
}
