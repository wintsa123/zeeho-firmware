// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4187c7ce、QArrayData::allocate、memcpy、FUN_4192a35c、FUN_4186e0b6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41935a48
// 地址：0x41935a48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41935a48(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  void *pvVar9;
  size_t __n;
  int iVar10;
  undefined4 *puVar11;
  void *__dest;
  undefined4 *puVar12;
  void *__src;

  puVar7 = (uint *)*param_1;
  uVar2 = *puVar7;
  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else if (((puVar7[2] & 0x7fffffff) == param_3) && (uVar2 < 2)) {
    puVar11 = (undefined4 *)(puVar7[3] + puVar7[1] * 4 + (int)puVar7);
    puVar12 = (undefined4 *)(puVar7[3] + param_2 * 4 + (int)puVar7);
    if ((int)puVar7[1] < (int)param_2) {
      for (; puVar12 != puVar11; puVar11 = puVar11 + 1) {
        *puVar11 = &QArrayData::shared_null;
      }
    }
    else {
      for (; puVar11 != puVar12; puVar12 = puVar12 + 1) {
        FUN_4187c7ce();
      }
    }
    puVar7[1] = param_2;
  }
  else {
    puVar7 = (uint *)QArrayData::allocate(4,4,param_3);
    iVar8 = *param_1;
    iVar4 = *(int *)(iVar8 + 0xc);
    __src = (void *)(iVar8 + iVar4);
    puVar7[1] = param_2;
    uVar3 = *(uint *)(iVar8 + 4);
    if ((int)param_2 <= (int)uVar3) {
      uVar3 = param_2;
    }
    pvVar9 = (void *)(iVar8 + iVar4 + uVar3 * 4);
    __dest = (void *)((int)puVar7 + puVar7[3]);
    if (uVar2 < 2) {
      __n = (int)pvVar9 - (int)__src;
      puVar12 = (undefined4 *)((int)__dest + __n);
      memcpy(__dest,__src,__n);
      iVar8 = *param_1;
      iVar4 = *(int *)(iVar8 + 4);
      if ((int)param_2 < iVar4) {
        iVar10 = *(int *)(iVar8 + 0xc);
        for (iVar1 = iVar10 + param_2 * 4 + iVar8; iVar1 != iVar10 + iVar4 * 4 + iVar8;
            iVar1 = iVar1 + 4) {
          FUN_4187c7ce();
        }
      }
    }
    else {
      for (pvVar5 = __src; pvVar5 != pvVar9; pvVar5 = (void *)((int)pvVar5 + 4)) {
        FUN_4192a35c();
      }
      puVar12 = (undefined4 *)((int)__dest + ((int)pvVar5 - (int)__src));
    }
    iVar4 = *param_1;
    if (*(int *)(iVar4 + 4) < (int)param_2) {
      uVar3 = puVar7[1];
      uVar6 = puVar7[3];
      for (; puVar12 != (undefined4 *)(uVar6 + uVar3 * 4 + (int)puVar7); puVar12 = puVar12 + 1) {
        *puVar12 = &QArrayData::shared_null;
      }
    }
    *(byte *)((int)puVar7 + 0xb) =
         *(byte *)((int)puVar7 + 0xb) & 0x7f | *(byte *)(iVar4 + 0xb) & 0x80;
  }
  if (puVar7 != (uint *)*param_1) {
    iVar4 = FUN_4186e0b6();
    if (iVar4 == 0) {
      if ((param_3 == 0) || (1 < uVar2)) {
        FUN_41930ed0();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,4,4);
      }
    }
    *param_1 = (int)puVar7;
  }
  return;
}
