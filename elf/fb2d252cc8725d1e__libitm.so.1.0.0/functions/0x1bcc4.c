// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_00015a88、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_00030380、DAT_00030340，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001bcc4
// 地址：0x1bcc4
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

undefined2 FUN_0001bcc4(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_38;

  uVar10 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar4 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar9 = *puVar4;
  local_38 = *(uint *)(uVar9 + 0x144);
  uVar11 = uVar9 >> 1 | 0x80000000;
  do {
    iVar5 = (uVar10 >> 0x10) * 4;
    uVar6 = *(uint *)(DAT_00030380 + (uVar10 >> 0x10) * 4);
    if (uVar11 != uVar6) {
      if ((int)uVar6 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar9,2,0);
      }
      if (local_38 < uVar6 >> 3) {
        local_38 = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar13 = *(undefined4 **)(uVar9 + 0xac);
        puVar8 = puVar13 + *(int *)(uVar9 + 0xa8) * 2;
        if (puVar13 != puVar8) {
          do {
            if (uVar11 != *(uint *)*puVar13 && (uint)puVar13[1] >> 3 != *(uint *)*puVar13 >> 3) {
                    /* WARNING: Subroutine does not return */
              FUN_00015a88(uVar9,3,0);
            }
            puVar13 = puVar13 + 2;
          } while (puVar8 != puVar13);
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar9 + 0x144) = DAT_00030340;
      }
      puVar4 = (uint *)(DAT_00030380 + iVar5);
      do {
        ExclusiveAccess(puVar4);
        uVar7 = *puVar4;
        bVar14 = uVar7 == uVar6;
        if (!bVar14) goto LAB_0001bd4a;
        bVar14 = (bool)hasExclusiveAccess(puVar4);
      } while (!bVar14);
      *puVar4 = uVar11;
      bVar14 = true;
LAB_0001bd4a:
      DataMemoryBarrier(0x1b);
      if (!bVar14) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar9,2,bVar14);
      }
      DataMemoryBarrier(0x1b);
      iVar3 = *(int *)(uVar9 + 0xb4);
      if (iVar3 == *(int *)(uVar9 + 0xb0)) {
        FUN_0001d848(uVar9 + 0xb0);
        iVar3 = *(int *)(uVar9 + 0xb4);
      }
      iVar2 = DAT_00030380;
      iVar12 = *(int *)(uVar9 + 0xb8);
      *(int *)(uVar9 + 0xb4) = iVar3 + 1;
      *(int *)(iVar12 + iVar3 * 8) = iVar5 + iVar2;
      *(uint *)(iVar12 + iVar3 * 8 + 4) = uVar7;
    }
    uVar10 = uVar10 + 0x13c6f;
    if (((int)param_2 + 0x21U >> 5) * 0x13c6f >> 0x10 == uVar10 >> 0x10) {
      iVar5 = *(int *)(uVar9 + 0x9c);
      uVar10 = iVar5 + 3;
      if (*(uint *)(uVar9 + 0x98) < uVar10) {
        FUN_00016690(uVar9 + 0x98,3);
        iVar5 = *(int *)(uVar9 + 0x9c);
        uVar10 = iVar5 + 3;
      }
      *(uint *)(uVar9 + 0x9c) = uVar10;
      iVar3 = *(int *)(uVar9 + 0xa0) + iVar5 * 4;
      *(undefined2 *)(*(int *)(uVar9 + 0xa0) + iVar5 * 4) = *param_2;
      *(undefined2 **)(iVar3 + 8) = param_2;
      uVar1 = *param_2;
      *(undefined4 *)(iVar3 + 4) = 2;
      return uVar1;
    }
  } while( true );
}
