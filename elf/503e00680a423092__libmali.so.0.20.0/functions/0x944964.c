// 功能：功能未能确认；根据 uVar4 分派处理分支。
// rea decompile_all
// name: FUN_00944964
// address: 0x944964
// body: available
// range: 0x944964-0x945693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00944964(ulong param_1,undefined8 *param_2,long param_3,undefined1 (*param_4) [12],
                 undefined1 (*param_5) [12],ulong param_6,long param_7)

{
  undefined4 uVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  char *pcVar7;
  long extraout_x1;
  ulong uVar8;
  int iVar9;
  long lVar10;
  ulong extraout_x8;
  long lVar11;
  long *plVar12;
  int unaff_w24;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  ulong unaff_x28;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [12];
  ulong local_90;
  uint local_64;
  long local_60;
  ulong local_58;
  long local_28;
  undefined4 local_20;
  byte local_18 [8];
  ulong local_10;
  long local_8;
  
  plVar5 = *(long **)(param_3 + 0x20);
  lVar13 = *plVar5;
  local_90 = (ulong)*(uint *)(plVar5 + 1);
  lVar14 = *(long *)(lVar13 + 0x28);
  plVar12 = (long *)((ulong)*(uint *)(plVar5 + 1) * 0x10);
  uVar15 = plVar5[1];
  local_18[0] = *(byte *)(lVar14 + (long)plVar12);
  local_10 = *(ulong *)((long)plVar12 + lVar14 + 8);
  if (local_18[0] == 0) {
    unaff_w24 = FUN_00b44b50(local_18);
    param_1 = extraout_x8;
    goto LAB_009449d8;
  }
  uVar4 = local_18[0] - 0xe;
  switch(uVar4) {
  case 0:
  case 0xb:
  case 0x15:
  case 0x1e:
  case 0x26:
  case 0x2d:
  case 0x2e:
  case 0x34:
  case 0x3a:
  case 0x40:
  case 0x46:
  case 0x51:
  case 0x57:
  case 0x60:
  case 0x65:
    unaff_w24 = 1;
    break;
  case 1:
  case 0xc:
  case 0x16:
  case 0x1f:
  case 0x27:
  case 0x2f:
  case 0x35:
  case 0x3b:
  case 0x41:
  case 0x47:
  case 0x4c:
  case 0x52:
  case 0x58:
  case 0x5d:
  case 0x61:
  case 0x66:
    unaff_w24 = 2;
    break;
  case 2:
  case 0xd:
  case 0x17:
  case 0x20:
  case 0x28:
  case 0x4d:
  case 0x53:
  case 0x59:
    unaff_w24 = 3;
    break;
  case 3:
  case 0xe:
  case 0x18:
  case 0x21:
  case 0x29:
  case 0x30:
  case 0x36:
  case 0x3c:
  case 0x42:
  case 0x48:
  case 0x4e:
  case 0x54:
  case 0x5a:
  case 0x5e:
  case 0x62:
  case 0x67:
    unaff_w24 = 4;
    break;
  case 4:
  case 0xf:
  case 0x19:
  case 0x22:
  case 0x2a:
  case 0x31:
  case 0x37:
  case 0x3d:
  case 0x43:
  case 0x49:
  case 0x4f:
  case 0x55:
  case 0x5b:
  case 0x5f:
  case 99:
  case 0x68:
    unaff_w24 = 8;
    break;
  case 5:
  case 0x10:
  case 0x1a:
  case 0x23:
  case 0x2b:
  case 0x32:
  case 0x38:
  case 0x3e:
  case 0x44:
  case 0x4a:
  case 0x50:
  case 0x56:
  case 0x5c:
  case 100:
    unaff_w24 = 0x10;
    break;
  case 6:
  case 0x11:
  case 0x1b:
  case 0x24:
  case 0x2c:
  case 0x33:
  case 0x39:
  case 0x3f:
  case 0x45:
  case 0x4b:
    unaff_w24 = 0x20;
    break;
  case 7:
  case 0x12:
  case 0x1c:
  case 0x25:
    unaff_w24 = 0x40;
    break;
  case 8:
  case 0x13:
  case 0x1d:
    unaff_w24 = 0x80;
    break;
  case 9:
    unaff_w24 = 0x200;
    break;
  case 10:
    unaff_w24 = 0x400;
    break;
  case 0x14:
    unaff_w24 = 0x100;
    break;
  default:
    goto switchD_00944d94_default;
  }
LAB_009449d8:
  local_18[0] = *(byte *)(lVar14 + (long)plVar12);
  uVar4 = (uint)local_18[0];
  local_10 = *(ulong *)((long)plVar12 + lVar14 + 8);
  if (local_18[0] == 0) {
    local_64 = FUN_00b45f20(local_18);
    local_64 = local_64 & 0xff;
    local_60 = extraout_x1;
  }
  else {
switchD_00944d94_default:
    switch(uVar4) {
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
      local_64 = 2;
      break;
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
      local_64 = 3;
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
      local_64 = 4;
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
      local_64 = 5;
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
      local_64 = 6;
      break;
    case 0x3b:
      local_64 = 7;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      local_64 = 8;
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
      local_64 = 9;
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
      local_64 = 10;
      break;
    default:
      goto switchD_00944dac_default;
    }
    local_60 = 0;
  }
  local_28 = *(long *)(param_3 + 0x40);
  plVar12 = &local_28;
  if (local_28 != 0) {
    FUN_00ef4498(plVar12,local_28,2);
  }
  local_20 = *(undefined4 *)(param_3 + 0x3c);
  bVar2 = **(byte **)(param_3 + 0x28);
  param_7 = *(long *)(*(byte **)(param_3 + 0x28) + 8);
  FUN_00b2b05c(local_18,*param_2,*(undefined8 *)(param_2[1] + 0x30),bVar2,param_7);
  param_6 = (ulong)(uint)bVar2;
  param_1 = local_10 & 0xff;
  uVar4 = (uint)param_1;
  lVar14 = local_8;
  if (local_64 == bVar2) {
switchD_00944dac_default:
    uVar4 = (uint)param_1;
    if ((int)param_6 != 0) goto LAB_00944af0;
    if (local_60 != param_7) goto LAB_00944a74;
    lVar11 = param_2[1];
    uVar6 = *(undefined8 *)(lVar11 + 0x30);
  }
  else {
LAB_00944a74:
    lVar13 = param_2[1];
    switch((int)param_6) {
    case 2:
      if (unaff_w24 == 1) {
        uVar8 = 0xe;
        uVar6 = 0;
      }
      else if (unaff_w24 == 2) {
        uVar8 = 0xf;
        uVar6 = 0;
      }
      else if (unaff_w24 == 4) {
        uVar8 = 0x11;
        uVar6 = 0;
      }
      else if (unaff_w24 == 8) {
        uVar8 = 0x12;
        uVar6 = 0;
      }
      else if (unaff_w24 == 0x10) {
        uVar8 = 0x13;
        uVar6 = 0;
      }
      else if (unaff_w24 == 0x20) {
        uVar8 = 0x14;
        uVar6 = 0;
      }
      else if (unaff_w24 == 0x40) {
        uVar8 = 0x15;
        uVar6 = 0;
      }
      else if (unaff_w24 == 0x80) {
        uVar8 = 0x16;
        uVar6 = 0;
      }
      else if (unaff_w24 == 0x200) {
        uVar8 = 0x17;
        uVar6 = 0;
      }
      else {
        if (unaff_w24 != 0x400) goto switchD_00944dc4_default;
        uVar8 = 0x18;
        uVar6 = 0;
      }
      break;
    case 3:
      if (unaff_w24 == 1) {
        uVar8 = 0x19;
        uVar6 = 0;
      }
      else if (unaff_w24 == 2) {
        uVar8 = 0x1a;
        uVar6 = 0;
      }
      else if (unaff_w24 == 4) {
        uVar8 = 0x1c;
        uVar6 = 0;
      }
      else if (unaff_w24 == 8) {
        uVar8 = 0x1d;
        uVar6 = 0;
      }
      else if (unaff_w24 == 0x10) {
        uVar8 = 0x1e;
        uVar6 = 0;
      }
      else if (unaff_w24 == 0x20) {
        uVar8 = 0x1f;
        uVar6 = 0;
      }
      else if (unaff_w24 == 0x40) {
        uVar8 = 0x20;
        uVar6 = 0;
      }
      else if (unaff_w24 == 0x80) {
        uVar8 = 0x21;
        uVar6 = 0;
      }
      else {
        if (unaff_w24 != 0x100) goto switchD_00944dc4_default;
        uVar8 = 0x22;
        uVar6 = 0;
      }
      break;
    case 4:
      if (unaff_w24 == 1) {
        uVar8 = 0x23;
        uVar6 = 0;
      }
      else if (unaff_w24 == 2) {
        uVar8 = 0x24;
        uVar6 = 0;
      }
      else if (unaff_w24 == 4) {
        uVar8 = 0x26;
        uVar6 = 0;
      }
      else if (unaff_w24 == 8) {
        uVar8 = 0x27;
        uVar6 = 0;
      }
      else if (unaff_w24 == 0x10) {
        uVar8 = 0x28;
        uVar6 = 0;
      }
      else if (unaff_w24 == 0x20) {
        uVar8 = 0x29;
        uVar6 = 0;
      }
      else if (unaff_w24 == 0x40) {
        uVar8 = 0x2a;
        uVar6 = 0;
      }
      else {
        if (unaff_w24 != 0x80) goto switchD_00944dc4_default;
        uVar8 = 0x2b;
        uVar6 = 0;
      }
      break;
    case 5:
      if (unaff_w24 == 1) {
        uVar8 = 0x2c;
        uVar6 = 0;
      }
      else if (unaff_w24 == 2) {
        uVar8 = 0x2d;
        uVar6 = 0;
      }
      else if (unaff_w24 == 4) {
        uVar8 = 0x2f;
        uVar6 = 0;
      }
      else if (unaff_w24 == 8) {
        uVar8 = 0x30;
        uVar6 = 0;
      }
      else if (unaff_w24 == 0x10) {
        uVar8 = 0x31;
        uVar6 = 0;
      }
      else if (unaff_w24 == 0x20) {
        uVar8 = 0x32;
        uVar6 = 0;
      }
      else {
        if (unaff_w24 != 0x40) goto switchD_00944dc4_default;
        uVar8 = 0x33;
        uVar6 = 0;
      }
      break;
    case 6:
      if (unaff_w24 == 1) {
        uVar8 = 0x34;
        uVar6 = 0;
      }
      else if (unaff_w24 == 2) {
        uVar8 = 0x35;
        uVar6 = 0;
      }
      else if (unaff_w24 == 4) {
        uVar8 = 0x37;
        uVar6 = 0;
      }
      else if (unaff_w24 == 8) {
        uVar8 = 0x38;
        uVar6 = 0;
      }
      else if (unaff_w24 == 0x10) {
        uVar8 = 0x39;
        uVar6 = 0;
      }
      else {
        if (unaff_w24 != 0x20) goto switchD_00944dc4_default;
        uVar8 = 0x3a;
        uVar6 = 0;
      }
      break;
    case 7:
      if (unaff_w24 != 1) goto switchD_00944dc4_default;
      uVar8 = 0x3b;
      uVar6 = 0;
      break;
    case 8:
      if (unaff_w24 == 2) {
        uVar8 = 0x5a;
        uVar6 = 0;
      }
      else if (unaff_w24 == 4) {
        uVar8 = 0x5c;
        uVar6 = 0;
      }
      else if (unaff_w24 == 8) {
        uVar8 = 0x5d;
        uVar6 = 0;
      }
      else {
        if (unaff_w24 != 0x10) goto switchD_00944dc4_default;
        uVar8 = 0x5e;
        uVar6 = 0;
      }
      break;
    case 9:
      if (unaff_w24 == 1) {
        uVar8 = 0x5f;
        uVar6 = 0;
      }
      else if (unaff_w24 == 2) {
        uVar8 = 0x60;
        uVar6 = 0;
      }
      else if (unaff_w24 == 4) {
        uVar8 = 0x62;
        uVar6 = 0;
      }
      else if (unaff_w24 == 8) {
        uVar8 = 99;
        uVar6 = 0;
      }
      else {
        if (unaff_w24 != 0x10) goto switchD_00944dc4_default;
        uVar8 = 100;
        uVar6 = 0;
      }
      break;
    case 10:
      if (unaff_w24 == 1) {
        uVar8 = 0x65;
        uVar6 = 0;
      }
      else if (unaff_w24 == 2) {
        uVar8 = 0x66;
        uVar6 = 0;
      }
      else if (unaff_w24 == 4) {
        uVar8 = 0x68;
        uVar6 = 0;
      }
      else if (unaff_w24 == 8) {
        uVar8 = 0x69;
        uVar6 = 0;
      }
      else {
        if (unaff_w24 != 0x10) goto switchD_00944dc4_default;
        uVar8 = 0x6a;
        uVar6 = 0;
      }
      break;
    default:
switchD_00944dc4_default:
      auVar17 = FUN_00b45044(*(undefined8 *)(lVar13 + 0x30),param_6 & 0xff,param_7,unaff_w24);
      uVar6 = auVar17._8_8_;
      local_58 = auVar17._0_8_;
      lVar13 = param_2[1];
      uVar8 = local_58 & 0xff;
    }
    auVar19 = FUN_007df47c(lVar13,0x9e,plVar12,local_58 & 0xffffffffffffff00 | uVar8,uVar6,
                           **(undefined8 **)(param_3 + 0x20),(*(undefined8 **)(param_3 + 0x20))[1],0
                          );
    lVar13 = auVar19._0_8_;
    param_1 = (ulong)uVar4;
    uVar15 = uVar15 & 0xffffffff00000000;
    local_90 = (ulong)auVar19._8_4_;
LAB_00944af0:
    lVar11 = param_2[1];
    uVar4 = (uint)param_1;
    uVar6 = *(undefined8 *)(lVar11 + 0x30);
  }
  if (uVar4 - 2 < 9) {
    iVar9 = unaff_w24 * 2;
    switch(uVar4) {
    case 2:
      if (iVar9 == 2) {
        uVar8 = 0xf;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 4) {
        uVar8 = 0x11;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 8) {
        uVar8 = 0x12;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x10) {
        uVar8 = 0x13;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x20) {
        uVar8 = 0x14;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x40) {
        uVar8 = 0x15;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x80) {
        uVar8 = 0x16;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x200) {
        uVar8 = 0x17;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x400) {
        uVar8 = 0x18;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      break;
    case 3:
      if (iVar9 == 2) {
        uVar8 = 0x1a;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 4) {
        uVar8 = 0x1c;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 8) {
        uVar8 = 0x1d;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x10) {
        uVar8 = 0x1e;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x20) {
        uVar8 = 0x1f;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x40) {
        uVar8 = 0x20;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x80) {
        uVar8 = 0x21;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x100) {
        uVar8 = 0x22;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      break;
    case 4:
      if (iVar9 == 2) {
        uVar8 = 0x24;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 4) {
        uVar8 = 0x26;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 8) {
        uVar8 = 0x27;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x10) {
        uVar8 = 0x28;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x20) {
        uVar8 = 0x29;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x40) {
        uVar8 = 0x2a;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x80) {
        uVar8 = 0x2b;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      break;
    case 5:
      if (iVar9 == 2) {
        uVar8 = 0x2d;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 4) {
        uVar8 = 0x2f;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 8) {
        uVar8 = 0x30;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x10) {
        uVar8 = 0x31;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x20) {
        uVar8 = 0x32;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x40) {
        uVar8 = 0x33;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      break;
    case 6:
      if (iVar9 == 2) {
        uVar8 = 0x35;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 4) {
        uVar8 = 0x37;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 8) {
        uVar8 = 0x38;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x10) {
        uVar8 = 0x39;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x20) {
        uVar8 = 0x3a;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      break;
    case 8:
      if (iVar9 == 2) {
        uVar8 = 0x5a;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 4) {
        uVar8 = 0x5c;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 8) {
        uVar8 = 0x5d;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x10) {
        uVar8 = 0x5e;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      break;
    case 9:
      if (iVar9 == 2) {
        uVar8 = 0x60;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 4) {
        uVar8 = 0x62;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 8) {
        uVar8 = 99;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x10) {
        uVar8 = 100;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      break;
    case 10:
      if (iVar9 == 2) {
        uVar8 = 0x66;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 4) {
        uVar8 = 0x68;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 8) {
        uVar8 = 0x69;
        uVar6 = 0;
        goto LAB_00944b34;
      }
      if (iVar9 == 0x10) {
        uVar8 = 0x6a;
        uVar6 = 0;
        goto LAB_00944b34;
      }
    }
  }
  auVar17 = FUN_00b45044(uVar6,param_1 & 0xff,lVar14);
  uVar6 = auVar17._8_8_;
  unaff_x28 = auVar17._0_8_;
  uVar8 = unaff_x28 & 0xff;
LAB_00944b34:
  auVar17 = FUN_007df47c(lVar11,0xac,plVar12,unaff_x28 & 0xffffffffffffff00 | uVar8,uVar6,lVar13,
                         uVar15 & 0xffffffff00000000 | local_90,0);
  lVar11 = *(long *)(param_3 + 0x20);
  lVar10 = *(long *)(lVar11 + 0x28);
  uVar15 = *(ulong *)(lVar11 + 0x30);
  lVar13 = (ulong)*(uint *)(lVar11 + 0x30) * 0x10;
  uVar8 = uVar15 & 0xffffffff00000000 | (ulong)*(uint *)(lVar11 + 0x30);
  auVar18 = FUN_007e3d8c(param_2[1],0x35,plVar12,*(undefined1 *)(*(long *)(lVar10 + 0x28) + lVar13),
                         *(undefined8 *)(*(long *)(lVar10 + 0x28) + lVar13 + 8),lVar10,uVar8,lVar10,
                         lVar10,uVar8,0);
  uVar15 = uVar15 & 0xffffffff00000000;
  lVar13 = (auVar18._8_8_ & 0xffffffff) * 0x10;
  auVar19 = FUN_007e3d8c(param_2[1],0x76,plVar12,uVar4 & 0xff,lVar14,auVar17._0_8_,auVar17._8_8_);
  *param_4 = auVar19;
  lVar11 = *(long *)(auVar18._0_8_ + 0x28);
  uVar6 = param_2[1];
  uVar3 = *(undefined1 *)(lVar11 + lVar13);
  uVar16 = *(undefined8 *)(lVar11 + lVar13 + 8);
  FUN_007e2ee4(uVar6,1,plVar12,uVar3,uVar16,0,0);
  auVar18 = FUN_007e3d8c(uVar6,0x35,plVar12,uVar3,uVar16,auVar18._0_8_,
                         uVar15 | auVar18._8_8_ & 0xffffffff);
  auVar19 = FUN_007e3d8c(param_2[1],0x76,plVar12,uVar4 & 0xff,lVar14,auVar17._0_8_,auVar17._8_8_,
                         param_2[1],auVar18._0_8_,uVar15 | auVar18._8_8_ & 0xffffffff,0);
  *param_5 = auVar19;
  pcVar7 = (char *)FUN_00a4f330(*(undefined8 *)(param_2[1] + 0x20));
  if (*pcVar7 != '\0') {
    uVar6 = *(undefined8 *)*param_4;
    *(undefined8 *)*param_4 = *(undefined8 *)*param_5;
    uVar1 = *(undefined4 *)(*param_4 + 8);
    *(undefined4 *)(*param_4 + 8) = *(undefined4 *)(*param_5 + 8);
    *(undefined8 *)*param_5 = uVar6;
    *(undefined4 *)(*param_5 + 8) = uVar1;
  }
  if (local_28 != 0) {
    FUN_00ef1b74(plVar12);
  }
  return;
}

