// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_00015a88、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_00030380、DAT_00030340，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019840
// 地址：0x19840
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00019840(undefined4 param_1,undefined1 *param_2,undefined1 param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_3c;

  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar1 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar1;
  local_3c = *(uint *)(uVar7 + 0x144);
  uVar9 = uVar7 >> 1 | 0x80000000;
  do {
    iVar10 = (uVar8 >> 0x10) * 4;
    uVar2 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    if (uVar9 != uVar2) {
      if ((int)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,2,0);
      }
      if (local_3c < uVar2 >> 3) {
        local_3c = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar5 = *(undefined4 **)(uVar7 + 0xac);
        puVar11 = puVar5 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar5 != puVar11; puVar5 = puVar5 + 2) {
          if (uVar9 != *(uint *)*puVar5 && (uint)puVar5[1] >> 3 != *(uint *)*puVar5 >> 3) {
                    /* WARNING: Subroutine does not return */
            FUN_00015a88(uVar7,3,0);
          }
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
      }
      puVar1 = (uint *)(DAT_00030380 + iVar10);
      do {
        ExclusiveAccess(puVar1);
        uVar4 = *puVar1;
        bVar12 = uVar4 == uVar2;
        if (!bVar12) goto LAB_000198c8;
        bVar12 = (bool)hasExclusiveAccess(puVar1);
      } while (!bVar12);
      *puVar1 = uVar9;
      bVar12 = true;
LAB_000198c8:
      DataMemoryBarrier(0x1b);
      if (!bVar12) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,2,bVar12);
      }
      DataMemoryBarrier(0x1b);
      iVar6 = *(int *)(uVar7 + 0xb4);
      if (iVar6 == *(int *)(uVar7 + 0xb0)) {
        FUN_0001d848(uVar7 + 0xb0);
        iVar6 = *(int *)(uVar7 + 0xb4);
      }
      iVar3 = *(int *)(uVar7 + 0xb8);
      *(int *)(uVar7 + 0xb4) = iVar6 + 1;
      *(int *)(iVar3 + iVar6 * 8) = DAT_00030380 + iVar10;
      *(uint *)(iVar3 + iVar6 * 8 + 4) = uVar4;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((uint)(param_2 + 0x20) >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      iVar10 = *(int *)(uVar7 + 0x9c);
      uVar8 = iVar10 + 3;
      if (*(uint *)(uVar7 + 0x98) < uVar8) {
        FUN_00016690(uVar7 + 0x98,3);
        iVar10 = *(int *)(uVar7 + 0x9c);
        uVar8 = iVar10 + 3;
      }
      *(uint *)(uVar7 + 0x9c) = uVar8;
      iVar6 = *(int *)(uVar7 + 0xa0) + iVar10 * 4;
      *(undefined1 *)(*(int *)(uVar7 + 0xa0) + iVar10 * 4) = *param_2;
      *(undefined4 *)(iVar6 + 4) = 1;
      *(undefined1 **)(iVar6 + 8) = param_2;
      *param_2 = param_3;
      return;
    }
  } while( true );
}
