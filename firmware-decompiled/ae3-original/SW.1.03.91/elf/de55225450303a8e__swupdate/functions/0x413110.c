// 功能：功能未能确认；可见对 send、snprintf 的调用。
// rea decompile_all
// name: FUN_00413110
// address: 0x413110
// body: available
// range: 0x413110-0x41322f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00413110(void)

{
  long *plVar1;
  ssize_t sVar2;
  long lVar3;
  long *__ptr;
  size_t __n;
  undefined *__buf;
  long *plVar4;
  char acStack_800 [2048];
  
  __ptr = DAT_00439a48;
  do {
    if (__ptr == (long *)0x0) {
      return;
    }
    __n = 0x960;
    __buf = &DAT_004390d8;
    plVar4 = (long *)*__ptr;
    while (sVar2 = send((int)__ptr[1],__buf,__n,0x4000), 0 < sVar2) {
      __buf = __buf + sVar2;
      __n = __n - sVar2;
      if (__n == 0) goto LAB_0041320c;
    }
    if (4 < DAT_004374f8) {
      snprintf(acStack_800,0x800,"[%s] : A progress client disappeared, removing it.",
               "send_progress_msg");
      FUN_0040a164(2,0,5,acStack_800);
    }
    close((int)__ptr[1]);
    plVar1 = DAT_00439a48;
    if (__ptr == DAT_00439a48) {
      DAT_00439a48 = (long *)*__ptr;
      if (DAT_00439a48 == (long *)0x0) {
        DAT_00439a50 = (long *)&DAT_00439a48;
      }
    }
    else {
      while (__ptr != (long *)*plVar1) {
        plVar1 = (long *)*plVar1;
      }
      lVar3 = *__ptr;
      *plVar1 = lVar3;
      if (lVar3 == 0) {
        DAT_00439a50 = plVar1;
      }
    }
    free(__ptr);
LAB_0041320c:
    __ptr = plVar4;
  } while( true );
}

