// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 QArrayData::allocate、memcpy、FUN_00012e08、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012ef4
// 地址：0x12ef4
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

void FUN_00012ef4(int *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  size_t __n;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;

  puVar7 = (uint *)*param_1;
  uVar9 = *puVar7;
  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else if (((puVar7[2] & 0x7fffffff) == param_3) && (uVar9 < 2)) {
    if ((int)puVar7[1] < (int)param_2) {
      uVar9 = puVar7[3];
      for (puVar11 = (undefined4 *)(uVar9 + puVar7[1] * 8 + (int)puVar7);
          (undefined4 *)(uVar9 + param_2 * 8 + (int)puVar7) != puVar11; puVar11 = puVar11 + 2) {
        *puVar11 = 0xffffffff;
        puVar11[1] = 0xffffffff;
      }
    }
    puVar7[1] = param_2;
  }
  else {
    puVar7 = (uint *)QArrayData::allocate(8,4,param_3);
    iVar5 = *param_1;
    iVar3 = *(int *)(iVar5 + 0xc);
    puVar11 = (undefined4 *)(iVar5 + iVar3);
    puVar7[1] = param_2;
    uVar2 = *(uint *)(iVar5 + 4);
    if ((int)param_2 <= (int)uVar2) {
      uVar2 = param_2;
    }
    puVar6 = (undefined4 *)(iVar5 + iVar3 + uVar2 * 8);
    puVar10 = (undefined4 *)((int)puVar7 + puVar7[3]);
    if (uVar9 < 2) {
      __n = (int)puVar6 - (int)puVar11;
      memcpy(puVar10,puVar11,__n);
    }
    else {
      puVar4 = puVar10;
      for (puVar8 = puVar11; puVar8 != puVar6; puVar8 = puVar8 + 2) {
        uVar1 = *puVar8;
        puVar4[1] = puVar8[1];
        *puVar4 = uVar1;
        puVar4 = puVar4 + 2;
      }
      __n = (int)puVar8 - (int)puVar11;
    }
    iVar3 = *param_1;
    puVar10 = (undefined4 *)((int)puVar10 + __n);
    if (*(int *)(iVar3 + 4) < (int)param_2) {
      uVar9 = puVar7[1];
      uVar2 = puVar7[3];
      for (; puVar10 != (undefined4 *)(uVar2 + uVar9 * 8 + (int)puVar7); puVar10 = puVar10 + 2) {
        *puVar10 = 0xffffffff;
        puVar10[1] = 0xffffffff;
      }
    }
    *(byte *)((int)puVar7 + 0xb) =
         *(byte *)((int)puVar7 + 0xb) & 0x7f | *(byte *)(iVar3 + 0xb) & 0x80;
  }
  if (puVar7 != (uint *)*param_1) {
    iVar3 = FUN_00012e08();
    if (iVar3 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,8,4);
    }
    *param_1 = (int)puVar7;
  }
  return;
}
