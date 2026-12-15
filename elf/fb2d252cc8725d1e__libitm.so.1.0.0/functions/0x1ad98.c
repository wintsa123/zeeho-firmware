// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、DataMemoryBarrier、FUN_00015a88、FUN_0001d848，操作全局量 DAT_00030340、DAT_00030380，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ad98
// 地址：0x1ad98
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001ad98(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar8 = ((uint)param_3 >> 5) * 0x13c6f;
  puVar2 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar2;
  iVar3 = *(int *)(uVar7 + 0xa8);
  uVar9 = uVar7 >> 1 | 0x80000000;
  uVar11 = *(uint *)(uVar7 + 0x144);
  do {
    uVar1 = DAT_00030340;
    uVar10 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    DataMemoryBarrier(0x1b);
    if (uVar11 < uVar10 >> 3) {
      if (-1 < (int)uVar10) {
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar6 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 2) {
          if (uVar9 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3)
          goto LAB_0001aed2;
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
        uVar11 = uVar1;
        goto LAB_0001adf4;
      }
      if (uVar9 != uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,1,0);
      }
    }
    else {
LAB_0001adf4:
      iVar5 = *(int *)(uVar7 + 0xa8);
      if (iVar5 == *(int *)(uVar7 + 0xa4)) {
        param_1 = FUN_0001d848();
        iVar5 = *(int *)(uVar7 + 0xa8);
      }
      iVar4 = *(int *)(uVar7 + 0xac);
      *(int *)(uVar7 + 0xa8) = iVar5 + 1;
      *(uint *)(iVar4 + iVar5 * 8) = DAT_00030380 + (uVar8 >> 0x10) * 4;
      *(uint *)(iVar4 + iVar5 * 8 + 4) = uVar10;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((int)param_3 + 0x23U >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      param_1 = *param_3;
      DataMemoryBarrier(0x1b);
      puVar6 = (undefined4 *)(*(int *)(uVar7 + 0xac) + iVar3 * 8);
      while( true ) {
        if ((undefined4 *)(*(int *)(uVar7 + 0xac) + *(int *)(uVar7 + 0xa8) * 8) == puVar6) {
          return;
        }
        if (*(int *)*puVar6 != puVar6[1]) break;
        puVar6 = puVar6 + 2;
      }
LAB_0001aed2:
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(param_1,uVar7,3,0);
    }
  } while( true );
}
