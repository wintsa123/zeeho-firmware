// 功能：功能未能确认；可见对 QLocale::language、caseSensitivity 的调用。
// rea decompile_all
// name: QCollator::compare
// address: 0x217b44
// body: available
// range: 0x217b44-0x217c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCollator::compare(QString const&, QString const&) const */

int __thiscall QCollator::compare(QCollator *this,QString *param_1,QString *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_820 [8];
  wchar_t *local_818;
  undefined1 auStack_410 [8];
  wchar_t *local_408;
  
  iVar1 = QLocale::language((QLocale *)(*(long *)this + 8));
  if (iVar1 == 1) {
    uVar2 = caseSensitivity(this);
    iVar1 = QString::compare(param_1,param_2,uVar2);
  }
  else {
    if (*(char *)(*(long *)this + 0x16) != '\0') {
      FUN_00217974();
    }
    FUN_00217fac(auStack_820,0);
                    /* try { // try from 00217be0 to 00217be3 has its CatchHandler @ 00217c3c */
    FUN_00217fac(auStack_410,0);
                    /* try { // try from 00217bec to 00217bfb has its CatchHandler @ 00217c20 */
    FUN_00217ad0(auStack_820,param_1);
    FUN_00217ad0(auStack_410,param_2);
    iVar1 = wcscoll(local_818,local_408);
    FUN_00218004(auStack_410);
    FUN_00218004(auStack_820);
  }
  return iVar1;
}

