// 功能：功能未能确认；根据 local_4c0 分派处理分支。
// rea decompile_all
// name: FUN_00855278
// address: 0x855278
// body: available
// range: 0x855278-0x856183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00855278(long param_1,long param_2,code *param_3,char param_4,long *param_5)

{
  undefined8 uVar1;
  undefined7 uVar2;
  ulong uVar3;
  char cVar4;
  int iVar6;
  byte bVar5;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulong extraout_x1;
  ulong extraout_x1_00;
  undefined8 extraout_x1_01;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong unaff_x25;
  code **ppcVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [12];
  undefined1 auVar17 [12];
  undefined2 uVar18;
  ulong local_610;
  code *local_5e0;
  undefined8 local_5d8;
  undefined8 local_5d0;
  undefined1 local_4d1;
  long local_4d0;
  undefined4 local_4c8;
  byte local_4c0;
  undefined7 uStack_4bf;
  ulong local_4b8;
  byte local_4b0 [8];
  ulong local_4a8;
  undefined1 local_4a0 [16];
  byte local_490 [8];
  undefined8 local_488;
  char local_480;
  undefined7 uStack_47f;
  undefined8 local_478;
  undefined1 local_470 [16];
  undefined1 local_460 [16];
  code *local_450;
  code *local_448;
  undefined1 local_440 [16];
  undefined8 local_430 [32];
  code **local_330;
  undefined4 local_328;
  undefined4 local_324;
  code *local_320;
  code *local_318;
  undefined1 (*local_220) [12];
  undefined4 local_218;
  undefined4 local_214;
  undefined1 local_210 [256];
  undefined1 (*local_110) [12];
  ulong local_108;
  undefined1 local_100 [256];
  
  local_4d0 = *(long *)(param_2 + 0x40);
  if (local_4d0 != 0) {
    FUN_00ef4498(&local_4d0,local_4d0,2);
  }
  local_4c8 = *(undefined4 *)(param_2 + 0x3c);
  local_4c0 = **(byte **)(param_2 + 0x28);
  local_4a8 = *(ulong *)(*(byte **)(param_2 + 0x28) + 8);
  local_4b8 = local_4a8;
  local_4b0[0] = local_4c0;
  if (local_4c0 == 0) {
    cVar4 = FUN_00b44b3c(&local_4c0);
    if (cVar4 != '\0') {
      local_4b0[0] = FUN_00b45f20(&local_4c0);
      local_4a8 = extraout_x1;
    }
  }
  else if ((byte)(local_4c0 - 0xe) < 0x69) {
    switch(local_4c0) {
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
      local_4b0[0] = 3;
      local_4a8 = 0;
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
      local_4b0[0] = 4;
      local_4a8 = 0;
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
      local_4b0[0] = 5;
      local_4a8 = 0;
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
      local_4b0[0] = 6;
      local_4a8 = 0;
      break;
    case 0x3b:
      local_4b0[0] = 7;
      local_4a8 = 0;
      break;
    default:
      local_4a8 = 0;
      local_4b0[0] = 2;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      local_4b0[0] = 8;
      local_4a8 = 0;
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
      local_4b0[0] = 9;
      local_4a8 = 0;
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
      local_4b0[0] = 10;
      local_4a8 = 0;
    }
  }
  uVar7 = FUN_00a4f330(*(undefined8 *)(param_3 + 0x20));
  local_4a0 = FUN_00b2af30(param_1,CONCAT71(uStack_4bf,local_4c0),local_4b8,uVar7,1);
  local_490[0] = local_4a0[0];
  if (local_490[0] == 0) {
    cVar4 = FUN_00b44b3c(local_4a0);
    if (cVar4 == '\0') {
LAB_00855340:
      local_488 = local_4a0._8_8_;
    }
    else {
      local_490[0] = FUN_00b45f20(local_4a0);
      local_488 = extraout_x1_01;
    }
  }
  else {
    if (0x68 < (byte)(local_490[0] - 0xe)) goto LAB_00855340;
    switch(local_490[0]) {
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
      local_490[0] = 2;
      local_488 = 0;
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
  bVar5 = local_4c0;
  uVar13 = (ulong)local_4c0;
  if (local_4c0 == 0) {
    cVar4 = FUN_00b44b3c(&local_4c0);
    if (cVar4 == '\0') goto LAB_00855368;
    cVar4 = FUN_00b45f20(&local_4c0);
    local_110 = (undefined1 (*) [12])CONCAT71(local_110._1_7_,cVar4);
    uVar13 = (ulong)local_4c0;
    local_108 = extraout_x1_00;
    if (cVar4 != '\0') goto LAB_008555e4;
LAB_00855380:
    iVar6 = FUN_00b44b5c(&local_110);
  }
  else {
    if ((byte)(local_4c0 - 0xe) < 0x69) {
      switch(local_4c0) {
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
        bVar5 = 3;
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
        bVar5 = 4;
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
        bVar5 = 5;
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
        bVar5 = 6;
        local_108 = 0;
        break;
      case 0x3b:
        bVar5 = 7;
        local_108 = 0;
        break;
      default:
        bVar5 = 2;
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
        bVar5 = 8;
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
        bVar5 = 9;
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
        bVar5 = 10;
        local_108 = 0;
      }
    }
    else {
LAB_00855368:
      local_108 = local_4b8;
    }
    local_110 = (undefined1 (*) [12])CONCAT71(local_110._1_7_,bVar5);
    if (bVar5 == 0) goto LAB_00855380;
LAB_008555e4:
    iVar6 = FUN_005c814c(&local_110);
  }
  if (((int)uVar13 == 0) || (*(long *)(param_1 + (uVar13 + 0xe) * 8) == 0)) {
    auVar15 = ZEXT816(0);
    goto LAB_00855574;
  }
  if ((*(ushort *)(param_2 + 0x48) >> 3 & 1) != 0) {
    puVar10 = *(undefined8 **)(param_2 + 0x20);
    ppcVar14 = (code **)*puVar10;
    local_480 = **(char **)(param_2 + 0x28);
    uVar7 = puVar10[5];
    uVar9 = puVar10[6];
    local_478 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
    uVar11 = *(uint *)(puVar10 + 1);
    local_470 = FUN_0062f260(&local_480);
    uVar8 = FUN_00a4f330(*(undefined8 *)(param_3 + 0x20));
    local_460 = FUN_00b2af30(param_1,CONCAT71(uStack_47f,local_480),local_478,uVar8,1);
    local_440 = FUN_0062f260(local_460);
    local_4d1 = (code)0x0;
    local_218 = 0;
    local_320 = (code *)0x0;
    local_220 = (undefined1 (*) [12])local_210;
    local_110 = (undefined1 (*) [12])local_100;
    local_214 = 0x10;
    local_108 = 0x1000000000;
    local_330 = operator_new(0x38);
    local_330[6] = (code *)local_470;
    *local_330 = (code *)&local_4d1;
    local_330[4] = (code *)local_440;
    local_330[1] = (code *)&local_220;
    local_330[2] = param_3;
    local_330[3] = (code *)&local_4d0;
    local_330[5] = (code *)&local_110;
    local_318 = FUN_00846b28;
    local_320 = FUN_00845194;
    cVar4 = FUN_007c66f8(uVar7,uVar9,&local_330,0);
    if (local_320 != (code *)0x0) {
      (*local_320)(&local_330,&local_330,3);
    }
    if (cVar4 == '\0') {
      uVar13 = 0;
      uVar7 = 0;
    }
    else {
      if (local_480 == '\0') {
        cVar4 = FUN_00b44b3c(&local_480);
      }
      else {
        cVar4 = (byte)(local_480 - 0xeU) < 0x69;
      }
      if (cVar4 == '\0') {
        auVar16 = *local_220;
        auVar17 = *local_110;
      }
      else {
        auVar16 = FUN_007e204c(param_3,local_460._0_8_,local_460._8_8_,&local_4d0,local_220,
                               local_218);
        auVar17 = FUN_007e204c(param_3,CONCAT71(uStack_47f,local_480),local_478,&local_4d0,local_110
                               ,local_108 & 0xffffffff);
      }
      uVar7 = auVar17._0_8_;
      uVar13 = (ulong)uVar11;
      if (local_4d1 != (code)0x0) {
        auVar15 = FUN_007e3d8c(param_3,0x87,&local_4d0,CONCAT71(uStack_47f,local_480),local_478,
                               ppcVar14,uVar13,uVar7,auVar16._0_8_,auVar16._8_4_,9);
        ppcVar14 = auVar15._0_8_;
        uVar11 = *(uint *)(param_5 + 1);
        uVar13 = auVar15._8_8_ & 0xffffffff;
        local_330 = ppcVar14;
        if (*(uint *)((long)param_5 + 0xc) <= uVar11) {
          FUN_00ffe354(param_5,param_5 + 2,0,8);
          uVar11 = *(uint *)(param_5 + 1);
        }
        *(code ***)(*param_5 + (ulong)uVar11 * 8) = local_330;
        *(int *)(param_5 + 1) = (int)param_5[1] + 1;
      }
      auVar15 = FUN_007e3d8c(param_3,0x37,&local_4d0,CONCAT71(uStack_47f,local_480),local_478,
                             ppcVar14,uVar13,uVar7,uVar7,auVar17._8_4_,0);
      unaff_x25 = auVar15._8_8_;
      uVar7 = auVar15._0_8_;
      uVar13 = unaff_x25 & 0xffffffff;
    }
    if (local_110 != (undefined1 (*) [12])local_100) {
      free(local_110);
    }
    if (local_220 != (undefined1 (*) [12])local_210) {
      free(local_220);
    }
    auVar15._8_8_ = unaff_x25 & 0xffffffff00000000 | uVar13;
    auVar15._0_8_ = uVar7;
    goto LAB_00855574;
  }
  puVar10 = *(undefined8 **)(param_2 + 0x20);
  local_324 = 0x10;
  local_214 = 0x10;
  local_440._0_8_ = local_430;
  local_330 = &local_320;
  local_220 = (undefined1 (*) [12])local_210;
  local_440._8_8_ = 0x1000000000;
  local_110 = (undefined1 (*) [12])local_100;
  local_328 = 0;
  local_218 = 0;
  local_108 = 0x1000000000;
  uVar7 = puVar10[5];
  uVar8 = puVar10[6];
  uVar9 = *puVar10;
  uVar1 = puVar10[1];
  local_450 = (code *)0x0;
  local_460._0_8_ = operator_new(0x40);
  *(byte **)(local_460._0_8_ + 0x18) = local_4b0;
  *(byte **)(local_460._0_8_ + 0x30) = local_490;
  *(code ****)(local_460._0_8_ + 0x20) = &local_330;
  *(undefined1 **)local_460._0_8_ = local_440;
  *(code **)(local_460._0_8_ + 8) = param_3;
  *(long **)(local_460._0_8_ + 0x10) = &local_4d0;
  *(undefined1 (***) [12])(local_460._0_8_ + 0x28) = &local_220;
  *(undefined1 (***) [12])(local_460._0_8_ + 0x38) = &local_110;
  local_448 = FUN_0084615c;
  local_450 = FUN_00845238;
  cVar4 = FUN_007c66f8(uVar7,uVar8,local_460,0);
  if (local_450 != (code *)0x0) {
    (*local_450)(local_460,local_460,3);
  }
  if (cVar4 == '\0') {
LAB_00855700:
    auVar15 = ZEXT816(0);
  }
  else {
    if (local_4c0 == 0) {
      cVar4 = FUN_00b44b3c(&local_4c0);
    }
    else {
      cVar4 = (byte)(local_4c0 - 0xe) < 0x69;
    }
    if (cVar4 == '\0') {
      local_610 = (ulong)*(uint *)(*local_220 + 8);
      uVar13 = (ulong)*(uint *)(local_440._0_8_ + 8);
      uVar12 = (ulong)*(uint *)(local_330 + 1);
      local_5d8 = *(undefined8 *)local_440._0_8_;
      local_5e0 = *local_330;
      local_5d0 = *(undefined8 *)*local_220;
    }
    else {
      auVar15 = FUN_007e204c(param_3,CONCAT71(uStack_4bf,local_4c0),local_4b8,&local_4d0,
                             local_440._0_8_,local_440._8_8_ & 0xffffffff);
      local_5d8 = auVar15._0_8_;
      uVar13 = auVar15._8_8_ & 0xffffffff;
      auVar15 = FUN_007e204c(param_3,CONCAT71(uStack_4bf,local_4c0),local_4b8,&local_4d0,local_330,
                             local_328);
      local_5e0 = auVar15._0_8_;
      uVar12 = auVar15._8_8_ & 0xffffffff;
      auVar15 = FUN_007e204c(param_3,local_4a0._0_8_,local_4a0._8_8_,&local_4d0,local_220,local_218)
      ;
      local_5d0 = auVar15._0_8_;
      local_610 = auVar15._8_8_ & 0xffffffff;
      FUN_007e204c(param_3,CONCAT71(uStack_4bf,local_4c0),local_4b8,&local_4d0,local_110,
                   local_108 & 0xffffffff);
    }
    uVar3 = local_4b8;
    uVar2 = uStack_4bf;
    bVar5 = local_4c0;
    if (param_4 != '\0') {
      if (local_4c0 == 1) {
        if (*(char *)(param_1 + 0xbb0) == '\0') goto LAB_00855d44;
LAB_00855834:
        if (*(char *)(param_1 + (ulong)local_4c0 * 0x113 + 0xa5c) == '\0') goto LAB_00855850;
      }
      else if (local_4c0 != 0) {
        if ((*(long *)(param_1 + ((long)(int)(uint)local_4c0 + 0xe) * 8) != 0) &&
           (*(char *)(param_1 + (ulong)local_4c0 * 0x113 + 0xa9d) == '\0')) goto LAB_00855d44;
        if (*(long *)(param_1 + ((long)(int)(uint)local_4c0 + 0xe) * 8) != 0) goto LAB_00855834;
      }
      goto LAB_00855700;
    }
    uVar7 = CONCAT71(uStack_4bf,local_4c0);
    cVar4 = FUN_007f5ac4(param_1,0x7d,uVar7,local_4b8);
    if (cVar4 == '\0') {
      cVar4 = FUN_007f5ac4(param_1,0x3c,uVar7,uVar3);
      if (cVar4 == '\0') goto LAB_00855700;
LAB_00855850:
      uVar7 = CONCAT71(uVar2,bVar5);
      auVar15 = FUN_007d44b0(param_3,uVar7,uVar3,uVar7,uVar3);
      uVar7 = FUN_007e8370(param_3,0x3c,&local_4d0,auVar15._0_8_,auVar15._8_8_,uVar9,uVar1);
      uVar13 = 1;
    }
    else {
LAB_00855d44:
      auVar15 = FUN_007e3d8c(param_3,0x7d,&local_4d0,CONCAT71(uVar2,bVar5),uVar3,uVar9,uVar1,uVar12,
                             local_5d8,uVar13,0);
      uVar7 = auVar15._0_8_;
      uVar13 = auVar15._8_8_ & 0xffffffff;
    }
    uVar11 = *(uint *)(param_5 + 1);
    local_460._0_8_ = uVar7;
    if (*(uint *)((long)param_5 + 0xc) <= uVar11) {
      FUN_00ffe354(param_5,param_5 + 2,0,8);
      uVar11 = *(uint *)(param_5 + 1);
    }
    *(undefined8 *)(*param_5 + (ulong)uVar11 * 8) = local_460._0_8_;
    *(int *)(param_5 + 1) = (int)param_5[1] + 1;
    auVar15 = FUN_007e3d8c(param_3,0x37,&local_4d0,CONCAT71(uStack_4bf,local_4c0),local_4b8,uVar9,
                           uVar1,uVar12,local_5e0,uVar12,0);
    uVar9 = auVar15._0_8_;
    uVar11 = *(uint *)(param_5 + 1);
    uVar12 = auVar15._8_8_ & 0xffffffff;
    local_460._0_8_ = uVar9;
    if (*(uint *)((long)param_5 + 0xc) <= uVar11) {
      FUN_00ffe354(param_5,param_5 + 2,0,8);
      uVar11 = *(uint *)(param_5 + 1);
    }
    *(undefined8 *)(*param_5 + (ulong)uVar11 * 8) = local_460._0_8_;
    *(int *)(param_5 + 1) = (int)param_5[1] + 1;
    auVar15 = FUN_007e3d8c(param_3,0x35,&local_4d0,CONCAT71(uStack_4bf,local_4c0),local_4b8,uVar7,
                           uVar13,uVar12,uVar9,uVar12,0);
    uVar7 = auVar15._0_8_;
    uVar11 = *(uint *)(param_5 + 1);
    local_460._0_8_ = uVar7;
    if (*(uint *)((long)param_5 + 0xc) <= uVar11) {
      FUN_00ffe354(param_5,param_5 + 2,0,8);
      uVar11 = *(uint *)(param_5 + 1);
    }
    *(undefined8 *)(*param_5 + (ulong)uVar11 * 8) = local_460._0_8_;
    uVar18 = 0;
    *(int *)(param_5 + 1) = (int)param_5[1] + 1;
    auVar15 = FUN_007e3d8c(param_3,0x87,&local_4d0,CONCAT71(uStack_4bf,local_4c0),local_4b8,uVar7,
                           auVar15._8_8_ & 0xffffffff);
    uVar7 = auVar15._0_8_;
    uVar11 = *(uint *)(param_5 + 1);
    uVar13 = auVar15._8_8_ & 0xffffffff;
    local_460._0_8_ = uVar7;
    if (*(uint *)((long)param_5 + 0xc) <= uVar11) {
      FUN_00ffe354(param_5,param_5 + 2,0,8);
      uVar11 = *(uint *)(param_5 + 1);
    }
    *(undefined8 *)(*param_5 + (ulong)uVar11 * 8) = local_460._0_8_;
    uVar11 = *(uint *)(param_5 + 1);
    *(int *)(param_5 + 1) = (int)((ulong)uVar11 + 1);
    FUN_007e2ee4(param_3,iVar6 + -1,&local_4d0,local_4a0._0_8_,local_4a0._8_8_,0,0,(ulong)uVar11 + 1
                 ,local_5d0,local_610,uVar18);
    auVar15 = FUN_007e3d8c(param_3,0x88,&local_4d0,CONCAT71(uStack_4bf,local_4c0),local_4b8,uVar7,
                           uVar13);
    uVar9 = auVar15._0_8_;
    uVar11 = *(uint *)(param_5 + 1);
    local_460._0_8_ = uVar9;
    if (*(uint *)((long)param_5 + 0xc) <= uVar11) {
      FUN_00ffe354(param_5,param_5 + 2,0,8);
      uVar11 = *(uint *)(param_5 + 1);
    }
    *(undefined8 *)(*param_5 + (ulong)uVar11 * 8) = local_460._0_8_;
    *(int *)(param_5 + 1) = (int)param_5[1] + 1;
    local_460._0_8_ =
         FUN_007e3d8c(param_3,0x82,&local_4d0,CONCAT71(uStack_4bf,local_4c0),local_4b8,uVar9,
                      auVar15._8_8_);
    uVar11 = *(uint *)(param_5 + 1);
    if (*(uint *)((long)param_5 + 0xc) <= uVar11) {
      FUN_00ffe354(param_5,param_5 + 2,0,8);
      uVar11 = *(uint *)(param_5 + 1);
    }
    *(undefined8 *)(*param_5 + (ulong)uVar11 * 8) = local_460._0_8_;
    *(int *)(param_5 + 1) = (int)param_5[1] + 1;
    auVar15 = FUN_007e3d8c(param_3,0x35,&local_4d0,CONCAT71(uStack_4bf,local_4c0),local_4b8,uVar7,
                           uVar13);
  }
  if (local_110 != (undefined1 (*) [12])local_100) {
    free(local_110);
  }
  if (local_220 != (undefined1 (*) [12])local_210) {
    free(local_220);
  }
  if (local_330 != &local_320) {
    free(local_330);
  }
  if ((undefined8 *)local_440._0_8_ != local_430) {
    free((void *)local_440._0_8_);
  }
LAB_00855574:
  if (local_4d0 != 0) {
    FUN_00ef1b74(&local_4d0);
  }
  return auVar15;
}

