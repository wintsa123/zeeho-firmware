// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6ade、QArrayData::allocate、FUN_41b4cb12、FUN_41ad6ab4、FUN_41b48050，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b4d824
// 地址：0x41b4d824
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4d824(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;

  if (param_3 == 0) {
    puVar5 = &QArrayData::shared_null;
  }
  else {
    puVar5 = (uint *)*param_1;
    if (((puVar5[2] & 0x7fffffff) == param_3) && (*puVar5 < 2)) {
      puVar8 = (undefined4 *)(puVar5[3] + puVar5[1] * 0x10 + (int)puVar5);
      puVar4 = (undefined4 *)(puVar5[3] + param_2 * 0x10 + (int)puVar5);
      if ((int)puVar5[1] < (int)param_2) {
        for (; puVar4 != puVar8; puVar8 = puVar8 + 4) {
          *puVar8 = 0;
          puVar8[3] = 0xffffffff;
          puVar8[1] = &QArrayData::shared_null;
          puVar8[2] = 0;
        }
      }
      else {
        for (; puVar4 != puVar8; puVar4 = puVar4 + 4) {
          FUN_41ad6ade(puVar4 + 1);
        }
      }
      puVar5[1] = param_2;
    }
    else {
      puVar5 = (uint *)QArrayData::allocate(0x10,4,param_3,param_4,param_1,param_2,param_3);
      iVar6 = *param_1;
      iVar2 = *(int *)(iVar6 + 0xc);
      iVar7 = iVar6 + iVar2;
      puVar5[1] = param_2;
      uVar1 = *(uint *)(iVar6 + 4);
      uVar3 = puVar5[3];
      if ((int)param_2 <= (int)uVar1) {
        uVar1 = param_2;
      }
      iVar6 = iVar6 + iVar2 + uVar1 * 0x10;
      for (iVar2 = iVar7; iVar6 != iVar2; iVar2 = iVar2 + 0x10) {
        FUN_41b4cb12();
      }
      iVar2 = *param_1;
      puVar4 = (undefined4 *)((int)puVar5 + (iVar6 - iVar7) + uVar3);
      if (*(int *)(iVar2 + 4) < (int)param_2) {
        uVar1 = puVar5[1];
        uVar3 = puVar5[3];
        for (; puVar4 != (undefined4 *)(uVar3 + uVar1 * 0x10 + (int)puVar5); puVar4 = puVar4 + 4) {
          *puVar4 = 0;
          puVar4[3] = 0xffffffff;
          puVar4[1] = &QArrayData::shared_null;
          puVar4[2] = 0;
        }
      }
      *(byte *)((int)puVar5 + 0xb) =
           *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(iVar2 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar5) {
    iVar2 = FUN_41ad6ab4();
    if (iVar2 == 0) {
      FUN_41b48050(*param_1);
    }
    *param_1 = (int)puVar5;
  }
  return;
}
