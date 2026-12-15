// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0092d4f8
// address: 0x92d4f8
// body: available
// range: 0x92d4f8-0x92d66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0092d4f8(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  uint uVar4;
  undefined1 auVar5 [16];
  byte local_20;
  undefined7 uStack_1f;
  undefined8 local_18;
  byte local_10 [8];
  undefined8 local_8;
  
  uVar4 = 0;
  uVar3 = FUN_00a4f330(*(undefined8 *)(param_5 + 0x20));
  auVar5 = FUN_00b2af30(param_4,param_2,param_3,uVar3,1);
  local_18 = auVar5._8_8_;
  local_20 = auVar5[0];
  local_10[0] = local_20;
  uStack_1f = auVar5._1_7_;
  if (param_1 != 0) {
    uVar4 = 0x20 - (int)LZCOUNT(param_1);
  }
  if (local_20 == 0) {
    cVar1 = FUN_00b44b3c(&local_20);
    if (cVar1 != '\0') {
      local_10[0] = FUN_00b45f20(&local_20);
      local_8 = extraout_x1;
      goto joined_r0x0092d5d0;
    }
  }
  else if ((byte)(local_20 - 0xe) < 0x69) {
    switch(local_20) {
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
    goto joined_r0x0092d5d0;
  }
  local_8 = local_18;
joined_r0x0092d5d0:
  if (local_10[0] == 0) {
    uVar2 = FUN_00b44b5c(local_10);
  }
  else {
    uVar2 = FUN_005c814c(local_10);
  }
  if (uVar2 < uVar4) {
    local_18 = 0;
    local_20 = 5;
  }
  auVar5._1_7_ = uStack_1f;
  auVar5[0] = local_20;
  auVar5._8_8_ = local_18;
  return auVar5;
}

