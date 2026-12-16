// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QArrayData::allocate、FUN_41ad6ab4、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b93e2c
// 地址：0x41b93e2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b93e2c(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;

  uVar7 = 0;
  iVar9 = *param_1;
  uVar3 = *(uint *)(iVar9 + 8) & 0x7fffffff;
  if (((int)uVar3 < (int)param_2) ||
     (((-1 < *(char *)(iVar9 + 0xb) && ((int)param_2 < *(int *)(iVar9 + 4))) &&
      ((int)param_2 < (int)uVar3 >> 1)))) {
    uVar7 = 8;
    uVar3 = param_2;
  }
  if (uVar3 == 0) {
    puVar8 = &QArrayData::shared_null;
  }
  else {
    puVar8 = (uint *)*param_1;
    if ((uVar3 == (puVar8[2] & 0x7fffffff)) && (*puVar8 < 2)) {
      if ((int)puVar8[1] < (int)param_2) {
        uVar3 = puVar8[3];
        for (puVar1 = (undefined4 *)(puVar8[1] * 0x1c + uVar3 + (int)puVar8);
            (undefined4 *)(param_2 * 0x1c + uVar3 + (int)puVar8) != puVar1; puVar1 = puVar1 + 7) {
          *puVar1 = 0;
          puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar1[3] = 0;
          puVar1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        }
      }
      puVar8[1] = param_2;
    }
    else {
      puVar8 = (uint *)QArrayData::allocate(0x1c,4,uVar3,uVar7);
      iVar14 = *param_1;
      iVar9 = *(int *)(iVar14 + 0xc);
      puVar1 = (undefined4 *)(iVar14 + iVar9);
      puVar8[1] = param_2;
      uVar12 = *(uint *)(iVar14 + 4);
      uVar3 = uVar12;
      if ((int)param_2 <= (int)uVar12) {
        uVar3 = param_2;
      }
      uVar4 = puVar8[3];
      puVar5 = (undefined4 *)((int)puVar8 + uVar4);
      puVar10 = (undefined4 *)(uVar3 * 0x1c + iVar9 + iVar14);
      puVar13 = puVar5;
      for (puVar11 = puVar1; puVar10 != puVar11; puVar11 = puVar11 + 7) {
        uVar7 = puVar11[1];
        uVar2 = puVar11[2];
        uVar6 = puVar11[3];
        *puVar13 = *puVar11;
        puVar13[1] = uVar7;
        puVar13[2] = uVar2;
        puVar13[3] = uVar6;
        uVar7 = puVar11[5];
        uVar2 = puVar11[6];
        puVar13[4] = puVar11[4];
        puVar13[5] = uVar7;
        puVar13[6] = uVar2;
        puVar13 = puVar13 + 7;
      }
      puVar5 = puVar5 + (((uint)((int)puVar10 - (int)puVar1) >> 2) * 0x36db6db7 & 0x3fffffff) * 7;
      if ((int)uVar12 < (int)param_2) {
        for (; puVar5 != (undefined4 *)(param_2 * 0x1c + uVar4 + (int)puVar8); puVar5 = puVar5 + 7)
        {
          *puVar5 = 0;
          puVar5[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar5[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar5[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar5[3] = 0;
          puVar5[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar5[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar5[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        }
      }
      *(byte *)((int)puVar8 + 0xb) =
           *(byte *)((int)puVar8 + 0xb) & 0x7f | *(byte *)(iVar14 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar8) {
    iVar9 = FUN_41ad6ab4();
    if (iVar9 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,0x1c,4);
    }
    *param_1 = (int)puVar8;
  }
  return;
}
