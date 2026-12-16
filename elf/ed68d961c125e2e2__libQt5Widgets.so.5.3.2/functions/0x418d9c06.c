// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41876a52、FUN_418d73f4、FUN_418d7406、FUN_418b4b0e、FUN_418d98be，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d9c06
// 地址：0x418d9c06
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d9c06(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int local_e0;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_a8;
  int iStack_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  undefined4 local_88;
  int local_84;
  undefined4 local_80 [2];
  int local_78;
  int local_74;
  undefined4 local_70;
  int local_6c;
  undefined4 local_68 [2];
  int local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined1 auStack_30 [12];

  if (((int *)param_1[8] == (int *)0x0) ||
     (iVar3 = (**(code **)(*(int *)param_1[8] + 0x20))(), iVar3 != 0)) {
    bVar1 = false;
    local_e0 = 0;
    local_d4 = 0;
    local_c0 = 0;
    local_bc = 0;
  }
  else {
    FUN_41876a52(&local_a0,param_1 + 10);
    local_d4 = local_a0;
    if ((local_a0 < 0) || (local_e0 = local_9c, local_9c < 0)) {
      (**(code **)(*(int *)param_1[8] + 8))(&local_a0);
      local_d4 = local_a0;
      local_e0 = local_9c;
    }
    (**(code **)(*(int *)param_1[8] + 0xc))(&local_98);
    local_c0 = local_98;
    local_bc = local_94;
    bVar1 = true;
  }
  piVar15 = param_1 + 0xe;
  local_d0 = param_1[4];
  local_cc = param_1[5];
  local_c8 = param_1[6];
  local_c4 = param_1[7];
  iVar3 = FUN_418d73f4(piVar15);
  if (iVar3 == 0) {
    local_d0 = (param_1[0x14] - param_1[0x12]) + 1 + param_1[4] + param_1[0x42];
  }
  piVar13 = param_1 + 0x28;
  iVar3 = FUN_418d73f4(piVar13);
  if (iVar3 == 0) {
    local_cc = (param_1[0x2f] - param_1[0x2d]) + 1 + param_1[5] + param_1[0x42];
  }
  piVar14 = param_1 + 0x1b;
  iVar3 = FUN_418d73f4(piVar14);
  if (iVar3 == 0) {
    local_c8 = (param_1[6] - ((param_1[0x21] - param_1[0x1f]) + 1)) - param_1[0x42];
  }
  piVar11 = param_1 + 0x35;
  iVar3 = FUN_418d73f4(piVar11);
  if (iVar3 == 0) {
    local_c4 = (param_1[7] - ((param_1[0x3c] - param_1[0x3a]) + 1)) - param_1[0x42];
  }
  FUN_418d7406(&local_90,piVar15);
  iVar3 = FUN_418b4b0e(&local_90);
  if ((iVar3 != 0) || ((char)param_1[0x43] != '\0')) {
    FUN_418d98be(&local_a8,piVar15);
    local_90 = local_a8;
    local_8c = iStack_a4;
  }
  FUN_418d89f2(&local_88,piVar15);
  FUN_418d8fe0(local_80,piVar15);
  FUN_418dc226(auStack_30,&local_90,local_80);
  FUN_4187ea64(&local_a8,auStack_30,&local_88);
  local_90 = local_a8;
  local_8c = iStack_a4;
  FUN_418d7406(&local_78,piVar14);
  iVar3 = FUN_418b4b0e(&local_78);
  if ((iVar3 != 0) || ((char)param_1[0x43] != '\0')) {
    FUN_418d98be(&local_a8,piVar14);
    local_78 = local_a8;
    local_74 = iStack_a4;
  }
  FUN_418d89f2(&local_70,piVar14);
  FUN_418d8fe0(local_68,piVar14);
  FUN_418dc226(auStack_30,&local_78,local_68);
  FUN_4187ea64(&local_a8,auStack_30,&local_70);
  local_78 = local_a8;
  local_74 = iStack_a4;
  FUN_418d7406(&local_60,piVar13);
  iVar3 = FUN_418b4b0e(&local_60);
  if ((iVar3 != 0) || ((char)param_1[0x43] != '\0')) {
    FUN_418d98be(&local_a8,piVar13);
    local_60 = local_a8;
    local_5c = iStack_a4;
  }
  FUN_418d89f2(&local_58,piVar13);
  FUN_418d8fe0(auStack_50,piVar13);
  FUN_418dc226(auStack_30,&local_60,auStack_50);
  FUN_4187ea64(&local_a8,auStack_30,&local_58);
  local_60 = local_a8;
  local_5c = iStack_a4;
  FUN_418d7406(&local_48,piVar11);
  iVar3 = FUN_418b4b0e(&local_48);
  if ((iVar3 != 0) || ((char)param_1[0x43] != '\0')) {
    FUN_418d98be(&local_a8,piVar11);
    local_48 = local_a8;
    local_44 = iStack_a4;
  }
  FUN_418d89f2(&local_40,piVar11);
  FUN_418d8fe0(auStack_38,piVar11);
  FUN_418dc226(auStack_30,&local_48,auStack_38);
  FUN_4187ea64(&local_a8,auStack_30,&local_40);
  local_48 = local_a8;
  local_44 = iStack_a4;
  if (param_2 != 0) {
    FUN_4187a704(param_2,3);
    puVar4 = (undefined4 *)FUN_4187a734(param_2);
    *(undefined2 *)(puVar4 + 4) = 0x100;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0x7ffff;
    puVar4[3] = 0;
    puVar4[5] = 0;
    puVar4 = (undefined4 *)FUN_4187a734(param_2);
    *puVar4 = 0;
    iVar3 = FUN_4187a734(param_2);
    *(int *)(iVar3 + 4) = local_5c;
    iVar3 = FUN_4187a734(param_2);
    *(undefined4 *)(iVar3 + 0xc) = local_54;
    iVar3 = FUN_4187a734(param_2);
    *(undefined4 *)(iVar3 + 8) = local_4c;
    iVar3 = FUN_4187a734(param_2);
    *(undefined1 *)(iVar3 + 0x10) = 0;
    iVar3 = FUN_4187a734(param_2);
    uVar2 = FUN_418d73f4(piVar13);
    *(undefined1 *)(iVar3 + 0x11) = uVar2;
    iVar3 = FUN_4187a734(param_2);
    *(int *)(iVar3 + 0x1c) = param_1[0x2d];
    iVar3 = FUN_4187a734(param_2);
    *(int *)(iVar3 + 0x20) = (param_1[0x2f] - param_1[0x2d]) + 1;
    iVar3 = FUN_4187a734(param_2);
    *(undefined4 *)(iVar3 + 0x24) = 0;
    *(undefined4 *)(iVar3 + 0x28) = 0;
    *(undefined4 *)(iVar3 + 0x2c) = 0x7ffff;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    *(undefined2 *)(iVar3 + 0x34) = 0x100;
    *(undefined4 *)(iVar3 + 0x38) = 0;
    iVar3 = FUN_4187a734(param_2);
    *(int *)(iVar3 + 0x24) = local_e0;
    if (*param_1 == 4) {
      iVar3 = 1;
    }
    else {
      iVar3 = FUN_418d73f4(piVar13);
    }
    if (param_1[2] == 8) {
      iVar5 = 1;
    }
    else {
      iVar5 = FUN_418d73f4(piVar11);
    }
    if (param_1[1] == 4) {
      iVar6 = 1;
    }
    else {
      iVar6 = FUN_418d73f4(piVar13);
    }
    if (param_1[3] == 8) {
      iVar7 = 1;
    }
    else {
      iVar7 = FUN_418d73f4(piVar11);
    }
    if (iVar3 == 0) {
      iVar10 = 0;
    }
    else if (iVar5 == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = local_8c;
    }
    if (iVar6 == 0) {
      iVar9 = 0;
    }
    else if (iVar7 == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = local_74;
    }
    iVar8 = FUN_4187a734(param_2);
    if (iVar10 < local_e0) {
      iVar10 = local_e0;
    }
    if (iVar10 < iVar9) {
      *(int *)(iVar8 + 0x28) = iVar9;
    }
    else {
      *(int *)(iVar8 + 0x28) = iVar10;
    }
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      if (iVar5 != 0) {
        iVar3 = local_84;
      }
    }
    if (iVar6 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      if (iVar7 != 0) {
        iVar5 = local_6c;
      }
    }
    iVar6 = FUN_4187a734(param_2);
    if (iVar3 < local_bc) {
      iVar3 = local_bc;
    }
    if (iVar3 < iVar5) {
      *(int *)(iVar6 + 0x30) = iVar5;
    }
    else {
      *(int *)(iVar6 + 0x30) = iVar3;
    }
    if (bVar1) {
      uVar12 = 0xffffff;
    }
    else {
      uVar12 = 0;
    }
    iVar3 = FUN_4187a734(param_2);
    *(undefined4 *)(iVar3 + 0x2c) = uVar12;
    iVar3 = FUN_4187a734(param_2);
    *(bool *)(iVar3 + 0x34) = bVar1;
    iVar3 = FUN_418d73f4(piVar15);
    uVar2 = 0;
    if (iVar3 != 0) {
      if (bVar1) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_418d73f4(piVar14);
      }
    }
    iVar3 = FUN_4187a734(param_2);
    *(undefined1 *)(iVar3 + 0x35) = uVar2;
    iVar3 = FUN_4187a734(param_2);
    *(int *)(iVar3 + 0x40) = local_cc;
    iVar3 = FUN_4187a734(param_2);
    *(int *)(iVar3 + 0x44) = (local_c4 - local_cc) + 1;
    iVar3 = FUN_4187a734(param_2);
    *(undefined4 *)(iVar3 + 0x48) = 0;
    *(undefined4 *)(iVar3 + 0x4c) = 0;
    *(undefined4 *)(iVar3 + 0x50) = 0x7ffff;
    *(undefined4 *)(iVar3 + 0x54) = 0;
    *(undefined4 *)(iVar3 + 0x5c) = 0;
    *(undefined2 *)(iVar3 + 0x58) = 0x100;
    iVar3 = FUN_4187a734(param_2);
    *(undefined4 *)(iVar3 + 0x48) = 0;
    iVar3 = FUN_4187a734(param_2);
    *(int *)(iVar3 + 0x4c) = local_44;
    iVar3 = FUN_4187a734(param_2);
    *(undefined4 *)(iVar3 + 0x54) = local_3c;
    iVar3 = FUN_4187a734(param_2);
    *(undefined4 *)(iVar3 + 0x50) = local_34;
    iVar3 = FUN_4187a734(param_2);
    *(undefined1 *)(iVar3 + 0x58) = 0;
    iVar3 = FUN_4187a734(param_2);
    uVar2 = FUN_418d73f4(piVar11);
    *(undefined1 *)(iVar3 + 0x59) = uVar2;
    iVar3 = FUN_4187a734(param_2);
    *(int *)(iVar3 + 100) = param_1[0x3a];
    iVar3 = FUN_4187a734(param_2);
    *(int *)(iVar3 + 0x68) = (param_1[0x3c] - param_1[0x3a]) + 1;
    iVar3 = 0;
    do {
      iVar5 = FUN_41878700(param_2,iVar3);
      iVar6 = FUN_41878700(param_2,iVar3);
      iVar7 = iVar3 + 1;
      if (*(int *)(iVar5 + 4) < *(int *)(iVar6 + 0xc)) {
        puVar4 = (undefined4 *)(iVar6 + 0xc);
      }
      else {
        puVar4 = (undefined4 *)(iVar5 + 4);
      }
      iVar3 = FUN_41878700(param_2,iVar3);
      *(undefined4 *)(iVar3 + 4) = *puVar4;
      iVar3 = iVar7;
    } while (iVar7 != 3);
  }
  if (param_3 != 0) {
    FUN_4187a704(param_3,3);
    puVar4 = (undefined4 *)FUN_4187a734(param_3);
    *puVar4 = 0;
    puVar4[1] = 0;
    *(undefined2 *)(puVar4 + 4) = 0x100;
    puVar4[2] = 0x7ffff;
    puVar4[3] = 0;
    puVar4[5] = 0;
    puVar4 = (undefined4 *)FUN_4187a734(param_3);
    *puVar4 = 0;
    iVar3 = FUN_4187a734(param_3);
    *(int *)(iVar3 + 4) = local_90;
    iVar3 = FUN_4187a734(param_3);
    *(undefined4 *)(iVar3 + 0xc) = local_88;
    iVar3 = FUN_4187a734(param_3);
    *(undefined4 *)(iVar3 + 8) = local_80[0];
    iVar3 = FUN_4187a734(param_3);
    *(undefined1 *)(iVar3 + 0x10) = 0;
    iVar3 = FUN_4187a734(param_3);
    uVar2 = FUN_418d73f4(piVar15);
    *(undefined1 *)(iVar3 + 0x11) = uVar2;
    iVar3 = FUN_4187a734(param_3);
    *(int *)(iVar3 + 0x1c) = param_1[0x12];
    iVar3 = FUN_4187a734(param_3);
    *(int *)(iVar3 + 0x20) = (param_1[0x14] - param_1[0x12]) + 1;
    iVar3 = FUN_4187a734(param_3);
    *(undefined2 *)(iVar3 + 0x34) = 0x100;
    *(undefined4 *)(iVar3 + 0x24) = 0;
    *(undefined4 *)(iVar3 + 0x28) = 0;
    *(undefined4 *)(iVar3 + 0x2c) = 0x7ffff;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    *(undefined4 *)(iVar3 + 0x38) = 0;
    iVar3 = FUN_4187a734(param_3);
    *(int *)(iVar3 + 0x24) = local_d4;
    iVar3 = 1;
    if (*param_1 != 1) {
      iVar3 = FUN_418d73f4(piVar15);
    }
    if (param_1[1] == 2) {
      iVar5 = 1;
    }
    else {
      iVar5 = FUN_418d73f4(piVar14);
    }
    iVar6 = 1;
    if (param_1[2] != 1) {
      iVar6 = FUN_418d73f4(piVar15);
    }
    if (param_1[3] == 2) {
      iVar7 = 1;
    }
    else {
      iVar7 = FUN_418d73f4(piVar14);
    }
    if (iVar3 == 0) {
      iVar10 = 0;
    }
    else if (iVar5 == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = local_60;
    }
    if (iVar6 == 0) {
      iVar9 = 0;
    }
    else if (iVar7 == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = local_48;
    }
    iVar8 = FUN_4187a734(param_3);
    if (iVar10 < local_d4) {
      iVar10 = local_d4;
    }
    if (iVar10 < iVar9) {
      *(int *)(iVar8 + 0x28) = iVar9;
    }
    else {
      *(int *)(iVar8 + 0x28) = iVar10;
    }
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      if (iVar5 != 0) {
        iVar3 = local_58;
      }
    }
    if (iVar6 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      if (iVar7 != 0) {
        iVar5 = local_40;
      }
    }
    iVar6 = FUN_4187a734(param_3);
    if (iVar3 < local_c0) {
      iVar3 = local_c0;
    }
    if (iVar3 < iVar5) {
      *(int *)(iVar6 + 0x30) = iVar5;
    }
    else {
      *(int *)(iVar6 + 0x30) = iVar3;
    }
    if (bVar1) {
      uVar12 = 0xffffff;
    }
    else {
      uVar12 = 0;
    }
    iVar3 = FUN_4187a734(param_3);
    *(undefined4 *)(iVar3 + 0x2c) = uVar12;
    iVar3 = FUN_4187a734(param_3);
    *(bool *)(iVar3 + 0x34) = bVar1;
    iVar3 = FUN_4187a734(param_3);
    *(byte *)(iVar3 + 0x35) = bVar1 ^ 1;
    iVar3 = FUN_4187a734(param_3);
    *(int *)(iVar3 + 0x40) = local_d0;
    iVar3 = FUN_4187a734(param_3);
    *(int *)(iVar3 + 0x44) = (local_c8 - local_d0) + 1;
    iVar3 = FUN_4187a734(param_3);
    *(undefined4 *)(iVar3 + 0x48) = 0;
    *(undefined4 *)(iVar3 + 0x4c) = 0;
    *(undefined2 *)(iVar3 + 0x58) = 0x100;
    *(undefined4 *)(iVar3 + 0x50) = 0x7ffff;
    *(undefined4 *)(iVar3 + 0x54) = 0;
    *(undefined4 *)(iVar3 + 0x5c) = 0;
    iVar3 = FUN_4187a734(param_3);
    *(undefined4 *)(iVar3 + 0x48) = 0;
    iVar3 = FUN_4187a734(param_3);
    *(int *)(iVar3 + 0x4c) = local_78;
    iVar3 = FUN_4187a734(param_3);
    *(undefined4 *)(iVar3 + 0x54) = local_70;
    iVar3 = FUN_4187a734(param_3);
    *(undefined4 *)(iVar3 + 0x50) = local_68[0];
    iVar3 = FUN_4187a734(param_3);
    *(undefined1 *)(iVar3 + 0x58) = 0;
    iVar3 = FUN_4187a734(param_3);
    uVar2 = FUN_418d73f4(piVar14);
    *(undefined1 *)(iVar3 + 0x59) = uVar2;
    iVar3 = FUN_4187a734(param_3);
    *(int *)(iVar3 + 100) = param_1[0x1f];
    iVar3 = FUN_4187a734(param_3);
    *(int *)(iVar3 + 0x68) = (param_1[0x21] - param_1[0x1f]) + 1;
    iVar3 = 0;
    do {
      iVar5 = FUN_41878700(param_3,iVar3);
      iVar6 = FUN_41878700(param_3,iVar3);
      iVar7 = iVar3 + 1;
      if (*(int *)(iVar5 + 4) < *(int *)(iVar6 + 0xc)) {
        puVar4 = (undefined4 *)(iVar6 + 0xc);
      }
      else {
        puVar4 = (undefined4 *)(iVar5 + 4);
      }
      iVar3 = FUN_41878700(param_3,iVar3);
      *(undefined4 *)(iVar3 + 4) = *puVar4;
      iVar3 = iVar7;
    } while (iVar7 != 3);
  }
  return;
}
