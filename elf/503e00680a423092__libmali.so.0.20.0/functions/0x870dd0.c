// 功能：功能未能确认；根据 bVar3 分派处理分支。
// rea decompile_all
// name: FUN_00870dd0
// address: 0x870dd0
// body: available
// range: 0x870dd0-0x870f4f inclusive
// range: 0x871050-0x871107 inclusive
// range: 0x871110-0x8711ff inclusive
// range: 0x87121c-0x871287 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00870dd0(long param_1)

{
  long lVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 extraout_x1;
  ulong extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar7;
  undefined1 auVar8 [16];
  byte local_40 [8];
  undefined8 local_38;
  byte local_30 [8];
  undefined8 local_28;
  byte local_10 [8];
  undefined8 local_8;
  
  lVar7 = **(long **)(param_1 + 0x20);
  bVar3 = **(byte **)(param_1 + 0x28);
  local_38 = *(undefined8 *)(*(byte **)(param_1 + 0x28) + 8);
  uVar4 = *(uint *)(*(long **)(param_1 + 0x20) + 1);
  if (1 < (ushort)(*(short *)(lVar7 + 0x18) - 0xa0U)) {
    return ZEXT816(0);
  }
  lVar5 = *(long *)(**(long **)(lVar7 + 0x20) + 0x28);
  lVar1 = (ulong)*(uint *)(*(long **)(lVar7 + 0x20) + 1) * 0x10;
  local_30[0] = *(byte *)(lVar5 + lVar1);
  local_8 = *(undefined8 *)(lVar5 + lVar1 + 8);
  local_40[0] = bVar3;
  local_28 = local_8;
  if (local_30[0] == 0) {
    cVar2 = FUN_00b44b3c(local_30);
    if (cVar2 == '\0') {
      local_10[0] = 0;
    }
    else {
      local_10[0] = FUN_00b45f20(local_30);
      local_8 = extraout_x1_01;
      bVar3 = local_40[0];
      if (local_10[0] != 0) goto LAB_00870eb0;
    }
    FUN_00b44b5c(local_10);
    if (bVar3 == 0) goto LAB_00871080;
LAB_00870ec4:
    if ((byte)(bVar3 - 0xe) < 0x69) {
      switch(bVar3) {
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
        local_8 = 0;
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
        local_8 = 0;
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
        local_8 = 0;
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
        local_8 = 0;
        break;
      case 0x3b:
        local_10[0] = 7;
        local_8 = 0;
        break;
      default:
        local_10[0] = 2;
        local_8 = 0;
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
        local_8 = 0;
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
        local_8 = 0;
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
        local_8 = 0;
      }
    }
    else {
LAB_00870ed4:
      local_8 = local_38;
      local_10[0] = bVar3;
    }
  }
  else {
    if ((byte)(local_30[0] - 0xe) < 0x69) {
      switch(local_30[0]) {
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
      local_10[0] = local_30[0];
    }
LAB_00870eb0:
    bVar3 = local_40[0];
    FUN_005c814c(local_10);
    if (bVar3 != 0) goto LAB_00870ec4;
LAB_00871080:
    cVar2 = FUN_00b44b3c(local_40);
    if (cVar2 == '\0') goto LAB_00870ed4;
    local_10[0] = FUN_00b45f20(local_40);
    local_8 = extraout_x1;
  }
  if (local_10[0] == 0) {
    FUN_00b44b5c();
  }
  else {
    FUN_005c814c(local_10);
  }
  lVar1 = (ulong)uVar4 * 0x10;
  local_10[0] = *(byte *)(*(long *)(lVar7 + 0x28) + lVar1);
  uVar4 = (uint)local_10[0];
  local_8 = *(undefined8 *)(*(long *)(lVar7 + 0x28) + lVar1 + 8);
  if (local_10[0] == 0) {
    cVar2 = FUN_00b44b3c(local_10);
    uVar6 = extraout_x1_00;
    if (cVar2 == '\0') goto LAB_00870f38;
    bVar3 = FUN_00b45f20(local_10);
    uVar4 = (uint)bVar3;
  }
  else if ((byte)(local_10[0] - 0xe) < 0x69) {
    switch(local_10[0]) {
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
  }
  uVar6 = (ulong)(uVar4 - 8);
LAB_00870f38:
                    /* WARNING: Could not recover jumptable at 0x00870f4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  auVar8 = (*(code *)(&UNK_00870f50 + (long)(char)(&DAT_01287ed0)[uVar6 & 0xffffffff] * 4))();
  return auVar8;
}

