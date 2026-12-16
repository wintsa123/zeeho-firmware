// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_00015a88、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_00030380、DAT_00030340，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001caf8
// 地址：0x1caf8
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001caf8(undefined4 param_1,undefined8 *param_2)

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
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_38;

  uVar10 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar3 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar8 = *puVar3;
  local_38 = *(uint *)(uVar8 + 0x144);
  uVar11 = uVar8 >> 1 | 0x80000000;
  do {
    iVar4 = (uVar10 >> 0x10) * 4;
    uVar5 = *(uint *)(DAT_00030380 + (uVar10 >> 0x10) * 4);
    if (uVar11 != uVar5) {
      if ((int)uVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,0);
      }
      if (local_38 < uVar5 >> 3) {
        local_38 = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar13 = *(undefined4 **)(uVar8 + 0xac);
        puVar7 = puVar13 + *(int *)(uVar8 + 0xa8) * 2;
        if (puVar13 != puVar7) {
          do {
            if (uVar11 != *(uint *)*puVar13 && (uint)puVar13[1] >> 3 != *(uint *)*puVar13 >> 3) {
                    /* WARNING: Subroutine does not return */
              FUN_00015a88(uVar8,3,0);
            }
            puVar13 = puVar13 + 2;
          } while (puVar7 != puVar13);
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar8 + 0x144) = DAT_00030340;
      }
      puVar3 = (uint *)(DAT_00030380 + iVar4);
      do {
        ExclusiveAccess(puVar3);
        uVar6 = *puVar3;
        bVar14 = uVar6 == uVar5;
        if (!bVar14) goto LAB_0001cb7e;
        bVar14 = (bool)hasExclusiveAccess(puVar3);
      } while (!bVar14);
      *puVar3 = uVar11;
      bVar14 = true;
LAB_0001cb7e:
      DataMemoryBarrier(0x1b);
      if (!bVar14) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,bVar14);
      }
      DataMemoryBarrier(0x1b);
      iVar2 = *(int *)(uVar8 + 0xb4);
      if (iVar2 == *(int *)(uVar8 + 0xb0)) {
        FUN_0001d848(uVar8 + 0xb0);
        iVar2 = *(int *)(uVar8 + 0xb4);
      }
      iVar1 = DAT_00030380;
      iVar12 = *(int *)(uVar8 + 0xb8);
      *(int *)(uVar8 + 0xb4) = iVar2 + 1;
      *(int *)(iVar12 + iVar2 * 8) = iVar4 + iVar1;
      *(uint *)(iVar12 + iVar2 * 8 + 4) = uVar6;
    }
    uVar10 = uVar10 + 0x13c6f;
    if (((int)param_2 + 0x27U >> 5) * 0x13c6f >> 0x10 == uVar10 >> 0x10) {
      iVar4 = *(int *)(uVar8 + 0x9c);
      uVar10 = iVar4 + 4;
      if (*(uint *)(uVar8 + 0x98) < uVar10) {
        FUN_00016690(uVar8 + 0x98,4);
        iVar4 = *(int *)(uVar8 + 0x9c);
        uVar10 = iVar4 + 4;
      }
      *(uint *)(uVar8 + 0x9c) = uVar10;
      iVar2 = *(int *)(uVar8 + 0xa0) + iVar4 * 4;
      uVar9 = *(undefined4 *)((int)param_2 + 4);
      *(undefined4 *)(*(int *)(uVar8 + 0xa0) + iVar4 * 4) = *(undefined4 *)param_2;
      *(undefined4 *)(iVar2 + 4) = uVar9;
      *(undefined4 *)(iVar2 + 8) = 8;
      *(undefined8 **)(iVar2 + 0xc) = param_2;
      return (int)*param_2;
    }
  } while( true );
}
