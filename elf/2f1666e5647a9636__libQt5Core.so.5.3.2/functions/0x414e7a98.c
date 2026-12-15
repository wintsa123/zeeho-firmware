// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414e77b8、QArrayData::allocate、qBadAlloc、FUN_414e78d0、FUN_414d5546，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414e7a98
// 地址：0x414e7a98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e7a98(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined **ppuVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;

  ppuVar7 = &__DT_PLTGOT;
  if (param_3 == 0) {
    puVar6 = QArrayData::shared_null;
  }
  else {
    puVar6 = (undefined1 *)*param_1;
    if (((*(uint *)((int)puVar6 + 8) & 0x7fffffff) == param_3) && (*(uint *)puVar6 < 2)) {
      puVar8 = (undefined4 *)
               (*(uint *)((int)puVar6 + 4) * 0xc + *(uint *)((int)puVar6 + 0xc) + (int)puVar6);
      puVar5 = (undefined4 *)(param_2 * 0xc + *(uint *)((int)puVar6 + 0xc) + (int)puVar6);
      if ((int)*(uint *)((int)puVar6 + 4) < (int)param_2) {
        for (; puVar5 != puVar8; puVar8 = puVar8 + 3) {
          *puVar8 = QArrayData::shared_null;
          puVar8[1] = QArrayData::shared_null;
          puVar8[2] = QArrayData::shared_null;
        }
      }
      else {
        for (; puVar8 != puVar5; puVar5 = puVar5 + 3) {
          FUN_414e77b8();
        }
      }
      *(uint *)((int)puVar6 + 4) = param_2;
    }
    else {
      puVar6 = (undefined1 *)QArrayData::allocate(0xc,4,param_3,param_4,param_1,param_2,param_3);
      if ((uint *)puVar6 == (uint *)0x0) {
        qBadAlloc();
      }
      iVar1 = *param_1;
      *(uint *)((int)puVar6 + 4) = param_2;
      uVar3 = *(uint *)(iVar1 + 4);
      iVar9 = iVar1 + *(int *)(iVar1 + 0xc);
      if ((int)param_2 <= (int)uVar3) {
        uVar3 = param_2;
      }
      uVar4 = *(uint *)((int)puVar6 + 0xc);
      iVar1 = uVar3 * 0xc + *(int *)(iVar1 + 0xc) + iVar1;
      for (iVar10 = iVar9; iVar1 != iVar10; iVar10 = iVar10 + 0xc) {
        FUN_414e78d0();
      }
      iVar10 = *param_1;
      puVar5 = (undefined4 *)
               ((int)puVar6 + (((uint)(iVar1 - iVar9) >> 2) * 0x2aaaaaab & 0x3fffffff) * 0xc + uVar4
               );
      if (*(int *)(iVar10 + 4) < (int)param_2) {
        uVar3 = *(uint *)((int)puVar6 + 4);
        uVar4 = *(uint *)((int)puVar6 + 0xc);
        for (; puVar5 != (undefined4 *)(uVar3 * 0xc + uVar4 + (int)puVar6); puVar5 = puVar5 + 3) {
          puVar2 = ppuVar7[0xb0b];
          *puVar5 = puVar2;
          puVar5[1] = puVar2;
          puVar5[2] = puVar2;
        }
      }
      *(byte *)((int)puVar6 + 0xb) =
           *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar10 + 0xb) & 0x80;
    }
  }
  if ((uint *)puVar6 != (uint *)*param_1) {
    iVar1 = FUN_414d5546();
    if (iVar1 == 0) {
      FUN_414e5ef0(*param_1);
    }
    *param_1 = (int)puVar6;
  }
  return;
}
