// 功能：功能未能确认；根据 local_4a0 分派处理分支。
// rea decompile_all
// name: FUN_00856184
// address: 0x856184
// body: available
// range: 0x856184-0x857007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00856184(long param_1,long param_2,long param_3,char param_4,long *param_5)

{
  undefined8 uVar1;
  char cVar2;
  uint uVar4;
  byte bVar3;
  undefined8 uVar5;
  ulong uVar6;
  int iVar7;
  ulong extraout_x1;
  ulong extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 *puVar8;
  undefined8 uVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [12];
  undefined4 uVar19;
  ulong local_570;
  undefined8 local_568;
  undefined4 local_560;
  undefined8 local_548;
  char local_4b5;
  undefined4 local_4b4;
  long local_4b0;
  undefined4 local_4a8;
  byte local_4a0;
  undefined7 uStack_49f;
  ulong local_498;
  byte local_490 [8];
  ulong local_488;
  undefined1 local_480 [16];
  byte local_470 [8];
  undefined8 local_468;
  long *local_460 [2];
  code *local_450;
  code *local_448;
  undefined8 *local_440;
  undefined4 local_438;
  undefined4 local_434;
  undefined8 local_430 [32];
  undefined8 *local_330;
  undefined4 local_328;
  undefined4 local_324;
  undefined8 local_320 [32];
  undefined1 *local_220;
  undefined4 local_218;
  undefined4 local_214;
  undefined1 local_210 [256];
  undefined1 *local_110;
  ulong local_108;
  undefined1 auStack_100 [256];
  
  local_4b0 = *(long *)(param_2 + 0x40);
  if (local_4b0 != 0) {
    FUN_00ef4498(&local_4b0,local_4b0,2);
  }
  local_4a8 = *(undefined4 *)(param_2 + 0x3c);
  local_4a0 = **(byte **)(param_2 + 0x28);
  local_488 = *(ulong *)(*(byte **)(param_2 + 0x28) + 8);
  local_498 = local_488;
  local_490[0] = local_4a0;
  if (local_4a0 == 0) {
    cVar2 = FUN_00b44b3c(&local_4a0);
    if (cVar2 != '\0') {
      local_490[0] = FUN_00b45f20(&local_4a0);
      local_488 = extraout_x1;
    }
  }
  else if ((byte)(local_4a0 - 0xe) < 0x69) {
    switch(local_4a0) {
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
      local_490[0] = 3;
      local_488 = 0;
      break;
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
      local_490[0] = 4;
      local_488 = 0;
      break;
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
      local_490[0] = 5;
      local_488 = 0;
      break;
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
      local_490[0] = 6;
      local_488 = 0;
      break;
    case 0x3b:
      local_490[0] = 7;
      local_488 = 0;
      break;
    default:
      local_488 = 0;
      local_490[0] = 2;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      local_490[0] = 8;
      local_488 = 0;
      break;
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
    case 100:
    case 0x6e:
    case 0x6f:
    case 0x70:
    case 0x71:
    case 0x72:
      local_490[0] = 9;
      local_488 = 0;
      break;
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
      local_490[0] = 10;
      local_488 = 0;
    }
  }
  uVar5 = FUN_00a4f330(*(undefined8 *)(param_3 + 0x20));
  local_480 = FUN_00b2af30(param_1,CONCAT71(uStack_49f,local_4a0),local_498,uVar5,1);
  local_470[0] = local_480[0];
  if (local_470[0] == 0) {
    cVar2 = FUN_00b44b3c(local_480);
    if (cVar2 == '\0') {
LAB_0085624c:
      local_468 = local_480._8_8_;
    }
    else {
      local_470[0] = FUN_00b45f20(local_480);
      local_468 = extraout_x1_01;
    }
  }
  else {
    if (0x68 < (byte)(local_470[0] - 0xe)) goto LAB_0085624c;
    switch(local_470[0]) {
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
      local_470[0] = 3;
      local_468 = 0;
      break;
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
      local_470[0] = 4;
      local_468 = 0;
      break;
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
      local_470[0] = 5;
      local_468 = 0;
      break;
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
      local_470[0] = 6;
      local_468 = 0;
      break;
    case 0x3b:
      local_470[0] = 7;
      local_468 = 0;
      break;
    default:
      local_470[0] = 2;
      local_468 = 0;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      local_470[0] = 8;
      local_468 = 0;
      break;
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
    case 100:
    case 0x6e:
    case 0x6f:
    case 0x70:
    case 0x71:
    case 0x72:
      local_470[0] = 9;
      local_468 = 0;
      break;
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
      local_470[0] = 10;
      local_468 = 0;
    }
  }
  bVar3 = local_4a0;
  uVar14 = (ulong)local_4a0;
  if (local_4a0 == 0) {
    cVar2 = FUN_00b44b3c(&local_4a0);
    if (cVar2 == '\0') goto LAB_00856274;
    cVar2 = FUN_00b45f20(&local_4a0);
    local_110 = (undefined1 *)CONCAT71(local_110._1_7_,cVar2);
    uVar14 = (ulong)local_4a0;
    local_108 = extraout_x1_00;
    if (cVar2 == '\0') goto LAB_0085628c;
LAB_008564e4:
    local_4b4 = FUN_005c814c(&local_110);
  }
  else {
    if ((byte)(local_4a0 - 0xe) < 0x69) {
      switch(local_4a0) {
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
      case 0x47:
        bVar3 = 3;
        local_108 = 0;
        break;
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x48:
      case 0x49:
      case 0x4a:
      case 0x4b:
      case 0x4c:
      case 0x4d:
        bVar3 = 4;
        local_108 = 0;
        break;
      case 0x2c:
      case 0x2d:
      case 0x2e:
      case 0x2f:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x4e:
      case 0x4f:
      case 0x50:
      case 0x51:
      case 0x52:
      case 0x53:
        bVar3 = 5;
        local_108 = 0;
        break;
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
      case 0x3a:
      case 0x54:
      case 0x55:
      case 0x56:
      case 0x57:
      case 0x58:
      case 0x59:
        bVar3 = 6;
        local_108 = 0;
        break;
      case 0x3b:
        bVar3 = 7;
        local_108 = 0;
        break;
      default:
        bVar3 = 2;
        local_108 = 0;
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        bVar3 = 8;
        local_108 = 0;
        break;
      case 0x5f:
      case 0x60:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x6e:
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x72:
        bVar3 = 9;
        local_108 = 0;
        break;
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x76:
        bVar3 = 10;
        local_108 = 0;
      }
    }
    else {
LAB_00856274:
      local_108 = local_498;
    }
    local_110 = (undefined1 *)CONCAT71(local_110._1_7_,bVar3);
    if (bVar3 != 0) goto LAB_008564e4;
LAB_0085628c:
    local_4b4 = FUN_00b44b5c(&local_110);
  }
  if (((int)uVar14 == 0) || (*(long *)(param_1 + (uVar14 + 0xe) * 8) == 0)) {
    auVar16 = ZEXT816(0);
    goto LAB_00856474;
  }
  puVar8 = *(undefined8 **)(param_2 + 0x20);
  local_434 = 0x10;
  local_324 = 0x10;
  local_440 = local_430;
  local_214 = 0x10;
  local_330 = local_320;
  local_108 = 0x1000000000;
  local_438 = 0;
  local_328 = 0;
  local_218 = 0;
  local_220 = local_210;
  local_110 = auStack_100;
  local_4b5 = '\0';
  uVar14 = puVar8[1];
  uVar9 = *puVar8;
  uVar5 = puVar8[5];
  uVar1 = puVar8[6];
  local_450 = (code *)0x0;
  local_460[0] = operator_new(0x50);
  local_460[0][7] = (long)&local_4b4;
  local_460[0][9] = (long)&local_4b5;
  local_460[0][3] = (long)local_470;
  local_460[0][5] = (long)local_490;
  *local_460[0] = (long)&local_440;
  local_460[0][1] = param_3;
  local_460[0][2] = (long)&local_4b0;
  local_460[0][4] = (long)&local_220;
  local_460[0][6] = (long)&local_110;
  local_460[0][8] = (long)&local_330;
  local_448 = FUN_008465f4;
  local_450 = FUN_008452dc;
  cVar2 = FUN_007c66f8(uVar5,uVar1,local_460,0);
  if (local_450 != (code *)0x0) {
    (*local_450)(local_460,local_460,3);
  }
  if (cVar2 == '\0') {
LAB_008563c0:
    auVar16 = ZEXT816(0);
  }
  else {
    if (local_4a0 == 0) {
      cVar2 = FUN_00b44b3c(&local_4a0);
    }
    else {
      cVar2 = (byte)(local_4a0 - 0xe) < 0x69;
    }
    if (cVar2 == '\0') {
      local_570 = (ulong)*(uint *)(local_330 + 1);
      local_568 = *local_330;
      uVar10 = (ulong)*(uint *)(local_440 + 1);
      uVar13 = *local_440;
      auVar18 = ZEXT812(0);
    }
    else {
      auVar16 = FUN_007e204c(param_3,local_480._0_8_,local_480._8_8_,&local_4b0,local_440,local_438)
      ;
      uVar13 = auVar16._0_8_;
      uVar10 = auVar16._8_8_ & 0xffffffff;
      FUN_007e204c(param_3,CONCAT71(uStack_49f,local_4a0),local_498,&local_4b0,local_220,local_218);
      auVar18 = FUN_007e204c(param_3,CONCAT71(uStack_49f,local_4a0),local_498,&local_4b0,local_110,
                             local_108 & 0xffffffff);
      auVar16 = FUN_007e204c(param_3,local_480._0_8_,local_480._8_8_,&local_4b0,local_330,local_328)
      ;
      local_568 = auVar16._0_8_;
      local_570 = auVar16._8_8_ & 0xffffffff;
    }
    local_560 = auVar18._8_4_;
    local_548 = auVar18._0_8_;
    auVar16 = FUN_007e3d8c(param_3,0x88,&local_4b0,CONCAT71(uStack_49f,local_4a0),local_498,uVar9,
                           uVar14,uVar10,uVar13,uVar10,0);
    plVar12 = auVar16._0_8_;
    uVar4 = *(uint *)(param_5 + 1);
    local_460[0] = plVar12;
    if (*(uint *)((long)param_5 + 0xc) <= uVar4) {
      FUN_00ffe354(param_5,param_5 + 2,0,8);
      uVar4 = *(uint *)(param_5 + 1);
    }
    uVar10 = uVar14 & 0xffffffff00000000;
    uVar15 = uVar10 | auVar16._8_8_ & 0xffffffff;
    *(long **)(*param_5 + (ulong)uVar4 * 8) = local_460[0];
    *(int *)(param_5 + 1) = (int)param_5[1] + 1;
    uVar6 = (ulong)local_4a0;
    uVar4 = (uint)local_4a0;
    if (param_4 == '\0') {
      if (local_4a0 == 1) {
LAB_00856860:
        if ((*(byte *)(param_1 + uVar6 * 0x113 + 0xa9c) & 0xfb) == 0) goto LAB_0085687c;
        if (uVar4 != 1) {
          if (uVar4 == 0) goto LAB_008563c0;
          goto LAB_00856da4;
        }
      }
      else {
        if (local_4a0 == 0) goto LAB_008563c0;
        if (*(long *)(param_1 + ((long)(int)uVar4 + 0xe) * 8) != 0) goto LAB_00856860;
LAB_00856da4:
        if (*(long *)(param_1 + ((long)(int)uVar4 + 0xe) * 8) == 0) goto LAB_008563c0;
      }
      bVar3 = *(byte *)(param_1 + uVar6 * 0x113 + 0xa5d) & 0xfb;
joined_r0x00856dc8:
      if (bVar3 != 0) goto LAB_008563c0;
      auVar16 = FUN_007d44b0(param_3,CONCAT71(uStack_49f,local_4a0),local_498,
                             CONCAT71(uStack_49f,local_4a0));
      uVar13 = FUN_007e8370(param_3,0x3d,&local_4b0,auVar16._0_8_,auVar16._8_8_,plVar12,uVar15);
      auVar18._8_4_ = 1;
      auVar18._0_8_ = uVar13;
    }
    else {
      if (local_4a0 != 1) {
        if (uVar4 == 0) goto LAB_008563c0;
        if (*(long *)(param_1 + ((long)(int)uVar4 + 0xe) * 8) != 0) goto LAB_0085660c;
LAB_00856630:
        if (*(long *)(param_1 + ((long)(int)uVar4 + 0xe) * 8) == 0) goto LAB_008563c0;
LAB_00856640:
        bVar3 = *(byte *)(param_1 + uVar6 * 0x113 + 0xa5d);
        goto joined_r0x00856dc8;
      }
LAB_0085660c:
      if (*(char *)(param_1 + uVar6 * 0x113 + 0xa9c) != '\0') {
        if (uVar4 != 1) {
          if (uVar4 == 0) goto LAB_008563c0;
          goto LAB_00856630;
        }
        goto LAB_00856640;
      }
LAB_0085687c:
      auVar18 = FUN_007e3d8c(param_3,0x7c,&local_4b0,CONCAT71(uStack_49f,local_4a0),local_498,
                             plVar12,uVar15);
    }
    plVar12 = auVar18._0_8_;
    if (plVar12 == (long *)0x0) goto LAB_008563c0;
    uVar4 = *(uint *)(param_5 + 1);
    local_460[0] = plVar12;
    if (*(uint *)((long)param_5 + 0xc) <= uVar4) {
      FUN_00ffe354(param_5,param_5 + 2,0,8);
      uVar4 = *(uint *)(param_5 + 1);
    }
    uVar6 = (ulong)auVar18._8_4_;
    *(long **)(*param_5 + (ulong)uVar4 * 8) = local_460[0];
    *(int *)(param_5 + 1) = (int)param_5[1] + 1;
    if (local_4b5 != '\0') {
      auVar16 = FUN_007e3d8c(param_3,0x36,&local_4b0,CONCAT71(uStack_49f,local_4a0),local_498,uVar9,
                             uVar14,plVar12,plVar12,uVar10 | uVar6,0);
      uVar15 = auVar16._8_8_;
      plVar11 = auVar16._0_8_;
      uVar4 = *(uint *)(param_5 + 1);
      local_460[0] = plVar11;
      if (*(uint *)((long)param_5 + 0xc) <= uVar4) {
        FUN_00ffe354(param_5,param_5 + 2,0,8);
        uVar4 = *(uint *)(param_5 + 1);
      }
      *(long **)(*param_5 + (ulong)uVar4 * 8) = local_460[0];
      uVar6 = (ulong)local_4a0;
      uVar4 = (int)param_5[1] + 1;
      *(uint *)(param_5 + 1) = uVar4;
      if (local_4a0 == 0) {
        cVar2 = FUN_00b44b3c(&local_4a0);
        uVar6 = 0;
      }
      else {
        cVar2 = (byte)(local_4a0 - 0xe) < 0x69;
      }
      if (cVar2 == '\0') {
        FUN_007e2ee4(param_3,1,&local_4b0,local_480._0_8_,local_480._8_8_,0,0);
        auVar16 = FUN_007e3d8c(param_3,0x88,&local_4b0,CONCAT71(uStack_49f,local_4a0),local_498,
                               plVar11,uVar15);
        plVar11 = auVar16._0_8_;
        uVar4 = *(uint *)(param_5 + 1);
        uVar15 = uVar15 & 0xffffffff00000000;
        uVar6 = auVar16._8_8_ & 0xffffffff;
      }
      else {
        iVar7 = (int)uVar6;
        if (param_4 == '\0') {
          if (iVar7 == 1) {
LAB_00856e30:
            if ((*(byte *)(param_1 + uVar6 * 0x113 + 0xa9c) & 0xfb) == 0) goto LAB_00856e4c;
            if (iVar7 != 1) {
              if (iVar7 == 0) goto LAB_00856bec;
              goto LAB_00856eb4;
            }
          }
          else {
            if (iVar7 == 0) goto LAB_00856bec;
            if (*(long *)(param_1 + ((long)iVar7 + 0xe) * 8) != 0) goto LAB_00856e30;
LAB_00856eb4:
            if (*(long *)(param_1 + ((long)iVar7 + 0xe) * 8) == 0) goto LAB_00856bec;
          }
          bVar3 = *(byte *)(param_1 + uVar6 * 0x113 + 0xa5d) & 0xfb;
joined_r0x00856ed8:
          if (bVar3 == 0) {
            uVar6 = 1;
            auVar16 = FUN_007d44b0(param_3,CONCAT71(uStack_49f,local_4a0),local_498,
                                   CONCAT71(uStack_49f,local_4a0));
            plVar11 = (long *)FUN_007e8370(param_3,0x3d,&local_4b0,auVar16._0_8_,auVar16._8_8_,
                                           plVar11,uVar15);
            uVar4 = *(uint *)(param_5 + 1);
            goto LAB_00856bf4;
          }
        }
        else if (iVar7 == 1) {
LAB_00856ba8:
          if (*(char *)(param_1 + uVar6 * 0x113 + 0xa9c) == '\0') {
LAB_00856e4c:
            auVar16 = FUN_007e3d8c(param_3,0x7c,&local_4b0,CONCAT71(uStack_49f,local_4a0),local_498,
                                   plVar11,uVar15,plVar12,local_548,local_560,0);
            plVar11 = auVar16._0_8_;
            uVar4 = *(uint *)(param_5 + 1);
            uVar6 = auVar16._8_8_ & 0xffffffff;
            goto LAB_00856bf4;
          }
          if (iVar7 == 1) goto LAB_00856bdc;
          if (iVar7 != 0) goto LAB_00856bcc;
        }
        else if (iVar7 != 0) {
          if (*(long *)(param_1 + ((long)iVar7 + 0xe) * 8) != 0) goto LAB_00856ba8;
LAB_00856bcc:
          if (*(long *)(param_1 + ((long)iVar7 + 0xe) * 8) != 0) {
LAB_00856bdc:
            bVar3 = *(byte *)(param_1 + uVar6 * 0x113 + 0xa5d);
            goto joined_r0x00856ed8;
          }
        }
LAB_00856bec:
        uVar6 = 0;
        plVar11 = (long *)0x0;
      }
LAB_00856bf4:
      local_460[0] = plVar11;
      if (*(uint *)((long)param_5 + 0xc) <= uVar4) {
        FUN_00ffe354(param_5,param_5 + 2,0,8);
        uVar4 = *(uint *)(param_5 + 1);
      }
      *(long **)(*param_5 + (ulong)uVar4 * 8) = local_460[0];
      *(int *)(param_5 + 1) = (int)param_5[1] + 1;
      auVar16 = FUN_007e3d8c(param_3,0x35,&local_4b0,CONCAT71(uStack_49f,local_4a0),local_498,
                             plVar11,uVar15 & 0xffffffff00000000 | uVar6,plVar12,plVar12,
                             uVar10 | auVar18._8_4_,0);
      plVar12 = auVar16._0_8_;
      uVar4 = *(uint *)(param_5 + 1);
      if (*(uint *)((long)param_5 + 0xc) <= uVar4) {
        local_460[0] = plVar12;
        FUN_00ffe354(param_5,param_5 + 2,0,8);
        uVar4 = *(uint *)(param_5 + 1);
        auVar16._8_8_ = auVar16._8_8_ & 0xffffffff;
        auVar16._0_8_ = local_460[0];
      }
      local_460[0] = auVar16._0_8_;
      uVar6 = auVar16._8_8_ & 0xffffffff;
      *(long **)(*param_5 + (ulong)uVar4 * 8) = local_460[0];
      *(int *)(param_5 + 1) = (int)param_5[1] + 1;
      uVar15 = uVar10;
    }
    auVar16 = FUN_007e3d8c(param_3,0x88,&local_4b0,CONCAT71(uStack_49f,local_4a0),local_498,plVar12,
                           uVar15 & 0xffffffff00000000 | uVar6,plVar12,local_568,local_570,0);
    plVar12 = auVar16._0_8_;
    uVar19 = (undefined4)((ulong)local_568 >> 0x20);
    uVar4 = *(uint *)(param_5 + 1);
    local_460[0] = plVar12;
    if (*(uint *)((long)param_5 + 0xc) <= uVar4) {
      FUN_00ffe354(param_5,param_5 + 2,0,8);
      uVar4 = *(uint *)(param_5 + 1);
    }
    *(long **)(*param_5 + (ulong)uVar4 * 8) = local_460[0];
    *(int *)(param_5 + 1) = (int)param_5[1] + 1;
    auVar17 = FUN_007e2ee4(param_3,1,&local_4b0,CONCAT71(uStack_49f,local_4a0),local_498,0,0);
    auVar17 = FUN_0062f480(param_3,&local_4b0,CONCAT71(uStack_49f,local_4a0),local_498,uVar5,uVar1,
                           auVar17._0_8_,auVar17._8_8_,CONCAT44(uVar19,0x11));
    auVar16 = FUN_0084797c(param_3,&local_4b0,CONCAT71(uStack_49f,local_4a0),local_498,auVar17._0_8_
                           ,auVar17._8_8_,uVar9,uVar14,plVar12,
                           uVar15 & 0xffffffff00000000 | auVar16._8_8_ & 0xffffffff);
  }
  if (local_110 != auStack_100) {
    free(local_110);
  }
  if (local_220 != local_210) {
    free(local_220);
  }
  if (local_330 != local_320) {
    free(local_330);
  }
  if (local_440 != local_430) {
    free(local_440);
  }
LAB_00856474:
  if (local_4b0 != 0) {
    FUN_00ef1b74(&local_4b0);
  }
  return auVar16;
}

