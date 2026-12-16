// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418b992e、QArrayData::allocate、FUN_418b9a00、FUN_4186e0b6、FUN_418b834c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418b9a74
// 地址：0x418b9a74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b9a74(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;

  if (param_3 == 0) {
    puVar5 = &QArrayData::shared_null;
  }
  else {
    puVar5 = (uint *)*param_1;
    if (((puVar5[2] & 0x7fffffff) == param_3) && (*puVar5 < 2)) {
      puVar7 = (undefined4 *)(puVar5[1] * 0x14 + puVar5[3] + (int)puVar5);
      puVar4 = (undefined4 *)((int)puVar5 + param_2 * 0x14 + puVar5[3]);
      if ((int)puVar5[1] < (int)param_2) {
        for (; puVar4 != puVar7; puVar7 = puVar7 + 5) {
          *puVar7 = &QArrayData::shared_null;
          puVar7[3] = &QArrayData::shared_null;
          puVar7[4] = 0;
          puVar7[1] = &QListData::shared_null;
          puVar7[2] = &QArrayData::shared_null;
        }
      }
      else {
        for (; puVar4 != puVar7; puVar4 = puVar4 + 5) {
          FUN_418b992e();
        }
      }
      puVar5[1] = param_2;
    }
    else {
      puVar5 = (uint *)QArrayData::allocate(0x14,4,param_3,param_4,param_1,param_2,param_3);
      iVar3 = *param_1;
      iVar1 = *(int *)(iVar3 + 0xc);
      iVar8 = iVar3 + iVar1;
      puVar5[1] = param_2;
      uVar2 = *(uint *)(iVar3 + 4);
      if ((int)param_2 <= (int)uVar2) {
        uVar2 = param_2;
      }
      iVar3 = uVar2 * 0x14 + iVar1 + iVar3;
      uVar2 = puVar5[3];
      for (iVar1 = iVar8; iVar3 != iVar1; iVar1 = iVar1 + 0x14) {
        FUN_418b9a00();
      }
      iVar1 = *param_1;
      puVar4 = (undefined4 *)
               ((int)puVar5 + (((uint)(iVar3 - iVar8) >> 2) * 0xccccccd & 0x3fffffff) * 0x14 + uVar2
               );
      if (*(int *)(iVar1 + 4) < (int)param_2) {
        uVar2 = puVar5[1];
        uVar6 = puVar5[3];
        for (; puVar4 != (undefined4 *)(uVar2 * 0x14 + uVar6 + (int)puVar5); puVar4 = puVar4 + 5) {
          *puVar4 = &QArrayData::shared_null;
          puVar4[3] = &QArrayData::shared_null;
          puVar4[4] = 0;
          puVar4[1] = &QListData::shared_null;
          puVar4[2] = &QArrayData::shared_null;
        }
      }
      *(byte *)((int)puVar5 + 0xb) =
           *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(iVar1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar5) {
    iVar1 = FUN_4186e0b6();
    if (iVar1 == 0) {
      FUN_418b834c(*param_1);
    }
    *param_1 = (int)puVar5;
  }
  return;
}
