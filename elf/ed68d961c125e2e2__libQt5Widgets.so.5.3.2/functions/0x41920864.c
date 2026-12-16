// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4186e0ca、QArrayData::allocate、memcpy、FUN_4186dff2、FUN_4186e0b6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41920864
// 地址：0x41920864
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41920864(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 *__dest;
  undefined4 *puVar11;
  undefined4 *puVar12;
  size_t __n;

  puVar10 = (uint *)*param_1;
  uVar2 = *puVar10;
  if (param_3 == 0) {
    puVar10 = &QArrayData::shared_null;
  }
  else if (((puVar10[2] & 0x7fffffff) == param_3) && (uVar2 < 2)) {
    puVar6 = (undefined4 *)(puVar10[3] + puVar10[1] * 4 + (int)puVar10);
    puVar11 = (undefined4 *)(puVar10[3] + param_2 * 4 + (int)puVar10);
    if ((int)puVar10[1] < (int)param_2) {
      for (; puVar11 != puVar6; puVar6 = puVar6 + 1) {
        *puVar6 = &QArrayData::shared_null;
      }
    }
    else {
      for (; puVar6 != puVar11; puVar11 = puVar11 + 1) {
        FUN_4186e0ca();
      }
    }
    puVar10[1] = param_2;
  }
  else {
    puVar10 = (uint *)QArrayData::allocate(4,4,param_3);
    iVar5 = *param_1;
    iVar7 = *(int *)(iVar5 + 0xc);
    puVar11 = (undefined4 *)(iVar5 + iVar7);
    puVar10[1] = param_2;
    uVar3 = *(uint *)(iVar5 + 4);
    if ((int)param_2 <= (int)uVar3) {
      uVar3 = param_2;
    }
    puVar6 = (undefined4 *)(iVar5 + iVar7 + uVar3 * 4);
    __dest = (undefined4 *)((int)puVar10 + puVar10[3]);
    if (uVar2 < 2) {
      __n = (int)puVar6 - (int)puVar11;
      puVar6 = (undefined4 *)((int)__dest + __n);
      memcpy(__dest,puVar11,__n);
      iVar7 = *param_1;
      iVar5 = *(int *)(iVar7 + 4);
      if ((int)param_2 < iVar5) {
        iVar8 = *(int *)(iVar7 + 0xc);
        for (iVar1 = iVar8 + param_2 * 4 + iVar7; iVar1 != iVar8 + iVar5 * 4 + iVar7;
            iVar1 = iVar1 + 4) {
          FUN_4186e0ca();
        }
      }
    }
    else {
      puVar4 = __dest;
      for (puVar12 = puVar11; puVar12 != puVar6; puVar12 = puVar12 + 1) {
        *puVar4 = *puVar12;
        FUN_4186dff2();
        puVar4 = puVar4 + 1;
      }
      puVar6 = (undefined4 *)(((int)puVar12 - (int)puVar11) + (int)__dest);
    }
    iVar5 = *param_1;
    if (*(int *)(iVar5 + 4) < (int)param_2) {
      uVar3 = puVar10[1];
      uVar9 = puVar10[3];
      for (; puVar6 != (undefined4 *)(uVar9 + uVar3 * 4 + (int)puVar10); puVar6 = puVar6 + 1) {
        *puVar6 = &QArrayData::shared_null;
      }
    }
    *(byte *)((int)puVar10 + 0xb) =
         *(byte *)((int)puVar10 + 0xb) & 0x7f | *(byte *)(iVar5 + 0xb) & 0x80;
  }
  if (puVar10 != (uint *)*param_1) {
    iVar5 = FUN_4186e0b6();
    if (iVar5 == 0) {
      if ((param_3 == 0) || (1 < uVar2)) {
        FUN_4191c23e();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,4,4);
      }
    }
    *param_1 = (int)puVar10;
  }
  return;
}
