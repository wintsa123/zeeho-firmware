// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_00015a88、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_00030380、DAT_00030340，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019e80
// 地址：0x19e80
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00019e80(undefined4 param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 in_d0;
  uint local_40;

  puVar3 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar9 = *puVar3;
  uVar7 = ((uint)param_2 >> 5) * 0x13c6f;
  local_40 = *(uint *)(uVar9 + 0x144);
  uVar10 = uVar9 >> 1 | 0x80000000;
  do {
    iVar11 = (uVar7 >> 0x10) * 4;
    uVar1 = *(uint *)(DAT_00030380 + (uVar7 >> 0x10) * 4);
    if (uVar10 != uVar1) {
      if ((int)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar9,2,0);
      }
      if (local_40 < uVar1 >> 3) {
        local_40 = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar5 = *(undefined4 **)(uVar9 + 0xac);
        puVar12 = puVar5 + *(int *)(uVar9 + 0xa8) * 2;
        for (; puVar5 != puVar12; puVar5 = puVar5 + 2) {
          if (uVar10 != *(uint *)*puVar5 && (uint)puVar5[1] >> 3 != *(uint *)*puVar5 >> 3) {
                    /* WARNING: Subroutine does not return */
            FUN_00015a88(uVar9,3,0);
          }
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar9 + 0x144) = DAT_00030340;
      }
      puVar3 = (uint *)(DAT_00030380 + iVar11);
      do {
        ExclusiveAccess(puVar3);
        uVar4 = *puVar3;
        bVar13 = uVar4 == uVar1;
        if (!bVar13) goto LAB_00019f10;
        bVar13 = (bool)hasExclusiveAccess(puVar3);
      } while (!bVar13);
      *puVar3 = uVar10;
      bVar13 = true;
LAB_00019f10:
      DataMemoryBarrier(0x1b);
      if (!bVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar9,2,bVar13);
      }
      DataMemoryBarrier(0x1b);
      iVar6 = *(int *)(uVar9 + 0xb4);
      if (iVar6 == *(int *)(uVar9 + 0xb0)) {
        FUN_0001d848(uVar9 + 0xb0);
        iVar6 = *(int *)(uVar9 + 0xb4);
      }
      iVar2 = *(int *)(uVar9 + 0xb8);
      *(int *)(uVar9 + 0xb4) = iVar6 + 1;
      *(int *)(iVar2 + iVar6 * 8) = DAT_00030380 + iVar11;
      *(uint *)(iVar2 + iVar6 * 8 + 4) = uVar4;
    }
    uVar7 = uVar7 + 0x13c6f;
    if (((int)param_2 + 0x27U >> 5) * 0x13c6f >> 0x10 == uVar7 >> 0x10) {
      iVar11 = *(int *)(uVar9 + 0x9c);
      uVar7 = iVar11 + 4;
      if (*(uint *)(uVar9 + 0x98) < uVar7) {
        FUN_00016690(uVar9 + 0x98,4);
        iVar11 = *(int *)(uVar9 + 0x9c);
        uVar7 = iVar11 + 4;
      }
      *(uint *)(uVar9 + 0x9c) = uVar7;
      iVar6 = *(int *)(uVar9 + 0xa0) + iVar11 * 4;
      uVar8 = *(undefined4 *)((int)param_2 + 4);
      *(undefined4 *)(*(int *)(uVar9 + 0xa0) + iVar11 * 4) = *(undefined4 *)param_2;
      *(undefined4 *)(iVar6 + 4) = uVar8;
      *(undefined4 *)(iVar6 + 8) = 8;
      *(undefined8 **)(iVar6 + 0xc) = param_2;
      *param_2 = in_d0;
      return;
    }
  } while( true );
}
