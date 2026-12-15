// 功能：功能未能确认；可见将 8 写入 param_1 偏移 0xc40 处的操作。
// rea decompile_all
// name: FUN_002b8dc0
// address: 0x2b8dc0
// body: available
// range: 0x2b8dc0-0x2b8e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b8df4 to 0x2b6e40 FUN_002b6e40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8e50 to 0x2b6e40 FUN_002b6e40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b8dc0(long param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 3) {
    FUN_00262780();
    if ((*(char *)(param_1 + 0xc28) != '\0') ||
       (*(char *)(*(long *)(param_1 + 0x28) + 0x3136) != '\0')) {
      if (*(int *)(param_1 + 0xc40) == 0) {
        *(undefined4 *)(param_1 + 0xc40) = 8;
        *(undefined4 *)(param_1 + 0xc44) = 0x134;
      }
      FUN_002b6e40(param_1,0x134);
      return;
    }
  }
  else if (3 < param_2) {
    uVar1 = 3;
    goto LAB_002b8dd8;
  }
  uVar1 = *(undefined4 *)(&DAT_01094b30 + (ulong)param_2 * 4);
LAB_002b8dd8:
  if (*(int *)(param_1 + 0xc40) == 0) {
    *(undefined4 *)(param_1 + 0xc44) = uVar1;
    *(undefined4 *)(param_1 + 0xc40) = 6;
  }
  FUN_002b6e40(param_1);
  return;
}

