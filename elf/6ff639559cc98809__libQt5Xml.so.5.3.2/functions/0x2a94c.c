// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00021dbe、FUN_0002a88e、memcpy、FUN_00021d28、FUN_00021daa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a94c
// 地址：0x2a94c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002a94c(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 *__dest;
  undefined4 *puVar11;
  undefined4 *puVar12;
  size_t __n;

  puVar10 = (uint *)*param_1;
  uVar6 = *puVar10;
  if (param_3 == 0) {
    puVar10 = &QArrayData::shared_null;
  }
  else if (((puVar10[2] & 0x7fffffff) == param_3) && (uVar6 < 2)) {
    puVar5 = (undefined4 *)(puVar10[3] + puVar10[1] * 4 + (int)puVar10);
    puVar11 = (undefined4 *)(puVar10[3] + param_2 * 4 + (int)puVar10);
    if ((int)puVar10[1] < (int)param_2) {
      for (; puVar11 != puVar5; puVar5 = puVar5 + 1) {
        *puVar5 = &QArrayData::shared_null;
      }
    }
    else {
      for (; puVar11 != puVar5; puVar11 = puVar11 + 1) {
        FUN_00021dbe(puVar11,param_4);
        param_4 = extraout_r1;
      }
    }
    puVar10[1] = param_2;
  }
  else {
    puVar10 = (uint *)FUN_0002a88e(param_3);
    iVar4 = *param_1;
    iVar7 = *(int *)(iVar4 + 0xc);
    puVar11 = (undefined4 *)(iVar4 + iVar7);
    puVar10[1] = param_2;
    uVar2 = *(uint *)(iVar4 + 4);
    if ((int)param_2 <= (int)uVar2) {
      uVar2 = param_2;
    }
    puVar5 = (undefined4 *)(iVar4 + iVar7 + uVar2 * 4);
    __dest = (undefined4 *)((int)puVar10 + puVar10[3]);
    if (uVar6 < 2) {
      __n = (int)puVar5 - (int)puVar11;
      puVar5 = (undefined4 *)((int)__dest + __n);
      memcpy(__dest,puVar11,__n);
      iVar7 = *param_1;
      iVar4 = *(int *)(iVar7 + 4);
      if ((int)param_2 < iVar4) {
        iVar8 = *(int *)(iVar7 + 0xc);
        for (iVar1 = iVar8 + param_2 * 4 + iVar7; iVar1 != iVar8 + iVar4 * 4 + iVar7;
            iVar1 = iVar1 + 4) {
          FUN_00021dbe();
        }
      }
    }
    else {
      puVar3 = __dest;
      for (puVar12 = puVar11; puVar12 != puVar5; puVar12 = puVar12 + 1) {
        *puVar3 = *puVar12;
        FUN_00021d28();
        puVar3 = puVar3 + 1;
      }
      puVar5 = (undefined4 *)(((int)puVar12 - (int)puVar11) + (int)__dest);
    }
    iVar4 = *param_1;
    if (*(int *)(iVar4 + 4) < (int)param_2) {
      uVar2 = puVar10[1];
      uVar9 = puVar10[3];
      for (; puVar5 != (undefined4 *)(uVar9 + uVar2 * 4 + (int)puVar10); puVar5 = puVar5 + 1) {
        *puVar5 = &QArrayData::shared_null;
      }
    }
    *(byte *)((int)puVar10 + 0xb) =
         *(byte *)((int)puVar10 + 0xb) & 0x7f | *(byte *)(iVar4 + 0xb) & 0x80;
  }
  if (puVar10 != (uint *)*param_1) {
    iVar4 = FUN_00021daa();
    if (iVar4 == 0) {
      if ((param_3 == 0) || (1 < uVar6)) {
        FUN_000231f0();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,4,4);
      }
    }
    *param_1 = (int)puVar10;
  }
  return;
}
