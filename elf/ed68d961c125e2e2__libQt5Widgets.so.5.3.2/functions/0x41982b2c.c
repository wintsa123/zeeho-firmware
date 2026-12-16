// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4198662c，操作全局量 LAB_41982bd6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41982b2c
// 地址：0x41982b2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41982b2c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float local_2c [2];

  iVar4 = *(int *)(param_1 + 0x40);
  iVar2 = *(int *)(param_1 + 0x44);
  fVar10 = *(float *)(iVar2 + 0x1c);
  local_3c = *(float *)(iVar2 + 0x24);
  local_40 = *(float *)(iVar2 + 0x18);
  if (*(int *)(iVar4 + 0xc) == *(int *)(iVar2 + 0xc)) {
    fVar11 = *(float *)(iVar2 + 0x14);
    local_44 = *(float *)(iVar2 + 0x20);
  }
  else {
    fVar11 = -fVar10;
    local_44 = -local_3c;
    local_40 = -local_40;
    local_3c = -*(float *)(iVar2 + 0x20);
    fVar10 = -*(float *)(iVar2 + 0x14);
  }
  fVar9 = *(float *)(iVar4 + 0x14);
  if (*(float *)(iVar4 + 0x14) < fVar11) {
    fVar9 = fVar11;
  }
  *(float *)(param_1 + 0x14) = fVar9;
  if (*(float *)(iVar4 + 0x1c) < fVar10) {
    fVar10 = *(float *)(iVar4 + 0x1c);
  }
  *(float *)(param_1 + 0x1c) = fVar10;
  if (fVar10 < fVar9) {
    return 0;
  }
  iVar5 = param_1 + 0x14;
  iVar6 = param_1 + 0x1c;
  if ((int)((uint)*(byte *)(iVar4 + 0x3c) << 0x1d) < 0) {
    puVar1 = (undefined4 *)FUN_4198662c(iVar5,&local_40,iVar6);
    *(undefined4 *)(param_1 + 0x18) = *puVar1;
    puVar1 = (undefined4 *)FUN_4198662c(iVar5,&local_44,iVar6);
    pfVar7 = &local_3c;
    *(undefined4 *)(param_1 + 0x20) = *puVar1;
  }
  else {
    pfVar8 = (float *)(iVar4 + 0x20);
    pfVar7 = (float *)(iVar4 + 0x24);
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0x3c) << 0x1d)) {
      if (*(float *)(iVar4 + 0x20) < local_44) {
        pfVar8 = &local_44;
      }
      pfVar8 = (float *)FUN_4198662c(iVar5,pfVar8,iVar6);
      if (local_3c <= *(float *)(iVar4 + 0x24)) {
        pfVar7 = &local_3c;
      }
      fVar10 = *pfVar8;
      local_38 = fVar10;
      pfVar7 = (float *)FUN_4198662c(iVar5,pfVar7,iVar6);
      local_2c[0] = (*(float *)(iVar4 + 0x18) + local_40) * 0.5;
      fVar11 = *pfVar7;
      local_34 = fVar11;
      puVar1 = (undefined4 *)FUN_4198662c(iVar5,local_2c,iVar6);
      local_30 = *puVar1;
      if (fVar11 <= fVar10) {
        puVar1 = (undefined4 *)FUN_4198662c(&local_34,&local_30,&local_38);
        uVar3 = *puVar1;
        *(float *)(param_1 + 0x20) = fVar11;
        *(undefined4 *)(param_1 + 0x18) = uVar3;
        *(float *)(param_1 + 0x24) = fVar10;
      }
      else {
        puVar1 = (undefined4 *)FUN_4198662c(&local_38,&local_30,&local_34);
        uVar3 = *puVar1;
        *(float *)(param_1 + 0x20) = fVar10;
        *(undefined4 *)(param_1 + 0x18) = uVar3;
        *(float *)(param_1 + 0x24) = fVar11;
      }
      goto LAB_41982bd6;
    }
    puVar1 = (undefined4 *)FUN_4198662c(iVar5,iVar4 + 0x18,iVar6);
    *(undefined4 *)(param_1 + 0x18) = *puVar1;
    puVar1 = (undefined4 *)FUN_4198662c(iVar5,pfVar8,iVar6);
    *(undefined4 *)(param_1 + 0x20) = *puVar1;
  }
  puVar1 = (undefined4 *)FUN_4198662c(iVar5,pfVar7,iVar6);
  *(undefined4 *)(param_1 + 0x24) = *puVar1;
LAB_41982bd6:
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  return 1;
}
