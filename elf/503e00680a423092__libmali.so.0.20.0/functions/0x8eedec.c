// 功能：功能未能确认；根据 local_20[0] 分派处理分支。
// rea decompile_all
// name: FUN_008eedec
// address: 0x8eedec
// body: available
// range: 0x8eedec-0x8ef903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008eedec(long param_1,long param_2,ulong param_3)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar9;
  long lVar10;
  ulong unaff_x25;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  byte local_20 [8];
  undefined8 local_18;
  ulong local_10;
  undefined8 local_8;
  
  lVar10 = (param_3 & 0xffffffff) * 0x10;
  local_20[0] = *(byte *)(*(long *)(param_2 + 0x28) + lVar10);
  local_18 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar10 + 8);
  local_8 = local_18;
  if (local_20[0] == 0) {
    cVar3 = FUN_00b44b3c(local_20);
    if (cVar3 == '\0') {
      local_10 = local_10 & 0xffffffffffffff00;
    }
    else {
      cVar3 = FUN_00b45f20(local_20);
      local_10 = CONCAT71(local_10._1_7_,cVar3);
      local_8 = extraout_x1_00;
      if (cVar3 != '\0') goto LAB_008eee44;
    }
    uVar5 = FUN_00b44b5c(&local_10);
    uVar9 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x30);
    if (uVar5 != 0x10) goto LAB_008eef24;
LAB_008eee60:
    uVar7 = 4;
  }
  else {
    if ((byte)(local_20[0] - 0xe) < 0x69) {
      switch(local_20[0]) {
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
        uVar4 = 3;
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
        uVar4 = 4;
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
        uVar4 = 5;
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
        uVar4 = 6;
        break;
      case 0x3b:
        uVar4 = 7;
        break;
      default:
        uVar4 = 2;
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        uVar4 = 8;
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
        uVar4 = 9;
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
        uVar4 = 10;
      }
      local_10 = CONCAT71(local_10._1_7_,uVar4);
      local_8 = 0;
    }
    else {
      local_10 = CONCAT71(local_10._1_7_,local_20[0]);
    }
LAB_008eee44:
    uVar5 = FUN_005c814c(&local_10);
    uVar9 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x30);
    if (uVar5 == 0x10) goto LAB_008eee60;
LAB_008eef24:
    if (uVar5 < 0x10) goto switchD_008ef070_default;
    if (uVar5 == 0x40) {
      uVar7 = 6;
    }
    else if (uVar5 == 0x80) {
      uVar7 = 7;
    }
    else {
      if (uVar5 != 0x20) goto LAB_008eef40;
      uVar7 = 5;
    }
  }
