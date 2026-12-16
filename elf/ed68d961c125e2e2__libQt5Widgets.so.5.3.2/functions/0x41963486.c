// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4195f6ae、FUN_41963258、FUN_41963304、FUN_419632c2、FUN_41963280，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41963486
// 地址：0x41963486
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float * FUN_41963486(int param_1,float *param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int extraout_r2;
  byte bVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int *piVar9;
  undefined8 local_30;
  undefined4 uStack_28;

  local_30._0_4_ = param_1;
  local_30._4_4_ = param_2;
  uStack_28 = param_3;
  if ((0.0 <= *param_2) || (0.0 <= param_2[1])) {
    pfVar7 = (float *)(param_1 + 0x38);
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x58) << 0x1e)) &&
       (iVar4 = FUN_4195f6ae(param_2,param_1 + 0x30), iVar4 != 0)) {
      return pfVar7;
    }
    bVar1 = true;
  }
  else {
    pfVar7 = (float *)(param_1 + 0x10);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x58) << 0x1f)) {
      return pfVar7;
    }
    bVar1 = false;
  }
  piVar9 = *(int **)(param_1 + 0x5c);
  iVar4 = 0;
  do {
    fVar3 = param_2[1];
    pfVar6 = (float *)((int)pfVar7 + iVar4);
    *pfVar6 = *param_2;
    pfVar6[1] = fVar3;
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_41963258(pfVar6,*(int *)(param_1 + 0xc) + iVar4);
      iVar4 = extraout_r2;
    }
    iVar4 = iVar4 + 8;
  } while (iVar4 != 0x20);
  pfVar8 = pfVar7 + 2;
  pfVar6 = pfVar7 + 4;
  FUN_41963304(pfVar7,pfVar8,pfVar6,pfVar7 + 6);
  FUN_41963304(pfVar7 + 1,pfVar7 + 3,pfVar7 + 5,pfVar7 + 7);
  if ((pfVar7[4] < 0.0) || (pfVar7[5] < 0.0)) {
    local_30 = (**(code **)(*piVar9 + 0x14))(piVar9,2,pfVar6);
    FUN_41963258(pfVar6,&local_30);
  }
  local_30._0_4_ = 0x4b7fffff;
  local_30._4_4_ = (float *)0x4b7fffff;
  uVar2 = FUN_41963258(pfVar6,&local_30);
  uVar2 = FUN_419632c2(uVar2,pfVar8);
  uVar2 = FUN_419632c2(uVar2,pfVar7);
  FUN_41963280(uVar2,&local_30);
  if ((*pfVar7 < 0.0) || (pfVar7[1] < 0.0)) {
    local_30 = (**(code **)(*piVar9 + 0x14))(piVar9,0,pfVar7);
    FUN_41963258(pfVar7,&local_30);
  }
  local_30._0_4_ = 0;
  local_30._4_4_ = (float *)0x0;
  uVar2 = FUN_419632c2(pfVar7,&local_30);
  uVar2 = FUN_41963280(uVar2,pfVar8);
  FUN_41963280(uVar2,pfVar6);
  if ((pfVar7[2] < 0.0) || (pfVar7[3] < 0.0)) {
    local_30 = (**(code **)(*piVar9 + 0x14))(piVar9,1,pfVar8);
    FUN_41963258(pfVar8,&local_30);
  }
  uVar2 = FUN_419632c2(pfVar8,pfVar7);
  FUN_41963280(uVar2,pfVar6);
  if (bVar1) {
    fVar3 = param_2[1];
    *(float *)(param_1 + 0x30) = *param_2;
    *(float *)(param_1 + 0x34) = fVar3;
    bVar5 = *(byte *)(param_1 + 0x58) & 0xfd;
  }
  else {
    bVar5 = *(byte *)(param_1 + 0x58) & 0xfe | bVar1;
  }
  *(byte *)(param_1 + 0x58) = bVar5;
  return pfVar7;
}
