// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_0003090c、FUN_00025bfc、FUN_00031588、FUN_0002465c、FUN_0002471c，操作全局量 DAT_00058ebc、LAB_0003c180，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0003c070
// 地址：0x3c070
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4
FUN_0003c070(int param_1,int param_2,int *param_3,undefined4 param_4,int param_5,int param_6,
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

  iVar2 = thunk_FUN_0003090c(param_8,param_9,param_6,param_1,0);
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
  iVar2 = FUN_00025bfc(&DAT_00058ebc,0,param_4,auStack_b0,param_8,param_9,param_10);
  if (iVar2 != 0) goto LAB_0003c180;
  param_6 = param_6 - (param_5 + 0x10);
  iVar2 = FUN_00031588(param_8,param_9 + 0x10 + param_5,param_6);
  if (iVar2 == 0) {
    *param_3 = 9;
    goto LAB_0003c152;
  }
  *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) & 0xf8 | (byte)param_6 & 7;
  FUN_0002465c(auStack_98,param_4,&DAT_00058ebc,0,param_8,param_9);
  FUN_0002471c(auStack_98,&local_b2);
  FUN_000248e4(auStack_98);
  FUN_0002471c(auStack_98,&local_b2);
  FUN_000248e4(auStack_98);
  if (local_b2 == '\0') {
    *param_3 = 0xf;
    goto LAB_0003c152;
  }
  FUN_0002471c(auStack_98,&local_b2);
  FUN_000248e4(auStack_98);
  FUN_0002471c(auStack_98,&local_b2);
  FUN_000248e4(auStack_98);
  if (local_b2 != '\x01') {
    *param_3 = 0xe;
    goto LAB_0003c152;
  }
  FUN_0002471c(auStack_98,auStack_ac);
  FUN_000248e4(auStack_98);
  FUN_0002471c(auStack_98,&local_a8);
  FUN_000248e4(auStack_98);
  if (local_a8 == 0) {
    iVar2 = 0x10;
    goto LAB_0003c180;
  }
  FUN_000247b0(auStack_98,auStack_7c);
  while (iVar2 = FUN_000246d8(auStack_7c), iVar2 != 0) {
    FUN_000247b0(auStack_7c,auStack_60);
    FUN_0002471c(auStack_60,&local_b1);
    FUN_000248e4(auStack_60);
    if (local_b1 == 0) {
      *param_3 = 0x14;
      goto LAB_0003c152;
    }
    if (9 < local_b1) goto switchD_0003c2b8_default;
    FUN_000247b0(auStack_60,auStack_44);
    bVar1 = local_b1;
    uVar9 = (uint)local_b1;
    uVar3 = FUN_000246d8(auStack_44);
    if (uVar3 != (byte)(&DAT_00047e85)[uVar9 * 2]) {
      local_bc = 0x15;
      goto LAB_0003c34a;
    }
    iVar2 = param_1 + uVar9 * 4;
    if (-1 < *(int *)(iVar2 + 0x10)) {
      local_bc = 0x18;
      goto LAB_0003c34a;
    }
    uVar4 = FUN_0002470c(auStack_44);
    iVar7 = -1;
    local_a0 = -1;
    *(undefined4 *)(iVar2 + 0x10) = uVar4;
    local_9c = 0;
    local_a4 = 0;
    if (uVar3 == 0x75) {
      FUN_0003bff4(param_1,uVar9,0x75,&local_9c);
    }
    else if (uVar3 == 0x73 || (uVar3 & 0xf7) == 0x67) {
      FUN_0003c03c(param_1,uVar9,&local_a4,&local_a0);
      iVar7 = (local_a0 + 3U & 0xfffffffc) + 4;
    }
    iVar2 = local_a0;
    uVar4 = local_a4;
    switch(bVar1) {
    case 1:
      iVar2 = FUN_0003116c(&DAT_00058edc,0,0x1c,local_a4,iVar7);
      if (iVar2 != 0) {
        local_bc = 0x17;
        goto LAB_0003c34a;
      }
      break;
    case 2:
      iVar2 = FUN_0003116c(&DAT_00058ecc,0,0x1b,local_a4,iVar7);
      if (iVar2 != 0) {
        local_bc = 0x16;
        goto LAB_0003c34a;
      }
      local_bc = 0x1a;
      pcVar8 = FUN_00025f48 + 1;
      goto LAB_0003c2d0;
    case 3:
      local_bc = 0x1b;
      pcVar8 = FUN_00025fe0 + 1;
      goto LAB_0003c2d0;
    case 4:
      local_bc = 0x1c;
      pcVar8 = thunk_FUN_00025f48 + 1;
      goto LAB_0003c2d0;
    case 5:
      if (local_9c == 0) {
        local_bc = 0x10;
        goto LAB_0003c34a;
      }
      break;
    case 6:
      uVar5 = FUN_0003baec(param_1);
      uVar4 = FUN_0002ff30(uVar4,iVar2,uVar5,0);
      iVar2 = FUN_0002604c(local_a4,iVar7,uVar4);
      if (iVar2 == 0) {
        local_bc = 0x19;
        goto LAB_0003c34a;
      }
      break;
    case 7:
      local_bc = 0x1d;
      pcVar8 = FUN_0002604c + 1;
LAB_0003c2d0:
      iVar2 = local_a0;
      uVar4 = local_a4;
      uVar5 = FUN_0003baec(param_1);
      uVar4 = FUN_0002ff30(uVar4,iVar2,uVar5,0);
      iVar2 = (*pcVar8)(local_a4,iVar7,uVar4);
      if (iVar2 == 0) {
LAB_0003c34a:
        *param_3 = local_bc;
        goto LAB_0003c152;
      }
    }
switchD_0003c2b8_default:
    FUN_000248e4(auStack_7c);
  }
  piVar6 = (int *)(param_1 + 0xc);
  do {
    piVar6 = piVar6 + 1;
    if (*piVar6 == -1) {
      *piVar6 = -2;
    }
  } while ((int *)(param_1 + 0x34) != piVar6);
  uVar4 = FUN_0003bc04(param_1);
  switch(uVar4) {
  case 2:
    goto switchD_0003c3d2_caseD_2;
  case 3:
    if (*(int *)(param_1 + 0x20) < 0) {
      iVar2 = 0x21;
      break;
    }
switchD_0003c3d2_caseD_2:
    if (-1 < *(int *)(param_1 + 0x24)) goto switchD_0003c3d2_default;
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
switchD_0003c3d2_default:
        *param_3 = 0;
        return 1;
      }
      iVar2 = 0x20;
    }
    break;
  default:
    goto switchD_0003c3d2_default;
  }
LAB_0003c180:
  *param_3 = iVar2;
LAB_0003c152:
  thunk_FUN_000307cc(param_1,0);
  return 0;
}