LAB_008eee64:
  uVar11 = 0;
  bVar1 = *(byte *)(*(long *)(param_2 + 0x28) + lVar10);
  local_8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar10 + 8);
  local_10 = CONCAT71(local_10._1_7_,bVar1);
  if (bVar1 != 0) {
LAB_008eef70:
    uVar5 = (uint)bVar1;
    switch(bVar1) {
    case 0xe:
    case 0x19:
    case 0x23:
    case 0x2c:
    case 0x34:
    case 0x3b:
    case 0x3c:
    case 0x42:
    case 0x48:
    case 0x4e:
    case 0x54:
    case 0x5f:
    case 0x65:
    case 0x6e:
    case 0x73:
      iVar6 = 1;
      break;
    case 0xf:
    case 0x1a:
    case 0x24:
    case 0x2d:
    case 0x35:
    case 0x3d:
    case 0x43:
    case 0x49:
    case 0x4f:
    case 0x55:
    case 0x5a:
    case 0x60:
    case 0x66:
    case 0x6b:
    case 0x6f:
    case 0x74:
      iVar6 = 2;
      break;
    case 0x10:
    case 0x1b:
    case 0x25:
    case 0x2e:
    case 0x36:
    case 0x5b:
    case 0x61:
    case 0x67:
      iVar6 = 3;
      break;
    case 0x11:
    case 0x1c:
    case 0x26:
    case 0x2f:
    case 0x37:
    case 0x3e:
    case 0x44:
    case 0x4a:
    case 0x50:
    case 0x56:
    case 0x5c:
    case 0x62:
    case 0x68:
    case 0x6c:
    case 0x70:
    case 0x75:
      iVar6 = 4;
      break;
    case 0x12:
    case 0x1d:
    case 0x27:
    case 0x30:
    case 0x38:
    case 0x3f:
    case 0x45:
    case 0x4b:
    case 0x51:
    case 0x57:
    case 0x5d:
    case 99:
    case 0x69:
    case 0x6d:
    case 0x71:
    case 0x76:
      iVar6 = 8;
      break;
    case 0x13:
    case 0x1e:
    case 0x28:
    case 0x31:
    case 0x39:
    case 0x40:
    case 0x46:
    case 0x4c:
    case 0x52:
    case 0x58:
    case 0x5e:
    case 100:
    case 0x6a:
    case 0x72:
      iVar6 = 0x10;
      break;
    case 0x14:
    case 0x1f:
    case 0x29:
    case 0x32:
    case 0x3a:
    case 0x41:
    case 0x47:
    case 0x4d:
    case 0x53:
    case 0x59:
      iVar6 = 0x20;
      break;
    case 0x15:
    case 0x20:
    case 0x2a:
    case 0x33:
      iVar6 = 0x40;
      break;
    case 0x16:
    case 0x21:
    case 0x2b:
      iVar6 = 0x80;
      break;
    case 0x17:
      iVar6 = 0x200;
      break;
    case 0x18:
      iVar6 = 0x400;
      break;
    case 0x22:
      iVar6 = 0x100;
      break;
    default:
switchD_008ef070_default:
      if (uVar5 == 1) {
        uVar7 = 2;
      }
      else {
        uVar7 = 3;
        if (uVar5 != 8) goto LAB_008eef40;
      }
      goto LAB_008eee64;
    }
    bVar2 = (byte)(bVar1 + 0x95) < 0xc || (byte)(bVar1 - 0x3c) < 0x1e;
    goto LAB_008eee94;
  }
LAB_008eee84:
  bVar2 = false;
  iVar6 = FUN_00b44b50(&local_10);
