// 功能：功能未能确认；可见对 QString::indexOf、QFileInfo::QFileInfo 的调用。
// rea decompile_all
// name: FUN_00251cd4
// address: 0x251cd4
// body: available
// range: 0x251cd4-0x251d13 inclusive
// range: 0x251d24-0x251d47 inclusive
// range: 0x251d58-0x251d9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00251cd4(QString *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  QFileInfo aQStack_20 [8];
  undefined1 auStack_18 [24];
  
                    /* try { // try from 00251cf4 to 00251cf7 has its CatchHandler @ 00251d14 */
  iVar3 = QString::indexOf(param_1,0x3a,0,1);
  if (iVar3 == -1) {
    cVar1 = '\0';
  }
  else {
                    /* try { // try from 00251d0c to 00251d0f has its CatchHandler @ 00251d20 */
    QFileInfo::QFileInfo(aQStack_20,param_1);
                    /* try { // try from 00251d28 to 00251d2b has its CatchHandler @ 00251d48 */
    cVar1 = QFileInfo::isRelative(aQStack_20);
    if (cVar1 == '\0') {
      uVar2 = 1;
      goto LAB_00251d78;
    }
  }
                    /* try { // try from 00251d40 to 00251d43 has its CatchHandler @ 00251db0 */
  FUN_00277e10(auStack_18,param_1);
                    /* try { // try from 00251d64 to 00251d67 has its CatchHandler @ 00251d9c */
  uVar2 = FUN_0027814c(auStack_18);
  FUN_00254adc(auStack_18);
  if (cVar1 == '\0') {
    return uVar2;
  }
LAB_00251d78:
  QFileInfo::~QFileInfo(aQStack_20);
  return uVar2;
}

