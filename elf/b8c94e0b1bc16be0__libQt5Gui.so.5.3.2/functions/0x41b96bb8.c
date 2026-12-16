// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b1dc50、FUN_41b1e248、FUN_41b93e2c、FUN_41b969ae、FUN_41b93e5a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b96bb8
// 地址：0x41b96bb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41b96bb8(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  QArrayData *pQVar6;
  float fVar7;
  float fVar8;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float fStack_50;
  float fStack_4c;
  int local_48;
  QArrayData *local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  QArrayData *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  void *local_24;

  uVar3 = 0;
  uVar1 = *(uint *)(param_2 + 0x10);
  local_44 = (QArrayData *)&QArrayData::shared_null;
  local_30 = (QArrayData *)&QArrayData::shared_null;
  local_2c = 0;
  uVar2 = QVariant::toSize & 0x7fffffff;
  local_28 = 0;
  local_24 = (void *)0x0;
  local_40 = INFINITY;
  local_3c = INFINITY;
  local_38 = -INFINITY;
  local_34 = -INFINITY;
  if ((int)uVar2 < (int)uVar1) {
    uVar3 = 8;
    uVar2 = uVar1;
  }
  else if (((-1 < (int)QVariant::toSize) && ((int)uVar1 < _sinf)) && ((int)uVar1 < (int)uVar2 >> 1))
  {
    uVar3 = 8;
    uVar2 = uVar1;
  }
  iVar5 = 0;
  local_48 = param_2;
  FUN_41b1dc50(&local_44,uVar1,uVar2,uVar3);
  while (iVar5 < *(int *)(local_44 + 4)) {
    FUN_41b1e248(&local_44);
    *(int *)(local_44 + *(int *)(local_44 + 0xc) + iVar5 * 4) = iVar5;
    iVar4 = *(int *)(local_48 + 0x14) + iVar5 * 0x20;
    iVar5 = iVar5 + 1;
    fVar7 = *(float *)(iVar4 + 0x10);
    fVar8 = *(float *)(iVar4 + 0x14);
    if (fVar7 < local_40) {
      local_40 = fVar7;
    }
    if (fVar8 < local_3c) {
      local_3c = fVar8;
    }
    fVar7 = fVar7 + *(float *)(iVar4 + 0x18);
    if (local_38 < fVar7) {
      local_38 = fVar7;
    }
    fVar8 = fVar8 + *(float *)(iVar4 + 0x1c);
    if (local_34 < fVar8) {
      local_34 = fVar8;
    }
  }
  FUN_41b93e2c(&local_30,1);
  FUN_41b969ae(&local_64,&local_48,0,*(undefined4 *)(local_44 + 4),0,&local_40);
  FUN_41b93e5a(&local_30);
  pQVar6 = local_30 + *(int *)(local_30 + 0xc);
  *(float *)pQVar6 = local_64;
  *(float *)(pQVar6 + 4) = local_60;
  *(float *)(pQVar6 + 8) = local_5c;
  *(float *)(pQVar6 + 0xc) = local_58;
  *(float *)(pQVar6 + 0x10) = local_54;
  *(float *)(pQVar6 + 0x14) = fStack_50;
  *(float *)(pQVar6 + 0x18) = fStack_4c;
  for (iVar5 = 0; iVar5 < *(int *)(param_2 + 0x10); iVar5 = iVar5 + 1) {
    iVar4 = *(int *)(local_48 + 0x14) + iVar5 * 0x20;
    local_64 = *(float *)(iVar4 + 0x10);
    local_5c = *(float *)(iVar4 + 0x18) + local_64;
    local_60 = *(float *)(iVar4 + 0x14);
    local_58 = *(float *)(iVar4 + 0x1c) + local_60;
    FUN_41b959ee(&local_48,local_30 + *(int *)(local_30 + 0xc),iVar5,&local_64,&local_40,0);
  }
  if (local_24 != (void *)0x0) {
    free(local_24);
  }
  iVar5 = FUN_41ad6ab4(local_30);
  if (iVar5 == 0) {
    QArrayData::deallocate(local_30,0x1c,4);
  }
  iVar5 = FUN_41ad6ab4(local_44);
  if (iVar5 == 0) {
    QArrayData::deallocate(local_44,4,4);
  }
  return;
}
