// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_4202d47c、FUN_42020c58、FUN_4202e0f8、FUN_4201f6b8、FUN_4201f778，操作全局量 DAT_42048dc0、LAB_4201ed8c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_4201ec7c
// 地址：0x4201ec7c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4
FUN_4201ec7c(int param_1,int param_2,int *param_3,undefined4 param_4,int param_5,int param_6,
            undefined4 param_7,undefined4 param_8,int param_9,undefined4 param_10)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  int local_bc;
  char local_b2;
  byte local_b1;
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  int local_a8;
  undefined4 local_a4;
  int local_a0;
  int local_9c;
  undefined1 auStack_98 [28];
  undefined1 auStack_7c [28];
  undefined1 auStack_60 [28];
  undefined1 auStack_44 [32];

  iVar2 = thunk_FUN_4202d47c(param_8,param_9,param_6,param_1,0);
  if (iVar2 == 0) {
    *param_3 = -4;
    return 0;
  }
  if (param_2 == 0) {
    *(byte *)(param_1 + 0x38) =
         *(byte *)(param_1 + 0x38) & 0xf8 | (char)param_6 - ((char)param_5 + '\x10') & 7U;
    *param_3 = 0;
    return 1;
  }
  iVar2 = FUN_42020c58(&DAT_42048dc0,0,param_4,auStack_b0,param_8,param_9,param_10);
  if (iVar2 != 0) goto LAB_4201ed8c;
  param_6 = param_6 - (param_5 + 0x10);
  iVar2 = FUN_4202e0f8(param_8,param_9 + 0x10 + param_5,param_6);
  if (iVar2 == 0) {
    *param_3 = 9;
    goto LAB_4201ed5e;
  }
  *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) & 0xf8 | (byte)param_6 & 7;
  FUN_4201f6b8(auStack_98,param_4,&DAT_42048dc0,0,param_8,param_9);
  FUN_4201f778(auStack_98,&local_b2);
  FUN_4201f940(auStack_98);
  FUN_4201f778(auStack_98,&local_b2);
  FUN_4201f940(auStack_98);
  if (local_b2 == '\0') {
    *param_3 = 0xf;
    goto LAB_4201ed5e;
  }
  FUN_4201f778(auStack_98,&local_b2);
  FUN_4201f940(auStack_98);
  FUN_4201f778(auStack_98,&local_b2);
  FUN_4201f940(auStack_98);
  if (local_b2 != '\x01') {
    *param_3 = 0xe;
    goto LAB_4201ed5e;
  }
  FUN_4201f778(auStack_98,auStack_ac);
  FUN_4201f940(auStack_98);
  FUN_4201f778(auStack_98,&local_a8);
  FUN_4201f940(auStack_98);
  if (local_a8 == 0) {
    iVar2 = 0x10;
    goto LAB_4201ed8c;
  }
  FUN_4201f80c(auStack_98,auStack_7c);
  while (iVar2 = FUN_4201f734(auStack_7c), iVar2 != 0) {
    FUN_4201f80c(auStack_7c,auStack_60);
    FUN_4201f778(auStack_60,&local_b1);
    FUN_4201f940(auStack_60);
    if (local_b1 == 0) {
      *param_3 = 0x14;
      goto LAB_4201ed5e;
    }
    if (9 < local_b1) goto switchD_4201eec4_default;
    FUN_4201f80c(auStack_60,auStack_44);
    bVar1 = local_b1;
    uVar9 = (uint)local_b1;
    uVar3 = FUN_4201f734(auStack_44);
    if (uVar3 != (byte)(&DAT_42034279)[uVar9 * 2]) {
      local_bc = 0x15;
      goto LAB_4201ef56;
    }
    iVar2 = param_1 + uVar9 * 4;
    if (-1 < *(int *)(iVar2 + 0x10)) {
      local_bc = 0x18;
      goto LAB_4201ef56;
    }
    uVar4 = FUN_4201f768(auStack_44);
    iVar7 = -1;
    local_a0 = -1;
    *(undefined4 *)(iVar2 + 0x10) = uVar4;
    local_9c = 0;
    local_a4 = 0;
    if (uVar3 == 0x75) {
      FUN_4201ec00(param_1,uVar9,0x75,&local_9c);
    }
    else if (uVar3 == 0x73 || (uVar3 & 0xf7) == 0x67) {
      FUN_4201ec48(param_1,uVar9,&local_a4,&local_a0);
      iVar7 = (local_a0 + 3U & 0xfffffffc) + 4;
    }
    iVar2 = local_a0;
    uVar4 = local_a4;
    switch(bVar1) {
    case 1:
      iVar2 = FUN_4202dcdc(&DAT_42048de0,0,0x1c,local_a4,iVar7);
      if (iVar2 != 0) {
        local_bc = 0x17;
        goto LAB_4201ef56;
      }
      break;
    case 2:
      iVar2 = FUN_4202dcdc(&DAT_42048dd0,0,0x1b,local_a4,iVar7);
      if (iVar2 != 0) {
        local_bc = 0x16;
        goto LAB_4201ef56;
      }
      local_bc = 0x1a;
      pcVar8 = FUN_42020fa4 + 1;
      goto LAB_4201eedc;
    case 3:
      local_bc = 0x1b;
      pcVar8 = FUN_4202103c + 1;
      goto LAB_4201eedc;
    case 4:
      local_bc = 0x1c;
      pcVar8 = thunk_FUN_42020fa4 + 1;
      goto LAB_4201eedc;
    case 5:
      if (local_9c == 0) {
        local_bc = 0x10;
        goto LAB_4201ef56;
      }
      break;
    case 6:
      uVar5 = FUN_4201e6f8(param_1);
      uVar4 = FUN_4202caa0(uVar4,iVar2,uVar5,0);
      iVar2 = FUN_420210a8(local_a4,iVar7,uVar4);
      if (iVar2 == 0) {
        local_bc = 0x19;
        goto LAB_4201ef56;
      }
      break;
    case 7:
      local_bc = 0x1d;
      pcVar8 = FUN_420210a8 + 1;
LAB_4201eedc:
      iVar2 = local_a0;
      uVar4 = local_a4;
      uVar5 = FUN_4201e6f8(param_1);
      uVar4 = FUN_4202caa0(uVar4,iVar2,uVar5,0);
      iVar2 = (*pcVar8)(local_a4,iVar7,uVar4);
      if (iVar2 == 0) {
LAB_4201ef56:
        *param_3 = local_bc;
        goto LAB_4201ed5e;
      }
    }
switchD_4201eec4_default:
    FUN_4201f940(auStack_7c);
  }
  piVar6 = (int *)(param_1 + 0xc);
  do {
    piVar6 = piVar6 + 1;
    if (*piVar6 == -1) {
      *piVar6 = -2;
    }
  } while ((int *)(param_1 + 0x34) != piVar6);
  uVar4 = FUN_4201e810(param_1);
  switch(uVar4) {
  case 2:
    goto switchD_4201efde_caseD_2;
  case 3:
    if (*(int *)(param_1 + 0x20) < 0) {
      iVar2 = 0x21;
      break;
    }
switchD_4201efde_caseD_2:
    if (-1 < *(int *)(param_1 + 0x24)) goto switchD_4201efde_default;
    iVar2 = 0x22;
    break;
  case 4:
    if (*(int *)(param_1 + 0x18) < 0) {
      iVar2 = 0x1f;
      break;
    }
  case 1:
    if (*(int *)(param_1 + 0x14) < 0) {
      iVar2 = 0x1e;
    }
    else {
      if (-1 < *(int *)(param_1 + 0x1c)) {
switchD_4201efde_default:
        *param_3 = 0;
        return 1;
      }
      iVar2 = 0x20;
    }
    break;
  default:
    goto switchD_4201efde_default;
  }
LAB_4201ed8c:
  *param_3 = iVar2;
LAB_4201ed5e:
  thunk_FUN_4202d33c(param_1,0);
  return 0;
}
