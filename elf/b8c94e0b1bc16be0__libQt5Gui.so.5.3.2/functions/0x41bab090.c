// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41bab084、memcpy、FUN_41ad6ab4、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bab090
// 地址：0x41bab090
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bab090(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  size_t __n;
  undefined4 *puVar13;

  puVar6 = (uint *)*param_1;
  uVar9 = *puVar6;
  if (param_3 == 0) {
    puVar6 = &QArrayData::shared_null;
  }
  else if (((puVar6[2] & 0x7fffffff) == param_3) && (uVar9 < 2)) {
    if ((int)puVar6[1] < (int)param_2) {
      uVar9 = puVar6[3];
      for (puVar13 = (undefined4 *)(uVar9 + puVar6[1] * 0x10 + (int)puVar6);
          (undefined4 *)(uVar9 + param_2 * 0x10 + (int)puVar6) != puVar13; puVar13 = puVar13 + 4) {
        *puVar13 = 0;
        puVar13[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar13[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar13[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      }
    }
    puVar6[1] = param_2;
  }
  else {
    puVar6 = (uint *)FUN_41bab084(param_3,param_4,param_3,puVar6[2] & 0x7fffffff,param_4);
    iVar7 = *param_1;
    iVar5 = *(int *)(iVar7 + 0xc);
    puVar13 = (undefined4 *)(iVar7 + iVar5);
    puVar6[1] = param_2;
    uVar3 = *(uint *)(iVar7 + 4);
    if ((int)param_2 <= (int)uVar3) {
      uVar3 = param_2;
    }
    puVar10 = (undefined4 *)(iVar7 + iVar5 + uVar3 * 0x10);
    puVar8 = (undefined4 *)(puVar6[3] + (int)puVar6);
    if (uVar9 < 2) {
      __n = (int)puVar10 - (int)puVar13;
      memcpy(puVar8,puVar13,__n);
    }
    else {
      puVar11 = puVar8;
      for (puVar12 = puVar13; puVar12 != puVar10; puVar12 = puVar12 + 4) {
        uVar4 = puVar12[2];
        uVar2 = puVar12[1];
        uVar1 = *puVar12;
        puVar11[3] = puVar12[3];
        puVar11[2] = uVar4;
        puVar11[1] = uVar2;
        *puVar11 = uVar1;
        puVar11 = puVar11 + 4;
      }
      __n = (int)puVar12 - (int)puVar13;
    }
    puVar8 = (undefined4 *)((int)puVar8 + __n);
    iVar5 = *param_1;
    if (*(int *)(iVar5 + 4) < (int)param_2) {
      uVar9 = puVar6[1];
      uVar3 = puVar6[3];
      for (; puVar8 != (undefined4 *)(uVar3 + uVar9 * 0x10 + (int)puVar6); puVar8 = puVar8 + 4) {
        *puVar8 = 0;
        puVar8[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar8[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar8[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      }
    }
    *(byte *)((int)puVar6 + 0xb) =
         *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar5 + 0xb) & 0x80;
  }
  if (puVar6 != (uint *)*param_1) {
    iVar5 = FUN_41ad6ab4();
    if (iVar5 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,0x10,4);
    }
    *param_1 = (int)puVar6;
  }
  return;
}
