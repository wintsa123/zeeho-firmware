// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b1746e、FUN_41b17666、FUN_41b174c8、FUN_41ad6ab4、FUN_41b14c2a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b17674
// 地址：0x41b17674
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b17674(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  uint uVar2;
  uint extraout_r2;
  int iVar3;
  undefined4 *puVar4;
  int extraout_r3;
  uint *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;

  if (param_3 == 0) {
    puVar5 = &QArrayData::shared_null;
  }
  else {
    puVar5 = (uint *)*param_1;
    if (((puVar5[2] & 0x7fffffff) == param_3) && (*puVar5 < 2)) {
      uVar2 = puVar5[1];
      iVar1 = param_2 * 0xc + puVar5[3];
      puVar7 = (undefined4 *)(uVar2 * 0xc + puVar5[3] + (int)puVar5);
      puVar4 = (undefined4 *)((int)puVar5 + iVar1);
      piVar9 = param_1;
      uVar6 = param_2;
      if ((int)uVar2 < (int)param_2) {
        for (; puVar4 != puVar7; puVar7 = puVar7 + 3) {
          *puVar7 = &QArrayData::shared_null;
          puVar7[1] = &QArrayData::shared_null;
          puVar7[2] = &QListData::shared_null;
        }
      }
      else {
        for (; puVar4 != puVar7; puVar4 = puVar4 + 3) {
          FUN_41b1746e(puVar4,param_4,uVar2,iVar1,piVar9,uVar6,param_3);
          param_4 = extraout_r1;
          uVar2 = extraout_r2;
          iVar1 = extraout_r3;
        }
      }
      puVar5[1] = param_2;
    }
    else {
      puVar5 = (uint *)FUN_41b17666(param_3);
      iVar3 = *param_1;
      iVar1 = *(int *)(iVar3 + 0xc);
      iVar8 = iVar3 + iVar1;
      puVar5[1] = param_2;
      uVar2 = *(uint *)(iVar3 + 4);
      if ((int)param_2 <= (int)uVar2) {
        uVar2 = param_2;
      }
      iVar3 = uVar2 * 0xc + iVar1 + iVar3;
      uVar2 = puVar5[3];
      for (iVar1 = iVar8; iVar3 != iVar1; iVar1 = iVar1 + 0xc) {
        FUN_41b174c8();
      }
      iVar1 = *param_1;
      puVar4 = (undefined4 *)
               ((int)puVar5 + (((uint)(iVar3 - iVar8) >> 2) * 0x2aaaaaab & 0x3fffffff) * 0xc + uVar2
               );
      if (*(int *)(iVar1 + 4) < (int)param_2) {
        uVar2 = puVar5[1];
        uVar6 = puVar5[3];
        for (; puVar4 != (undefined4 *)(uVar2 * 0xc + uVar6 + (int)puVar5); puVar4 = puVar4 + 3) {
          *puVar4 = &QArrayData::shared_null;
          puVar4[1] = &QArrayData::shared_null;
          puVar4[2] = &QListData::shared_null;
        }
      }
      *(byte *)((int)puVar5 + 0xb) =
           *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(iVar1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar5) {
    iVar1 = FUN_41ad6ab4();
    if (iVar1 == 0) {
      FUN_41b14c2a(*param_1);
    }
    *param_1 = (int)puVar5;
  }
  return;
}
