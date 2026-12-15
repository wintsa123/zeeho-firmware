// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015190、QArrayData::allocate、FUN_00015754、FUN_000146c0、FUN_0001503c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00015808
// 地址：0x15808
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_00015808(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int extraout_r3;
  undefined4 *puVar4;
  undefined4 *extraout_r3_00;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;

  if (param_3 == 0) {
    puVar5 = &QArrayData::shared_null;
  }
  else {
    puVar5 = (uint *)*param_1;
    if (((puVar5[2] & 0x7fffffff) == param_3) && (*puVar5 < 2)) {
      puVar6 = (undefined4 *)(puVar5[1] * 0x1c + puVar5[3] + (int)puVar5);
      puVar4 = (undefined4 *)(param_2 * 0x1c + puVar5[3] + (int)puVar5);
      if ((int)puVar5[1] < (int)param_2) {
        for (; puVar4 != puVar6; puVar6 = puVar6 + 7) {
          FUN_00015190(puVar6);
          puVar4 = extraout_r3_00;
        }
      }
      else {
        for (; puVar6 != puVar4; puVar4 = puVar4 + 7) {
          (**(code **)*puVar4)(puVar4);
        }
      }
      puVar5[1] = param_2;
    }
    else {
      puVar5 = (uint *)QArrayData::allocate(0x1c,4,param_3,param_4,param_4);
      puVar5[1] = param_2;
      iVar1 = *param_1;
      uVar3 = *(uint *)(iVar1 + 4);
      iVar7 = iVar1 + *(int *)(iVar1 + 0xc);
      if ((int)param_2 <= (int)uVar3) {
        uVar3 = param_2;
      }
      iVar1 = uVar3 * 0x1c + *(int *)(iVar1 + 0xc) + iVar1;
      uVar3 = puVar5[3];
      iVar2 = (int)puVar5 + uVar3;
      for (iVar8 = iVar7; iVar1 != iVar8; iVar8 = iVar8 + 0x1c) {
        FUN_00015754(iVar2);
        iVar2 = iVar2 + 0x1c;
      }
      iVar1 = (int)puVar5 + uVar3 + (((uint)(iVar1 - iVar7) >> 2) * 0x36db6db7 & 0x3fffffff) * 0x1c;
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        iVar7 = puVar5[1] * 0x1c + puVar5[3] + (int)puVar5;
        for (; iVar1 != iVar7; iVar1 = iVar1 + 0x1c) {
          FUN_00015190();
          iVar7 = extraout_r3;
        }
      }
      *(byte *)((int)puVar5 + 0xb) =
           *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar5) {
    iVar1 = FUN_000146c0();
    if (iVar1 == 0) {
      FUN_0001503c(*param_1);
    }
    *param_1 = (int)puVar5;
  }
  return;
}
