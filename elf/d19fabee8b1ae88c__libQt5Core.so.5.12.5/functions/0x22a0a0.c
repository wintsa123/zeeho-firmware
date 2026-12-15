// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QRegularExpression::pattern 的调用。
// rea decompile_all
// name: operator<<
// address: 0x22a0a0
// body: available
// range: 0x22a0a0-0x22a157 inclusive
// range: 0x22a19c-0x22a1e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QRegularExpression const&) */

long * operator<<(long *param_1,long *param_2,QRegularExpression *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  QDebugStateSaver aQStack_20 [8];
  undefined1 auStack_18 [8];
  long local_10;
  QDebug aQStack_8 [8];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_20,(QDebug *)param_2);
  *(undefined1 *)(*param_2 + 0x20) = 0;
                    /* try { // try from 0022a0e4 to 0022a0fb has its CatchHandler @ 0022a194 */
  uVar3 = FUN_0019f0fc(param_2,"QRegularExpression(");
  QRegularExpression::pattern();
                    /* try { // try from 0022a104 to 0022a113 has its CatchHandler @ 0022a18c */
  uVar3 = FUN_001d9a00(uVar3,auStack_18);
  plVar4 = (long *)FUN_0019f0fc(uVar3,", ");
  local_10 = *plVar4;
  *(int *)(local_10 + 0x18) = *(int *)(local_10 + 0x18) + 1;
                    /* try { // try from 0022a130 to 0022a147 has its CatchHandler @ 0022a184 */
  uVar2 = QRegularExpression::patternOptions(param_3);
  operator<<(aQStack_8,(QDebug *)&local_10,uVar2);
                    /* try { // try from 0022a150 to 0022a153 has its CatchHandler @ 0022a158 */
  FUN_0019f0ac(aQStack_8,0x29);
  QDebug::~QDebug(aQStack_8);
  QDebug::~QDebug((QDebug *)&local_10);
  FUN_00198570(auStack_18);
  lVar5 = *param_2;
  iVar1 = *(int *)(lVar5 + 0x18);
  *param_1 = lVar5;
  *(int *)(lVar5 + 0x18) = iVar1 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_20);
  return param_1;
}

