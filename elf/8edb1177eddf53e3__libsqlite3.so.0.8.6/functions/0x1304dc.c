// 功能：功能未能确认；函数体调用了 FUN_0012fe84。
// rea decompile_all
// name: FUN_001304dc
// address: 0x1304dc
// body: available
// range: 0x1304dc-0x130583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001304dc(long param_1,long param_2,code *param_3)

{
  long *plVar1;
  undefined4 local_4;
  
  plVar1 = *(long **)(param_1 + 0x98);
  do {
    if (plVar1 == (long *)0x0) {
      local_4 = 0;
      plVar1 = (long *)FUN_0012fe84(&local_4,0x20);
      if (plVar1 == (long *)0x0) {
        if (param_3 != (code *)0x0) {
          (*param_3)(param_2);
        }
      }
      else {
        *plVar1 = *(long *)(param_1 + 0x90);
        plVar1[3] = *(long *)(param_1 + 0x98);
        *(long **)(param_1 + 0x98) = plVar1;
LAB_00130578:
        local_4 = 0;
        plVar1[1] = param_2;
        plVar1[2] = (long)param_3;
      }
      return local_4;
    }
    if (*plVar1 == *(long *)(param_1 + 0x90)) {
      if ((code *)plVar1[2] != (code *)0x0) {
        (*(code *)plVar1[2])(plVar1[1]);
      }
      goto LAB_00130578;
    }
    plVar1 = (long *)plVar1[3];
  } while( true );
}

