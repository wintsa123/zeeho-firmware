// 功能：功能未能确认；函数体调用了 FUN_00469278。
// rea decompile_all
// name: FUN_004695a8
// address: 0x4695a8
// body: available
// range: 0x4695a8-0x46966b inclusive
// range: 0x469670-0x469693 inclusive
// range: 0x469698-0x4696af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004695a8(long *param_1,undefined8 param_2,long param_3,long *param_4)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = FUN_00469278(*param_1);
  *param_4 = lVar1;
  if (param_3 != 0 && lVar1 == 0) {
    lVar1 = FUN_00469278(*param_1,param_3);
    *param_4 = lVar1;
  }
  do {
    if (lVar1 != 0) {
      return 0;
    }
    while( true ) {
      plVar2 = (long *)*param_1;
      if (*(int *)((long)plVar2 + 0xc) != 0) {
        return -(uint)(*plVar2 != 0) | 1;
      }
      lVar1 = *plVar2;
      if (lVar1 == 0) {
        return 1;
      }
      *param_1 = lVar1;
      lVar1 = FUN_00469278(lVar1,param_2);
      *param_4 = lVar1;
      if (param_3 == 0 || lVar1 != 0) break;
      lVar1 = FUN_00469278(*param_1,param_3);
      *param_4 = lVar1;
      if (lVar1 != 0) {
        return 0;
      }
    }
  } while( true );
}

