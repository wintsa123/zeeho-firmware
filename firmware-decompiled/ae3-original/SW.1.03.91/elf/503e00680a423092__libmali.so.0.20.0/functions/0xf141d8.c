// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_00f141d8
// address: 0xf141d8
// body: available
// range: 0xf141d8-0xf14343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f141d8(long *param_1,long param_2)

{
  undefined8 *puVar1;
  char *pcVar2;
  char *pcVar3;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  puVar1 = (undefined8 *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8);
  pcVar2 = (char *)*puVar1;
  if ((pcVar2 == (char *)0x0) || (2 < (byte)(*pcVar2 - 0x11U))) {
    local_18[0] = "location requires a valid scope";
    local_7 = 1;
    local_8 = 3;
    FUN_00f13e54(param_1,local_18);
    if (*param_1 != 0) {
      FUN_00f13df8(param_1,param_2);
      FUN_00f13df8(param_1,pcVar2);
      return;
    }
  }
  else if (((*(uint *)(param_2 + 8) == 2) && (pcVar3 = (char *)puVar1[1], pcVar3 != (char *)0x0)) &&
          (*pcVar3 != '\x05')) {
    local_18[0] = "inlined-at should be a location";
    local_7 = 1;
    local_8 = 3;
    FUN_00f13e54(param_1,local_18);
    if (*param_1 != 0) {
      FUN_00f13df8(param_1,param_2);
      FUN_00f13df8(param_1,pcVar3);
      return;
    }
  }
  else if ((*pcVar2 == '\x11') && ((*(uint *)(pcVar2 + 0x2c) >> 3 & 1) == 0)) {
    local_18[0] = "scope points into the type hierarchy";
    local_7 = 1;
    local_8 = 3;
    FUN_00f13e54(param_1,local_18);
    if (*param_1 != 0) {
      FUN_00f13df8(param_1,param_2);
      return;
    }
  }
  return;
}

