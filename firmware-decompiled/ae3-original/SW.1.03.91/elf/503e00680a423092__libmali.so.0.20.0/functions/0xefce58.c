// 功能：功能未能确认；函数体调用了 FUN_00f0e9b0、FUN_00efc978。
// rea decompile_all
// name: FUN_00efce58
// address: 0xefce58
// body: available
// range: 0xefce58-0xefcee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00efce58(long param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  int *piVar5;
  
  if ((*(uint *)(param_1 + 0x20) >> 0x14 & 1) != 0) {
    plVar3 = (long *)FUN_00f0e9b0();
    lVar4 = FUN_00efc978(*plVar3 + 0x9a0);
    piVar5 = *(int **)(lVar4 + 8);
    piVar1 = piVar5 + (ulong)*(uint *)(lVar4 + 0x10) * 4;
    if (piVar5 != piVar1) {
      iVar2 = *piVar5;
      while( true ) {
        if (param_2 == iVar2) {
          return *(undefined8 *)(piVar5 + 2);
        }
        piVar5 = piVar5 + 4;
        if (piVar1 == piVar5) break;
        iVar2 = *piVar5;
      }
    }
  }
  return 0;
}

