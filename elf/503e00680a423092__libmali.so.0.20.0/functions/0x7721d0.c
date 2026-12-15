// 功能：功能未能确认；函数体调用了 FUN_00ffe354。
// rea decompile_all
// name: FUN_007721d0
// address: 0x7721d0
// body: available
// range: 0x7721d0-0x77229f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007721d0(ulong *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  plVar1 = (long *)*param_1;
  plVar3 = plVar1 + (uint)param_1[1];
  if (plVar1 != plVar3) {
    lVar2 = *plVar1;
    while( true ) {
      if (*param_2 == lVar2) {
        auVar5._8_8_ = 0;
        auVar5._0_8_ = plVar1;
        return auVar5;
      }
      plVar1 = plVar1 + 1;
      if (plVar3 == plVar1) break;
      lVar2 = *plVar1;
    }
  }
  if (*(uint *)((long)param_1 + 0xc) <= (uint)param_1[1]) {
    FUN_00ffe354(param_1,param_1 + 2,0,8);
    plVar3 = (long *)(*param_1 + (ulong)(uint)param_1[1] * 8);
  }
  *plVar3 = *param_2;
  lVar2 = (ulong)(uint)param_1[1] + 1;
  *(int *)(param_1 + 1) = (int)lVar2;
  auVar4._8_8_ = 1;
  auVar4._0_8_ = *param_1 + ((lVar2 * 8 & 0x7fffffff8U) - 8);
  return auVar4;
}

