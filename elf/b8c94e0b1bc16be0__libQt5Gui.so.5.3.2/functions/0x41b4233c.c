// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad7864、QArrayData::allocate、FUN_41b420ae、FUN_41ad6ab4、FUN_41b4010e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b4233c
// 地址：0x41b4233c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4233c(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;

  if (param_3 == 0) {
    puVar6 = &QArrayData::shared_null;
  }
  else {
    puVar6 = (uint *)*param_1;
    if (((puVar6[2] & 0x7fffffff) == param_3) && (*puVar6 < 2)) {
      puVar5 = (undefined4 *)(puVar6[1] * 0x28 + puVar6[3] + (int)puVar6);
      puVar7 = (undefined4 *)(param_2 * 0x28 + puVar6[3] + (int)puVar6);
      if ((int)puVar6[1] < (int)param_2) {
        for (; puVar7 != puVar5; puVar5 = puVar5 + 10) {
          *puVar5 = 0;
          puVar5[1] = 0;
          *(undefined1 *)(puVar5 + 2) = 0;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5[5] = 0;
          puVar5[6] = 0;
          puVar5[7] = 0;
          puVar5[8] = 0;
          puVar5[9] = 0;
        }
      }
      else {
        for (; puVar7 != puVar5; puVar7 = puVar7 + 10) {
          FUN_41ad7864(puVar7);
        }
      }
      puVar6[1] = param_2;
    }
    else {
      puVar6 = (uint *)QArrayData::allocate(0x28,4,param_3,param_4,param_4);
      iVar1 = *param_1;
      iVar3 = *(int *)(iVar1 + 0xc);
      iVar8 = iVar1 + iVar3;
      puVar6[1] = param_2;
      uVar2 = *(uint *)(iVar1 + 4);
      if ((int)param_2 <= (int)uVar2) {
        uVar2 = param_2;
      }
      uVar4 = puVar6[3];
      iVar1 = uVar2 * 0x28 + iVar3 + iVar1;
      iVar3 = (int)puVar6 + uVar4;
      for (iVar9 = iVar8; iVar1 != iVar9; iVar9 = iVar9 + 0x28) {
        FUN_41b420ae(iVar3);
        iVar3 = iVar3 + 0x28;
      }
      iVar3 = *param_1;
      puVar5 = (undefined4 *)
               ((int)puVar6 + uVar4 + (((uint)(iVar1 - iVar8) >> 3) * 0xccccccd & 0x1fffffff) * 0x28
               );
      if (*(int *)(iVar3 + 4) < (int)param_2) {
        uVar2 = puVar6[1];
        uVar4 = puVar6[3];
        for (; puVar5 != (undefined4 *)((int)puVar6 + uVar2 * 0x28 + uVar4); puVar5 = puVar5 + 10) {
          *puVar5 = 0;
          puVar5[1] = 0;
          *(undefined1 *)(puVar5 + 2) = 0;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5[5] = 0;
          puVar5[6] = 0;
          puVar5[7] = 0;
          puVar5[8] = 0;
          puVar5[9] = 0;
        }
      }
      *(byte *)((int)puVar6 + 0xb) =
           *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar3 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar6) {
    iVar1 = FUN_41ad6ab4();
    if (iVar1 == 0) {
      FUN_41b4010e(*param_1);
    }
    *param_1 = (int)puVar6;
  }
  return;
}
