// 功能：功能未能确认；检查条件 param_2 != 0x596。
// rea decompile_all
// name: FUN_00721398
// address: 0x721398
// body: available
// range: 0x721398-0x721467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x7213e4 to 0x720768 FUN_00720768 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00721398(undefined8 param_1,int param_2,long param_3)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  
  if ((param_2 - 0x582U < 2) || (param_2 - 0x51bU < 3)) {
    cVar1 = *(char *)(param_3 + 8);
    uVar4 = 8;
  }
  else {
    if (param_2 != 0x596) {
      if (param_2 - 0x51eU < 0x148) {
                    /* WARNING: Could not recover jumptable at 0x0072141c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*(code *)((long)(char)(&DAT_01281bec)[param_2 - 0x51eU] * 4 + 0x721420))();
        return uVar3;
      }
      uVar3 = FUN_00720768();
      return uVar3;
    }
    cVar1 = *(char *)(param_3 + 8);
    uVar4 = 0x10;
  }
  if (cVar1 == '\x10') {
    iVar5 = (int)*(ulong *)(param_3 + 0x20);
    uVar3 = *(ulong *)(param_3 + 0x20) & 0xffffffff;
    if (iVar5 != 1) {
      uVar2 = FUN_00f04d88(param_3);
      if (uVar2 < uVar4) {
        uVar2 = uVar4;
      }
      return (ulong)(uVar2 * iVar5 + 0x1f >> 5);
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

