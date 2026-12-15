// 功能：功能未能确认；可见对 QAbstractFileEngine::readLine、ftello64 的调用。
// rea decompile_all
// name: FUN_0027754c
// address: 0x27754c
// body: available
// range: 0x27754c-0x27761b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0027754c(long param_1,char *param_2,longlong param_3)

{
  int iVar1;
  ulong uVar2;
  __off64_t _Var3;
  char *pcVar4;
  __off64_t _Var5;
  int extraout_w1;
  QAbstractFileEngine *this;
  undefined1 auStack_8 [8];
  
  this = *(QAbstractFileEngine **)(param_1 + 0x18);
  if (*(FILE **)(param_1 + 0x78) == (FILE *)0x0) {
    uVar2 = QAbstractFileEngine::readLine(this,param_2,param_3);
  }
  else {
    _Var3 = ftello64(*(FILE **)(param_1 + 0x78));
    pcVar4 = fgets(param_2,(int)param_3 + 1,*(FILE **)(param_1 + 0x78));
    if (pcVar4 == (char *)0x0) {
      iVar1 = feof(*(FILE **)(param_1 + 0x78));
      if (iVar1 == 0) {
        QSystemError::stdString((QSystemError *)0xffffffff,extraout_w1);
                    /* try { // try from 002775d8 to 002775db has its CatchHandler @ 0027761c */
        QAbstractFileEngine::setError(this,1,auStack_8);
        FUN_00198570(auStack_8);
      }
      uVar2 = 0xffffffffffffffff;
    }
    else {
      _Var5 = ftello64(*(FILE **)(param_1 + 0x78));
      uVar2 = _Var5 - _Var3;
      if ((long)uVar2 < 1) {
        if (param_2 == (char *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = strlen(param_2);
        }
        uVar2 = uVar2 & 0xffffffff;
      }
    }
  }
  return uVar2;
}

