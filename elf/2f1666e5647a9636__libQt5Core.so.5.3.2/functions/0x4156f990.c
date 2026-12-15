// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bdc、QArrayData::allocate、qBadAlloc、FUN_4156f0f4、FUN_414d5546，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4156f990
// 地址：0x4156f990
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156f990(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined **ppuVar8;
  int iVar9;

  ppuVar8 = &__DT_PLTGOT;
  if (param_3 == 0) {
    puVar5 = QArrayData::shared_null;
  }
  else {
    puVar5 = (undefined1 *)*param_1;
    if (((*(uint *)((int)puVar5 + 8) & 0x7fffffff) == param_3) && (*(uint *)puVar5 < 2)) {
      puVar7 = (undefined4 *)
               (*(uint *)((int)puVar5 + 0xc) + *(uint *)((int)puVar5 + 4) * 0x10 + (int)puVar5);
      puVar4 = (undefined4 *)(*(uint *)((int)puVar5 + 0xc) + param_2 * 0x10 + (int)puVar5);
      if ((int)*(uint *)((int)puVar5 + 4) < (int)param_2) {
        for (; puVar4 != puVar7; puVar7 = puVar7 + 4) {
          *puVar7 = 0;
          puVar7[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar7[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar7[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *puVar7 = QArrayData::shared_null;
        }
      }
      else {
        for (; puVar7 != puVar4; puVar4 = puVar4 + 4) {
          FUN_414d7bdc(puVar4);
        }
      }
      *(uint *)((int)puVar5 + 4) = param_2;
    }
    else {
      puVar5 = (undefined1 *)QArrayData::allocate(0x10,4,param_3,param_4,param_1,param_2,param_3);
      if ((uint *)puVar5 == (uint *)0x0) {
        qBadAlloc();
      }
      iVar3 = *param_1;
      *(uint *)((int)puVar5 + 4) = param_2;
      uVar1 = *(uint *)(iVar3 + 4);
      iVar6 = iVar3 + *(int *)(iVar3 + 0xc);
      if ((int)param_2 <= (int)uVar1) {
        uVar1 = param_2;
      }
      iVar3 = iVar3 + *(int *)(iVar3 + 0xc) + uVar1 * 0x10;
      uVar1 = *(uint *)((int)puVar5 + 0xc);
      for (iVar9 = iVar6; iVar3 != iVar9; iVar9 = iVar9 + 0x10) {
        FUN_4156f0f4();
      }
      iVar9 = *param_1;
      puVar4 = (undefined4 *)((int)puVar5 + (iVar3 - iVar6) + uVar1);
      if (*(int *)(iVar9 + 4) < (int)param_2) {
        uVar1 = *(uint *)((int)puVar5 + 4);
        uVar2 = *(uint *)((int)puVar5 + 0xc);
        for (; puVar4 != (undefined4 *)(uVar2 + uVar1 * 0x10 + (int)puVar5); puVar4 = puVar4 + 4) {
          *puVar4 = 0;
          puVar4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *puVar4 = ppuVar8[0xb0b];
        }
      }
      *(byte *)((int)puVar5 + 0xb) =
           *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(iVar9 + 0xb) & 0x80;
    }
  }
  if ((uint *)puVar5 != (uint *)*param_1) {
    iVar3 = FUN_414d5546();
    if (iVar3 == 0) {
      FUN_4156b666(*param_1);
    }
    *param_1 = (int)puVar5;
  }
  return;
}
