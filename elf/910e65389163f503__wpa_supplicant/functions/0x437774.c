// 功能：功能未能确认；函数体调用了 FUN_00450e50、FUN_004376d4。
// rea decompile_all
// name: FUN_00437774
// address: 0x437774
// body: available
// range: 0x437774-0x437823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00437774(long *param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auStack_2f8 [468];
  int local_124;
  undefined1 auStack_a0 [160];
  
  iVar1 = FUN_00450e50(param_2,auStack_2f8);
  if ((iVar1 == 0) && (local_124 != 0)) {
    lVar2 = *param_1;
    iVar1 = FUN_004376d4(lVar2 + 0x3f0,auStack_a0,local_124);
    if (iVar1 == 0) {
      lVar4 = *(long *)(lVar2 + 0x420);
      lVar3 = 0;
      lVar2 = lVar2 + 0x3f8;
      while( true ) {
        if (lVar4 == lVar3) {
          return 0;
        }
        iVar1 = FUN_004376d4(lVar2,auStack_a0,local_124);
        if (iVar1 != 0) break;
        lVar3 = lVar3 + 1;
        lVar2 = lVar2 + 8;
      }
    }
  }
  return 1;
}

