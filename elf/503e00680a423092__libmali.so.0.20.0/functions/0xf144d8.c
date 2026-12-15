// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_00f144d8
// address: 0xf144d8
// body: available
// range: 0xf144d8-0xf14627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f144d8(long *param_1,long param_2)

{
  long lVar1;
  long extraout_x1;
  byte *pbVar2;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  FUN_00f14124();
  if (*(short *)(param_2 + 2) == 0x34) {
    if ((*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 8) == 0) ||
       (FUN_00ef0c6c(), extraout_x1 == 0)) {
      local_18[0] = "missing global variable name";
    }
    else {
      lVar1 = param_2 + (ulong)*(uint *)(param_2 + 8) * -8;
      pbVar2 = *(byte **)(lVar1 + 0x18);
      if (pbVar2 != (byte *)0x0) {
        if (*pbVar2 - 0xb < 4) {
          pbVar2 = *(byte **)(lVar1 + 0x30);
          if (pbVar2 == (byte *)0x0) {
            return;
          }
          if (*pbVar2 == 0xc) {
            return;
          }
          local_18[0] = "invalid static data member declaration";
        }
        else {
          local_18[0] = "invalid type ref";
        }
        local_7 = 1;
        local_8 = 3;
        FUN_00f13e54(param_1,local_18);
        if (*param_1 == 0) {
          return;
        }
        FUN_00f13df8(param_1,param_2);
        FUN_00f13df8(param_1,pbVar2);
        return;
      }
      local_18[0] = "missing global variable type";
    }
  }
  else {
    local_18[0] = "invalid tag";
  }
  local_7 = 1;
  local_8 = 3;
  FUN_00f13e54(param_1,local_18);
  if (*param_1 != 0) {
    FUN_00f13df8(param_1,param_2);
  }
  return;
}

