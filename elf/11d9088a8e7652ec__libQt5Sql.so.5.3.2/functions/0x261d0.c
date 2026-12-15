// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00025ec8、FUN_000261c4、FUN_00026110、FUN_0001f492、FUN_00025674，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000261d0
// 地址：0x261d0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000261d0(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 extraout_r1;
  int iVar2;
  uint uVar3;
  uint extraout_r2;
  int iVar4;
  undefined4 *puVar5;
  int extraout_r3;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;

  if (param_3 == 0) {
    puVar6 = &QArrayData::shared_null;
  }
  else {
    puVar6 = (uint *)*param_1;
    if (((puVar6[2] & 0x7fffffff) == param_3) && (*puVar6 < 2)) {
      uVar1 = puVar6[1];
      iVar2 = puVar6[3] + param_2 * 4;
      puVar7 = (undefined4 *)(puVar6[3] + uVar1 * 4 + (int)puVar6);
      puVar5 = (undefined4 *)((int)puVar6 + iVar2);
      piVar9 = param_1;
      uVar3 = param_2;
      if ((int)uVar1 < (int)param_2) {
        for (; puVar5 != puVar7; puVar7 = puVar7 + 1) {
          *puVar7 = &QHashData::shared_null;
        }
      }
      else {
        for (; puVar5 != puVar7; puVar5 = puVar5 + 1) {
          FUN_00025ec8(puVar5,param_4,uVar1,iVar2,piVar9,uVar3,param_3);
          param_4 = extraout_r1;
          uVar1 = extraout_r2;
          iVar2 = extraout_r3;
        }
      }
      puVar6[1] = param_2;
    }
    else {
      puVar6 = (uint *)FUN_000261c4(param_3);
      iVar2 = *param_1;
      iVar4 = *(int *)(iVar2 + 0xc);
      iVar8 = iVar2 + iVar4;
      puVar6[1] = param_2;
      uVar1 = *(uint *)(iVar2 + 4);
      if ((int)param_2 <= (int)uVar1) {
        uVar1 = param_2;
      }
      iVar2 = iVar2 + iVar4 + uVar1 * 4;
      uVar1 = puVar6[3];
      for (iVar4 = iVar8; iVar2 != iVar4; iVar4 = iVar4 + 4) {
        FUN_00026110();
      }
      iVar4 = *param_1;
      puVar5 = (undefined4 *)((int)puVar6 + (iVar2 - iVar8) + uVar1);
      if (*(int *)(iVar4 + 4) < (int)param_2) {
        uVar1 = puVar6[1];
        uVar3 = puVar6[3];
        for (; puVar5 != (undefined4 *)(uVar3 + uVar1 * 4 + (int)puVar6); puVar5 = puVar5 + 1) {
          *puVar5 = &QHashData::shared_null;
        }
      }
      *(byte *)((int)puVar6 + 0xb) =
           *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar4 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar6) {
    iVar2 = FUN_0001f492();
    if (iVar2 == 0) {
      FUN_00025674(*param_1);
    }
    *param_1 = (int)puVar6;
  }
  return;
}
