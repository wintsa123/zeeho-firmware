// 功能：QFSFileEngine：设置 尺寸。
// rea decompile_all
// name: QFSFileEngine::setSize
// address: 0x2923a4
// body: available
// range: 0x2923a4-0x29246b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFSFileEngine::setSize(long long) */

bool __thiscall QFSFileEngine::setSize(QFSFileEngine *this,longlong param_1)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  long local_8;
  
  lVar3 = *(long *)(this + 8);
  iVar1 = *(int *)(lVar3 + 0x88);
  if (iVar1 == -1) {
    if (*(FILE **)(lVar3 + 0x78) == (FILE *)0x0) {
      FUN_00278118(&local_8,lVar3 + 0x20);
      iVar1 = truncate64((char *)(local_8 + *(long *)(local_8 + 0x10)),param_1);
      FUN_00198484(&local_8);
      goto LAB_002923d4;
    }
    iVar1 = fileno(*(FILE **)(lVar3 + 0x78));
  }
  iVar1 = ftruncate64(iVar1,param_1);
LAB_002923d4:
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    qt_error_string(*piVar2);
                    /* try { // try from 002923f8 to 002923fb has its CatchHandler @ 0029246c */
    QAbstractFileEngine::setError((QAbstractFileEngine *)this,0xc,&local_8);
    FUN_00198570(&local_8);
  }
  return iVar1 == 0;
}

