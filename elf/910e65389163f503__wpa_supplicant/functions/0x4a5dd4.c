// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_004a5dd4
// address: 0x4a5dd4
// body: available
// range: 0x4a5dd4-0x4a5f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004a5dd4(long param_1)

{
  long *__ptr;
  long lVar1;
  
  __ptr = (long *)FUN_0041b438(0xb8);
  if (__ptr == (long *)0x0) {
    FUN_004161dc(5,"Failed to allocate WPA context.");
  }
  else {
    __ptr[2] = (long)&LAB_004a4e94;
    __ptr[3] = (long)&LAB_004a4a58;
    __ptr[4] = (long)FUN_004a4fe0;
    __ptr[5] = (long)&LAB_004a4a60;
    __ptr[6] = (long)&LAB_004a4fdc;
    __ptr[7] = (long)&LAB_004a5544;
    __ptr[8] = (long)&DAT_004a5560;
    __ptr[9] = (long)FUN_004a5364;
    __ptr[0xb] = (long)&DAT_004a52b0;
    __ptr[10] = (long)&LAB_004a4cb8;
    __ptr[0xc] = (long)&LAB_004a500c;
    __ptr[0xd] = (long)FUN_004a5578;
    __ptr[0xe] = (long)FUN_004a5310;
    __ptr[0xf] = (long)&LAB_004a4ea0;
    __ptr[0x10] = (long)&LAB_004a4a84;
    __ptr[0x11] = (long)&LAB_004a4ea8;
    __ptr[0x12] = (long)FUN_004a53a8;
    __ptr[0x13] = (long)FUN_004a54b4;
    __ptr[0x14] = (long)&LAB_004a4aa0;
    __ptr[0x15] = (long)&LAB_004a5114;
    *__ptr = param_1;
    __ptr[1] = param_1;
    __ptr[0x16] = (long)FUN_004a4ab8;
    lVar1 = FUN_00421408();
    *(long *)(param_1 + 0x250) = lVar1;
    if (lVar1 != 0) {
      return 0;
    }
    FUN_004161dc(5,"Failed to initialize WPA state machine");
    free(__ptr);
  }
  return 0xffffffff;
}

