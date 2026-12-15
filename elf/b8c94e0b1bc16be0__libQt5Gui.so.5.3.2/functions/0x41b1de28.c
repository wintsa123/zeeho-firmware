// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41b1de1c、memcpy、FUN_41ad6ab4、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b1de28
// 地址：0x41b1de28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1de28(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint *puVar9;
  size_t __n;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;

  puVar9 = (uint *)*param_1;
  uVar1 = *puVar9;
  if (param_3 == 0) {
    puVar9 = &QArrayData::shared_null;
  }
  else if (((puVar9[2] & 0x7fffffff) == param_3) && (uVar1 < 2)) {
    if ((int)puVar9[1] < (int)param_2) {
      uVar1 = puVar9[3];
      for (puVar12 = (undefined4 *)(puVar9[1] * 0x1c + uVar1 + (int)puVar9);
          (undefined4 *)(param_2 * 0x1c + uVar1 + (int)puVar9) != puVar12; puVar12 = puVar12 + 7) {
        *puVar12 = 0;
        *(undefined2 *)((int)puVar12 + 6) = 0;
        puVar12[2] = 0xffffffc0;
        puVar12[3] = 0xffffffc0;
        puVar12[4] = 0xffffffc0;
        puVar12[5] = 0xffffffc0;
        puVar12[6] = 0;
      }
    }
    puVar9[1] = param_2;
  }
  else {
    puVar9 = (uint *)FUN_41b1de1c(param_3,param_4,param_3,puVar9[2] & 0x7fffffff,param_1,uVar1,
                                  param_3);
    iVar4 = *param_1;
    iVar2 = *(int *)(iVar4 + 0xc);
    puVar12 = (undefined4 *)(iVar4 + iVar2);
    puVar9[1] = param_2;
    uVar6 = *(uint *)(iVar4 + 4);
    if ((int)param_2 <= (int)uVar6) {
      uVar6 = param_2;
    }
    puVar7 = (undefined4 *)(iVar4 + uVar6 * 0x1c + iVar2);
    puVar10 = (undefined4 *)((int)puVar9 + puVar9[3]);
    if (uVar1 < 2) {
      __n = (int)puVar7 - (int)puVar12;
      memcpy(puVar10,puVar12,__n);
    }
    else {
      puVar11 = puVar10;
      for (puVar13 = puVar12; puVar13 != puVar7; puVar13 = puVar13 + 7) {
        uVar3 = puVar13[1];
        uVar5 = puVar13[2];
        uVar8 = puVar13[3];
        *puVar11 = *puVar13;
        puVar11[1] = uVar3;
        puVar11[2] = uVar5;
        puVar11[3] = uVar8;
        uVar3 = puVar13[5];
        uVar5 = puVar13[6];
        puVar11[4] = puVar13[4];
        puVar11[5] = uVar3;
        puVar11[6] = uVar5;
        puVar11 = puVar11 + 7;
      }
      __n = (((uint)((int)puVar13 - (int)puVar12) >> 2) * 0x36db6db7 & 0x3fffffff) * 0x1c;
    }
    puVar10 = (undefined4 *)(__n + (int)puVar10);
    iVar2 = *param_1;
    if (*(int *)(iVar2 + 4) < (int)param_2) {
      uVar1 = puVar9[3];
      uVar6 = puVar9[1];
      for (; puVar10 != (undefined4 *)(uVar6 * 0x1c + uVar1 + (int)puVar9); puVar10 = puVar10 + 7) {
        *puVar10 = 0;
        *(undefined2 *)((int)puVar10 + 6) = 0;
        puVar10[2] = 0xffffffc0;
        puVar10[3] = 0xffffffc0;
        puVar10[4] = 0xffffffc0;
        puVar10[5] = 0xffffffc0;
        puVar10[6] = 0;
      }
    }
    *(byte *)((int)puVar9 + 0xb) =
         *(byte *)((int)puVar9 + 0xb) & 0x7f | *(byte *)(iVar2 + 0xb) & 0x80;
  }
  if (puVar9 != (uint *)*param_1) {
    iVar2 = FUN_41ad6ab4();
    if (iVar2 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,0x1c,4);
    }
    *param_1 = (int)puVar9;
  }
  return;
}
