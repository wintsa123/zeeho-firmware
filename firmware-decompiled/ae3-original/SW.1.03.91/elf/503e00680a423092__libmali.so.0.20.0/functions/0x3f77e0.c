// 功能：功能未能确认；可见返回表达式 iVar4 * iVar2。
// rea decompile_all
// name: FUN_003f77e0
// address: 0x3f77e0
// body: available
// range: 0x3f77e0-0x3f786f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003f77e0(int *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  
  iVar2 = 1;
  for (; (iVar4 = *param_1, iVar4 == 0xc || (iVar4 == 0xb)); param_1 = *(int **)(param_1 + 2)) {
    iVar2 = iVar2 * param_1[4];
  }
  if ((iVar4 == 0x2d) || (iVar4 == 10)) {
    plVar3 = *(long **)(param_1 + 8);
    if (plVar3 != (long *)0x0) {
      iVar4 = 0;
      do {
        iVar1 = FUN_003f6900(plVar3[1],1);
        plVar3 = (long *)*plVar3;
        iVar4 = iVar4 + iVar1;
      } while (plVar3 != (long *)0x0);
      return iVar4 * iVar2;
    }
    iVar2 = 0;
  }
  else {
    iVar2 = iVar2 * (uint)*(byte *)(param_1 + 5);
  }
  return iVar2;
}

