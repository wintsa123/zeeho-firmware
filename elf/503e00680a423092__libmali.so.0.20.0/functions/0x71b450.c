// 功能：功能未能确认；根据 local_20[0] 分派处理分支。
// rea decompile_all
// name: FUN_0071b450
// address: 0x71b450
// body: available
// range: 0x71b450-0x71b603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0071b450(long *param_1)

{
  byte bVar1;
  char cVar2;
  undefined8 extraout_x1;
  undefined8 uVar3;
  byte local_20 [8];
  undefined8 local_18;
  byte local_10 [8];
  undefined8 local_8;
  
  local_20[0] = *(byte *)(*(long *)(*param_1 + 0x28) + (ulong)*(uint *)(param_1 + 1) * 0x10);
  uVar3 = *(undefined8 *)(*(long *)(*param_1 + 0x28) + (ulong)*(uint *)(param_1 + 1) * 0x10 + 8);
  local_18 = uVar3;
  if (local_20[0] == 0) goto switchD_0071b4e0_caseD_78;
  bVar1 = local_20[0];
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
      bVar1 = 3;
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
      bVar1 = 4;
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
      bVar1 = 5;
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
      bVar1 = 6;
      break;
    case 0x3b:
      bVar1 = 7;
      break;
    default:
      bVar1 = 2;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      bVar1 = 8;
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
      bVar1 = 9;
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
      bVar1 = 10;
    }
  }
  while( true ) {
    switch(bVar1) {
    case 1:
    case 6:
    case 10:
    case 0x15:
    case 0x1d:
    case 0x26:
    case 0x2d:
    case 0x34:
    case 0x45:
    case 0x4a:
    case 0x4f:
    case 0x54:
    case 0x5c:
    case 0x60:
    case 0x65:
    case 0x6c:
    case 0x6f:
    case 0x73:
    case 0x77:
    case 0xfa:
    case 0xfb:
    case 0xfc:
    case 0xfd:
    case 0xfe:
    case 0xff:
      return 0x40;
    case 2:
    case 0xe:
    case 0x3c:
      return 1;
    case 3:
    case 0x12:
    case 0x19:
    case 0x3f:
    case 0x42:
      return 8;
    case 4:
    case 8:
    case 0x13:
    case 0x1a:
    case 0x23:
    case 0x40:
    case 0x43:
    case 0x48:
      return 0x10;
    case 5:
    case 9:
    case 0x14:
    case 0x1c:
    case 0x24:
    case 0x2c:
    case 0x41:
    case 0x44:
    case 0x49:
    case 0x4e:
    case 0x5a:
    case 0x5f:
    case 0x6b:
    case 0x6e:
      return 0x20;
    case 7:
    case 0xc:
    case 0xd:
    case 0x16:
    case 0x1e:
    case 0x27:
    case 0x2f:
    case 0x35:
    case 0x3b:
    case 0x46:
    case 0x4b:
    case 0x50:
    case 0x55:
    case 0x5d:
    case 0x62:
    case 0x66:
    case 0x6d:
    case 0x70:
    case 0x74:
      return 0x80;
    case 0xb:
      return 0x50;
    case 0xf:
    case 0x3d:
      return 2;
    case 0x10:
      return 3;
    case 0x11:
    case 0x3e:
      return 4;
    case 0x17:
    case 0x20:
    case 0x29:
    case 0x31:
    case 0x38:
    case 0x4d:
    case 0x52:
    case 0x57:
    case 100:
    case 0x69:
    case 0x72:
    case 0x76:
      return 0x200;
    case 0x18:
    case 0x21:
    case 0x2a:
    case 0x32:
    case 0x39:
    case 0x53:
    case 0x58:
    case 0x6a:
      return 0x400;
    case 0x1b:
      return 0x18;
    case 0x1f:
    case 0x28:
    case 0x30:
    case 0x37:
    case 0x47:
    case 0x4c:
    case 0x51:
    case 0x56:
    case 0x5e:
    case 99:
    case 0x68:
    case 0x71:
    case 0x75:
      return 0x100;
    case 0x22:
    case 0x2b:
    case 0x33:
    case 0x3a:
    case 0x59:
      return 0x800;
    case 0x25:
    case 0x5b:
      return 0x30;
    case 0x2e:
    case 0x61:
      return 0x60;
    case 0x36:
    case 0x67:
      return 0xc0;
    case 0x7b:
    case 0xf8:
    case 0xf9:
      return 0;
    }
switchD_0071b4e0_caseD_78:
    cVar2 = FUN_00b44b3c(local_20);
    if (cVar2 == '\0') break;
    local_10[0] = FUN_00b45f20(local_20);
    local_8 = extraout_x1;
    bVar1 = local_10[0];
    if (local_10[0] == 0) {
LAB_0071b4b8:
      uVar3 = FUN_00b44b5c(local_10);
      return uVar3;
    }
  }
  local_10[0] = 0;
  local_8 = uVar3;
  goto LAB_0071b4b8;
}

