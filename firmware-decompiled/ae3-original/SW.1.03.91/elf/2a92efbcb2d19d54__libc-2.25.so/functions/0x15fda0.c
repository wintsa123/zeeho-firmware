// 功能：功能未能确认；可见对 _IO_file_fopen、_IO_un_link 的调用。
// rea decompile_all
// name: FUN_0015fda0
// address: 0x15fda0
// body: available
// range: 0x15fda0-0x15fe5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15fe30 to 0x15fd50 FUN_0015fd50 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015fda0(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  void *__ptr;
  long lVar1;
  undefined8 uVar2;
  
  __ptr = malloc(0x228);
  if (__ptr != (void *)0x0) {
    *(long *)((long)__ptr + 0x88) = (long)__ptr + 0xe0;
    FUN_0016dfe0(__ptr,0,0,(long)__ptr + 0xf0,_IO_wfile_jumps);
    *(undefined **)((long)__ptr + 0xd8) = &_IO_file_jumps;
    FUN_0016c038(__ptr);
    lVar1 = _IO_file_fopen(__ptr,param_1,param_2,param_3);
    if (lVar1 != 0) {
      uVar2 = FUN_0015fd50(__ptr);
      return uVar2;
    }
    _IO_un_link(__ptr);
    free(__ptr);
  }
  return 0;
}

