// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bdc、QArrayData::allocate、qBadAlloc、FUN_4156f0da、FUN_414d5546，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4157026c
// 地址：0x4157026c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4157026c(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined **ppuVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;

  ppuVar6 = &__DT_PLTGOT;
  if (param_3 == 0) {
    puVar4 = QArrayData::shared_null;
  }
  else {
    puVar4 = (undefined1 *)*param_1;
    if (((*(uint *)((int)puVar4 + 8) & 0x7fffffff) == param_3) && (*(uint *)puVar4 < 2)) {
      puVar7 = (undefined4 *)
               (*(uint *)((int)puVar4 + 4) * 0xc + *(uint *)((int)puVar4 + 0xc) + (int)puVar4);
      puVar3 = (undefined4 *)(param_2 * 0xc + *(uint *)((int)puVar4 + 0xc) + (int)puVar4);
      if ((int)*(uint *)((int)puVar4 + 4) < (int)param_2) {
        for (; puVar3 != puVar7; puVar7 = puVar7 + 3) {
          *puVar7 = QArrayData::shared_null;
          puVar7[1] = 0xffffffff;
          puVar7[2] = 0xffffffff;
        }
      }
      else {
        for (; puVar7 != puVar3; puVar3 = puVar3 + 3) {
          FUN_414d7bdc(puVar3);
        }
      }
      *(uint *)((int)puVar4 + 4) = param_2;
    }
    else {
      puVar4 = (undefined1 *)QArrayData::allocate(0xc,4,param_3,param_4,param_1,param_2,param_3);
      if ((uint *)puVar4 == (uint *)0x0) {
        qBadAlloc();
      }
      iVar2 = *param_1;
      *(uint *)((int)puVar4 + 4) = param_2;
      uVar1 = *(uint *)(iVar2 + 4);
      iVar8 = iVar2 + *(int *)(iVar2 + 0xc);
      if ((int)param_2 <= (int)uVar1) {
        uVar1 = param_2;
      }
      iVar2 = uVar1 * 0xc + *(int *)(iVar2 + 0xc) + iVar2;
      uVar1 = *(uint *)((int)puVar4 + 0xc);
      for (iVar9 = iVar8; iVar2 != iVar9; iVar9 = iVar9 + 0xc) {
        FUN_4156f0da();
      }
      iVar9 = *param_1;
      puVar3 = (undefined4 *)
               ((int)puVar4 + (((uint)(iVar2 - iVar8) >> 2) * 0x2aaaaaab & 0x3fffffff) * 0xc + uVar1
               );
      if (*(int *)(iVar9 + 4) < (int)param_2) {
        uVar1 = *(uint *)((int)puVar4 + 4);
        uVar5 = *(uint *)((int)puVar4 + 0xc);
        for (; puVar3 != (undefined4 *)(uVar1 * 0xc + uVar5 + (int)puVar4); puVar3 = puVar3 + 3) {
          *puVar3 = ppuVar6[0xb0b];
          puVar3[1] = 0xffffffff;
          puVar3[2] = 0xffffffff;
        }
      }
      *(byte *)((int)puVar4 + 0xb) =
           *(byte *)((int)puVar4 + 0xb) & 0x7f | *(byte *)(iVar9 + 0xb) & 0x80;
    }
  }
  if ((uint *)puVar4 != (uint *)*param_1) {
    iVar2 = FUN_414d5546();
    if (iVar2 == 0) {
      FUN_4156b638(*param_1);
    }
    *param_1 = (int)puVar4;
  }
  return;
}
