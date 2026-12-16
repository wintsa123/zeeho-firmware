// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_00015a88、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_00030380、DAT_00030340，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001cf78
// 地址：0x1cf78
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cf78(undefined4 param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *puVar15;
  bool bVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar17;
  uint local_38;

  uVar10 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar3 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar8 = *puVar3;
  local_38 = *(uint *)(uVar8 + 0x144);
  uVar12 = uVar8 >> 1 | 0x80000000;
  do {
    iVar4 = (uVar10 >> 0x10) * 4;
    uVar5 = *(uint *)(DAT_00030380 + (uVar10 >> 0x10) * 4);
    if (uVar12 != uVar5) {
      if ((int)uVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,0);
      }
      if (local_38 < uVar5 >> 3) {
        local_38 = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar15 = *(undefined4 **)(uVar8 + 0xac);
        puVar7 = puVar15 + *(int *)(uVar8 + 0xa8) * 2;
        if (puVar15 != puVar7) {
          do {
            if (uVar12 != *(uint *)*puVar15 && (uint)puVar15[1] >> 3 != *(uint *)*puVar15 >> 3) {
                    /* WARNING: Subroutine does not return */
              FUN_00015a88(uVar8,3,0);
            }
            puVar15 = puVar15 + 2;
          } while (puVar7 != puVar15);
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar8 + 0x144) = DAT_00030340;
      }
      puVar3 = (uint *)(DAT_00030380 + iVar4);
      do {
        ExclusiveAccess(puVar3);
        uVar6 = *puVar3;
        bVar16 = uVar6 == uVar5;
        if (!bVar16) goto LAB_0001cffe;
        bVar16 = (bool)hasExclusiveAccess(puVar3);
      } while (!bVar16);
      *puVar3 = uVar12;
      bVar16 = true;
LAB_0001cffe:
      DataMemoryBarrier(0x1b);
      if (!bVar16) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,bVar16);
      }
      DataMemoryBarrier(0x1b);
      iVar2 = *(int *)(uVar8 + 0xb4);
      if (iVar2 == *(int *)(uVar8 + 0xb0)) {
        FUN_0001d848(uVar8 + 0xb0);
        iVar2 = *(int *)(uVar8 + 0xb4);
      }
      iVar1 = DAT_00030380;
      iVar14 = *(int *)(uVar8 + 0xb8);
      *(int *)(uVar8 + 0xb4) = iVar2 + 1;
      *(int *)(iVar14 + iVar2 * 8) = iVar4 + iVar1;
      *(uint *)(iVar14 + iVar2 * 8 + 4) = uVar6;
    }
    uVar10 = uVar10 + 0x13c6f;
    if (((int)param_2 + 0x2fU >> 5) * 0x13c6f >> 0x10 == uVar10 >> 0x10) {
      iVar4 = *(int *)(uVar8 + 0x9c);
      uVar10 = iVar4 + 6;
      if (*(uint *)(uVar8 + 0x98) < uVar10) {
        FUN_00016690(uVar8 + 0x98,6);
        iVar4 = *(int *)(uVar8 + 0x9c);
        uVar10 = iVar4 + 6;
      }
      *(uint *)(uVar8 + 0x9c) = uVar10;
      iVar2 = *(int *)(uVar8 + 0xa0) + iVar4 * 4;
      uVar13 = *(undefined4 *)((int)param_2 + 4);
      uVar11 = *(undefined4 *)(param_2 + 1);
      uVar9 = *(undefined4 *)((int)param_2 + 0xc);
      *(undefined4 *)(*(int *)(uVar8 + 0xa0) + iVar4 * 4) = *(undefined4 *)param_2;
      *(undefined4 *)(iVar2 + 4) = uVar13;
      *(undefined4 *)(iVar2 + 8) = uVar11;
      *(undefined4 *)(iVar2 + 0xc) = uVar9;
      uVar17 = *param_2;
      *(undefined4 *)(iVar2 + 0x10) = 0x10;
      *(undefined8 **)(iVar2 + 0x14) = param_2;
      return (int)uVar17;
    }
  } while( true );
}
