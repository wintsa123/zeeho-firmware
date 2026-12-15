// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002a350、FUN_0002a786、FUN_0002a420、FUN_0001f492、FUN_00028f86，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a794
// 地址：0x2a794
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002a794(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  uint uVar2;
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
      uVar2 = puVar6[1];
      iVar1 = param_2 * 0x1c + puVar6[3];
      puVar7 = (undefined4 *)(uVar2 * 0x1c + puVar6[3] + (int)puVar6);
      puVar5 = (undefined4 *)((int)puVar6 + iVar1);
      piVar9 = param_1;
      uVar3 = param_2;
      if ((int)uVar2 < (int)param_2) {
        for (; puVar5 != puVar7; puVar7 = puVar7 + 7) {
          *puVar7 = &QArrayData::shared_null;
          puVar7[1] = &QArrayData::shared_null;
          puVar7[2] = &QArrayData::shared_null;
          puVar7[3] = 0;
          *(undefined1 *)(puVar7 + 6) = 0;
          puVar7[4] = &QHashData::shared_null;
          puVar7[5] = 0;
        }
      }
      else {
        for (; puVar5 != puVar7; puVar5 = puVar5 + 7) {
          FUN_0002a350(puVar5,param_4,uVar2,iVar1,piVar9,uVar3,param_3);
          param_4 = extraout_r1;
          uVar2 = extraout_r2;
          iVar1 = extraout_r3;
        }
      }
      puVar6[1] = param_2;
    }
    else {
      puVar6 = (uint *)FUN_0002a786(param_3);
      iVar4 = *param_1;
      iVar1 = *(int *)(iVar4 + 0xc);
      iVar8 = iVar4 + iVar1;
      puVar6[1] = param_2;
      uVar2 = *(uint *)(iVar4 + 4);
      if ((int)param_2 <= (int)uVar2) {
        uVar2 = param_2;
      }
      iVar4 = uVar2 * 0x1c + iVar1 + iVar4;
      uVar2 = puVar6[3];
      for (iVar1 = iVar8; iVar4 != iVar1; iVar1 = iVar1 + 0x1c) {
        FUN_0002a420();
      }
      iVar1 = *param_1;
      puVar5 = (undefined4 *)
               ((int)puVar6 +
               (((uint)(iVar4 - iVar8) >> 2) * 0x36db6db7 & 0x3fffffff) * 0x1c + uVar2);
      if (*(int *)(iVar1 + 4) < (int)param_2) {
        uVar3 = puVar6[1];
        uVar2 = puVar6[3];
        for (; puVar5 != (undefined4 *)(uVar3 * 0x1c + uVar2 + (int)puVar6); puVar5 = puVar5 + 7) {
          *puVar5 = &QArrayData::shared_null;
          puVar5[1] = &QArrayData::shared_null;
          puVar5[2] = &QArrayData::shared_null;
          puVar5[3] = 0;
          *(undefined1 *)(puVar5 + 6) = 0;
          puVar5[4] = &QHashData::shared_null;
          puVar5[5] = 0;
        }
      }
      *(byte *)((int)puVar6 + 0xb) =
           *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar6) {
    iVar1 = FUN_0001f492();
    if (iVar1 == 0) {
      FUN_00028f86(*param_1);
    }
    *param_1 = (int)puVar6;
  }
  return;
}