LAB_008eee94:
  local_10 = *(ulong *)(param_2 + 0x40);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  lVar10 = *(long *)(param_1 + 8);
  local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x3c));
  if (bVar2) {
    switch(uVar7 - 2) {
    case 0:
      if (iVar6 == 1) {
        uVar8 = 0x3c;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 2) {
        uVar8 = 0x3d;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 4) {
        uVar8 = 0x3e;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 8) {
        uVar8 = 0x3f;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x10) {
        uVar8 = 0x40;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x20) {
        uVar8 = 0x41;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      break;
    case 1:
      if (iVar6 == 1) {
        uVar8 = 0x42;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 2) {
        uVar8 = 0x43;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 4) {
        uVar8 = 0x44;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 8) {
        uVar8 = 0x45;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x10) {
        uVar8 = 0x46;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x20) {
        uVar8 = 0x47;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      break;
    case 2:
      if (iVar6 == 1) {
        uVar8 = 0x48;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 2) {
        uVar8 = 0x49;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 4) {
        uVar8 = 0x4a;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 8) {
        uVar8 = 0x4b;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x10) {
        uVar8 = 0x4c;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x20) {
        uVar8 = 0x4d;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      break;
    case 3:
      if (iVar6 == 1) {
        uVar8 = 0x4e;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 2) {
        uVar8 = 0x4f;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 4) {
        uVar8 = 0x50;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 8) {
        uVar8 = 0x51;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x10) {
        uVar8 = 0x52;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x20) {
        uVar8 = 0x53;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      break;
    case 4:
      if (iVar6 == 1) {
        uVar8 = 0x54;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 2) {
        uVar8 = 0x55;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 4) {
        uVar8 = 0x56;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 8) {
        uVar8 = 0x57;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x10) {
        uVar8 = 0x58;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x20) {
        uVar8 = 0x59;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      break;
    case 6:
      if (iVar6 == 2) {
        uVar8 = 0x6b;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 4) {
        uVar8 = 0x6c;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 8) {
        uVar8 = 0x6d;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      break;
    case 7:
      if (iVar6 == 1) {
        uVar8 = 0x6e;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 2) {
        uVar8 = 0x6f;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 4) {
        uVar8 = 0x70;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 8) {
        uVar8 = 0x71;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x10) {
        uVar8 = 0x72;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      break;
    case 8:
      if (iVar6 == 1) {
        uVar8 = 0x73;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 2) {
        uVar8 = 0x74;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 4) {
        uVar8 = 0x75;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 8) {
        uVar8 = 0x76;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
    }
  }
  else {
    switch(uVar7 - 2) {
    case 0:
      if (iVar6 == 1) {
        uVar8 = 0xe;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 2) {
        uVar8 = 0xf;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 4) {
        uVar8 = 0x11;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 8) {
        uVar8 = 0x12;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x10) {
        uVar8 = 0x13;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x20) {
        uVar8 = 0x14;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x40) {
        uVar8 = 0x15;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x80) {
        uVar8 = 0x16;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x200) {
        uVar8 = 0x17;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x400) {
        uVar8 = 0x18;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      break;
    case 1:
      if (iVar6 == 1) {
        uVar8 = 0x19;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 2) {
        uVar8 = 0x1a;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 4) {
        uVar8 = 0x1c;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 8) {
        uVar8 = 0x1d;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x10) {
        uVar8 = 0x1e;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x20) {
        uVar8 = 0x1f;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x40) {
        uVar8 = 0x20;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x80) {
        uVar8 = 0x21;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x100) {
        uVar8 = 0x22;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      break;
    case 2:
      if (iVar6 == 1) {
        uVar8 = 0x23;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 2) {
        uVar8 = 0x24;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 4) {
        uVar8 = 0x26;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 8) {
        uVar8 = 0x27;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x10) {
        uVar8 = 0x28;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x20) {
        uVar8 = 0x29;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x40) {
        uVar8 = 0x2a;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x80) {
        uVar8 = 0x2b;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      break;
    case 3:
      if (iVar6 == 1) {
        uVar8 = 0x2c;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 2) {
        uVar8 = 0x2d;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 4) {
        uVar8 = 0x2f;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 8) {
        uVar8 = 0x30;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x10) {
        uVar8 = 0x31;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x20) {
        uVar8 = 0x32;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x40) {
        uVar8 = 0x33;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      break;
    case 4:
      if (iVar6 == 1) {
        uVar8 = 0x34;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 2) {
        uVar8 = 0x35;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 4) {
        uVar8 = 0x37;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 8) {
        uVar8 = 0x38;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x10) {
        uVar8 = 0x39;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x20) {
        uVar8 = 0x3a;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      break;
    case 5:
      if (iVar6 == 1) {
        uVar8 = 0x3b;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      break;
    case 6:
      if (iVar6 == 2) {
        uVar8 = 0x5a;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 4) {
        uVar8 = 0x5c;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 8) {
        uVar8 = 0x5d;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x10) {
        uVar8 = 0x5e;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      break;
    case 7:
      if (iVar6 == 1) {
        uVar8 = 0x5f;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 2) {
        uVar8 = 0x60;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 4) {
        uVar8 = 0x62;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 8) {
        uVar8 = 99;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x10) {
        uVar8 = 100;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      break;
    case 8:
      if (iVar6 == 1) {
        uVar8 = 0x65;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 2) {
        uVar8 = 0x66;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 4) {
        uVar8 = 0x68;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 8) {
        uVar8 = 0x69;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
      if (iVar6 == 0x10) {
        uVar8 = 0x6a;
        uVar9 = 0;
        goto LAB_008eefb0;
      }
    }
  }
  auVar12 = FUN_00b45044(*(undefined8 *)(lVar10 + 0x30),uVar7,uVar11,iVar6);
  uVar9 = auVar12._8_8_;
  unaff_x25 = auVar12._0_8_;
  uVar8 = unaff_x25 & 0xff;
LAB_008eefb0:
  auVar12 = FUN_007df47c(lVar10,0xac,&local_10,unaff_x25 & 0xffffffffffffff00 | uVar8,uVar9,param_2,
                         param_3,0);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar12;
LAB_008eef40:
  uVar7 = FUN_00b44aa4(uVar9,uVar5);
  uVar7 = uVar7 & 0xff;
  bVar1 = *(byte *)(*(long *)(param_2 + 0x28) + lVar10);
  local_8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar10 + 8);
  local_10 = CONCAT71(local_10._1_7_,bVar1);
  uVar11 = extraout_x1;
  if (bVar1 == 0) goto LAB_008eee84;
  goto LAB_008eef70;
}

