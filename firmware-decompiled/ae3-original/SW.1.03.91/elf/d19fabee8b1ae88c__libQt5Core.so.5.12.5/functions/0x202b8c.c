// 功能：功能未能确认；可见对 QRegExp::QRegExp、QRegExp::indexIn 的调用。
// rea decompile_all
// name: QString::split
// address: 0x202b8c
// body: available
// range: 0x202b8c-0x202ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::split(QRegExp const&, QString::SplitBehavior) const */

undefined8 * QString::split(undefined8 *param_1_00,long *param_1,QRegExp *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  QRegExp aQStack_10 [8];
  undefined1 auStack_8 [8];
  
  QRegExp::QRegExp(aQStack_10,param_3);
  uVar3 = 0;
  iVar4 = 0;
  *param_1_00 = &QListData::shared_null;
  while( true ) {
                    /* try { // try from 00202be4 to 00202c1f has its CatchHandler @ 00202cd0 */
    iVar1 = QRegExp::indexIn(aQStack_10,param_1,iVar4 + uVar3,0);
    if (iVar1 == -1) break;
    iVar2 = QRegExp::matchedLength(aQStack_10);
    if (param_4 == 0 || iVar4 != iVar1) {
      mid((int)param_1,iVar4);
                    /* try { // try from 00202c28 to 00202c2b has its CatchHandler @ 00202ca8 */
      FUN_001a2948(param_1_00,auStack_8);
      FUN_00198570(auStack_8);
    }
    iVar4 = iVar1 + iVar2;
    uVar3 = (uint)(iVar2 == 0);
  }
  if ((iVar4 != *(int *)(*param_1 + 4)) || (param_4 == 0)) {
                    /* try { // try from 00202c6c to 00202c6f has its CatchHandler @ 00202cd0 */
    mid((int)param_1,iVar4);
                    /* try { // try from 00202c78 to 00202c7b has its CatchHandler @ 00202ccc */
    FUN_001a2948(param_1_00,auStack_8);
    FUN_00198570(auStack_8);
  }
  QRegExp::~QRegExp(aQStack_10);
  return param_1_00;
}

