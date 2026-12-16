// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QArrayData::allocate、FUN_41ad6ab4、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b93e5a
// 地址：0x41b93e5a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b93e5a(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;

  puVar3 = (uint *)*param_1;
  if (1 < *puVar3) {
    if ((puVar3[2] & 0x7fffffff) != 0) {
      uVar7 = puVar3[2] & 0x7fffffff;
      uVar4 = puVar3[1];
      if (uVar7 == 0) {
        puVar3 = &QArrayData::shared_null;
      }
      else {
        puVar3 = (uint *)*param_1;
        if ((uVar7 == (puVar3[2] & 0x7fffffff)) && (*puVar3 < 2)) {
          if ((int)puVar3[1] < (int)uVar4) {
            uVar7 = puVar3[3];
            for (puVar5 = (undefined4 *)(puVar3[1] * 0x1c + uVar7 + (int)puVar3);
                (undefined4 *)(uVar4 * 0x1c + uVar7 + (int)puVar3) != puVar5; puVar5 = puVar5 + 7) {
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
          puVar3[1] = uVar4;
        }
        else {
          puVar3 = (uint *)QArrayData::allocate(0x1c,4,uVar7,0);
          iVar15 = *param_1;
          iVar1 = *(int *)(iVar15 + 0xc);
          puVar5 = (undefined4 *)(iVar15 + iVar1);
          puVar3[1] = uVar4;
          uVar13 = *(uint *)(iVar15 + 4);
          uVar7 = uVar13;
          if ((int)uVar4 <= (int)uVar13) {
            uVar7 = uVar4;
          }
          uVar8 = puVar3[3];
          puVar9 = (undefined4 *)((int)puVar3 + uVar8);
          puVar11 = (undefined4 *)(uVar7 * 0x1c + iVar1 + iVar15);
          puVar14 = puVar9;
          for (puVar12 = puVar5; puVar11 != puVar12; puVar12 = puVar12 + 7) {
            uVar2 = puVar12[1];
            uVar6 = puVar12[2];
            uVar10 = puVar12[3];
            *puVar14 = *puVar12;
            puVar14[1] = uVar2;
            puVar14[2] = uVar6;
            puVar14[3] = uVar10;
            uVar2 = puVar12[5];
            uVar6 = puVar12[6];
            puVar14[4] = puVar12[4];
            puVar14[5] = uVar2;
            puVar14[6] = uVar6;
            puVar14 = puVar14 + 7;
          }
          puVar9 = puVar9 + (((uint)((int)puVar11 - (int)puVar5) >> 2) * 0x36db6db7 & 0x3fffffff) *
                            7;
          if ((int)uVar13 < (int)uVar4) {
            for (; puVar9 != (undefined4 *)(uVar4 * 0x1c + uVar8 + (int)puVar3); puVar9 = puVar9 + 7
                ) {
              *puVar9 = 0;
              puVar9[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              puVar9[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              puVar9[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              puVar9[3] = 0;
              puVar9[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              puVar9[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              puVar9[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            }
          }
          *(byte *)((int)puVar3 + 0xb) =
               *(byte *)((int)puVar3 + 0xb) & 0x7f | *(byte *)(iVar15 + 0xb) & 0x80;
        }
      }
      if ((uint *)*param_1 != puVar3) {
        iVar1 = FUN_41ad6ab4();
        if (iVar1 == 0) {
          QArrayData::deallocate((QArrayData *)*param_1,0x1c,4);
        }
        *param_1 = (int)puVar3;
      }
      return;
    }
    iVar1 = QArrayData::allocate(0x1c,4,0,2);
    *param_1 = iVar1;
  }
  return;
}
