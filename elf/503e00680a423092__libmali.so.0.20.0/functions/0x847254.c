// 功能：功能未能确认；根据 bVar1 分派处理分支。
// rea decompile_all
// name: FUN_00847254
// address: 0x847254
// body: available
// range: 0x847254-0x847833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00847254(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar7;
  uint uVar8;
  undefined8 local_20;
  undefined8 local_18;
  byte local_10 [8];
  undefined8 local_8;
  
  bVar1 = (byte)param_2;
  uVar8 = (uint)param_2 & 0xff;
  local_20 = param_2;
  local_18 = param_3;
  if (bVar1 == 0) {
    cVar3 = FUN_00b44b3c(&local_20);
    if (cVar3 == '\0') goto LAB_00847288;
    local_10[0] = FUN_00b45f20(&local_20);
    uVar5 = (uint)(byte)local_20;
    uVar8 = (uint)(byte)local_20;
    local_8 = extraout_x1_00;
    if (local_10[0] == 0) goto LAB_0084729c;
LAB_0084732c:
    uVar6 = FUN_005c814c(local_10);
    uVar4 = (uint)(uVar6 >> 3) & 0x1fffffff;
    if (uVar4 < param_4) {
      uVar4 = param_4;
    }
    uVar4 = uVar4 << 3;
    if (uVar5 == 0) goto LAB_008472bc;
LAB_0084734c:
    uVar5 = FUN_005c814c(&local_20);
    uVar8 = 0;
    if (uVar4 != 0) {
      uVar8 = uVar5 / uVar4;
    }
    if (uVar4 != 0x10) goto LAB_008472cc;
LAB_0084735c:
    uVar2 = 4;
  }
  else {
    if ((byte)(bVar1 - 0xe) < 0x69) {
      switch(bVar1) {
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
        local_10[0] = 3;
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
        local_10[0] = 4;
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
        local_10[0] = 5;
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
        local_10[0] = 6;
        break;
      case 0x3b:
        local_10[0] = 7;
        break;
      default:
        local_10[0] = 2;
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        local_10[0] = 8;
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
        local_10[0] = 9;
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
        local_10[0] = 10;
      }
      local_8 = 0;
    }
    else {
LAB_00847288:
      local_8 = local_18;
      local_10[0] = bVar1;
    }
    uVar5 = uVar8;
    if (local_10[0] != 0) goto LAB_0084732c;
LAB_0084729c:
    uVar6 = FUN_00b44b5c(local_10);
    uVar4 = (uint)(uVar6 >> 3) & 0x1fffffff;
    if (uVar4 < param_4) {
      uVar4 = param_4;
    }
    uVar4 = uVar4 << 3;
    if (uVar8 != 0) goto LAB_0084734c;
LAB_008472bc:
    uVar5 = FUN_00b44b5c();
    uVar8 = 0;
    if (uVar4 != 0) {
      uVar8 = uVar5 / uVar4;
    }
    if (uVar4 == 0x10) goto LAB_0084735c;
LAB_008472cc:
    if (uVar4 < 0x10) {
      if (uVar4 == 1) {
        uVar2 = 2;
      }
      else {
        uVar2 = 3;
        if (uVar4 != 8) {
LAB_008472e8:
          uVar2 = FUN_00b44aa4(param_1,uVar4);
          uVar7 = extraout_x1;
          goto LAB_00847364;
        }
      }
    }
    else if (uVar4 == 0x40) {
      uVar2 = 6;
    }
    else if (uVar4 == 0x80) {
      uVar2 = 7;
    }
    else {
      if (uVar4 != 0x20) goto LAB_008472e8;
      uVar2 = 5;
    }
  }
  uVar7 = 0;
LAB_00847364:
  if (1 < uVar8) {
    switch(uVar2) {
    case 2:
      if (uVar8 == 2) {
        return 0xf;
      }
      if (uVar8 == 4) {
        return 0x11;
      }
      if (uVar8 == 8) {
        return 0x12;
      }
      if (uVar8 == 0x10) {
        return 0x13;
      }
      if (uVar8 == 0x20) {
        return 0x14;
      }
      if (uVar8 == 0x40) {
        return 0x15;
      }
      if (uVar8 == 0x80) {
        return 0x16;
      }
      if (uVar8 == 0x200) {
        return 0x17;
      }
      if (uVar8 == 0x400) {
        return 0x18;
      }
      break;
    case 3:
      if (uVar8 == 2) {
        return 0x1a;
      }
      if (uVar8 == 4) {
        return 0x1c;
      }
      if (uVar8 == 8) {
        return 0x1d;
      }
      if (uVar8 == 0x10) {
        return 0x1e;
      }
      if (uVar8 == 0x20) {
        return 0x1f;
      }
      if (uVar8 == 0x40) {
        return 0x20;
      }
      if (uVar8 == 0x80) {
        return 0x21;
      }
      if (uVar8 == 0x100) {
        return 0x22;
      }
      break;
    case 4:
      if (uVar8 == 2) {
        return 0x24;
      }
      if (uVar8 == 4) {
        return 0x26;
      }
      if (uVar8 == 8) {
        return 0x27;
      }
      if (uVar8 == 0x10) {
        return 0x28;
      }
      if (uVar8 == 0x20) {
        return 0x29;
      }
      if (uVar8 == 0x40) {
        return 0x2a;
      }
      if (uVar8 == 0x80) {
        return 0x2b;
      }
      break;
    case 5:
      if (uVar8 == 2) {
        return 0x2d;
      }
      if (uVar8 == 4) {
        return 0x2f;
      }
      if (uVar8 == 8) {
        return 0x30;
      }
      if (uVar8 == 0x10) {
        return 0x31;
      }
      if (uVar8 == 0x20) {
        return 0x32;
      }
      if (uVar8 == 0x40) {
        return 0x33;
      }
      break;
    case 6:
      if (uVar8 == 2) {
        return 0x35;
      }
      if (uVar8 == 4) {
        return 0x37;
      }
      if (uVar8 == 8) {
        return 0x38;
      }
      if (uVar8 == 0x10) {
        return 0x39;
      }
      if (uVar8 == 0x20) {
        return 0x3a;
      }
      break;
    case 8:
      if (uVar8 == 2) {
        return 0x5a;
      }
      if (uVar8 == 4) {
        return 0x5c;
      }
      if (uVar8 == 8) {
        return 0x5d;
      }
      if (uVar8 == 0x10) {
        return 0x5e;
      }
      break;
    case 9:
      if (uVar8 == 2) {
        return 0x60;
      }
      if (uVar8 == 4) {
        return 0x62;
      }
      if (uVar8 == 8) {
        return 99;
      }
      if (uVar8 == 0x10) {
        return 100;
      }
      break;
    case 10:
      if (uVar8 == 2) {
        return 0x66;
      }
      if (uVar8 == 4) {
        return 0x68;
      }
      if (uVar8 == 8) {
        return 0x69;
      }
      if (uVar8 == 0x10) {
        return 0x6a;
      }
    }
    uVar2 = FUN_00b45044(param_1,uVar2,uVar7,uVar8);
  }
  return uVar2;
}

