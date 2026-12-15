// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QDebug 的调用。
// rea decompile_all
// name: operator<<
// address: 0x1dea0c
// body: available
// range: 0x1dea0c-0x1deaeb inclusive
// range: 0x1deb40-0x1deb97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QLine const&) */

long * operator<<(long *param_1,long *param_2,undefined4 *param_3)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  QDebugStateSaver aQStack_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  long local_28;
  QDebug aQStack_20 [8];
  undefined4 local_18;
  undefined4 local_14;
  long local_10;
  QDebug aQStack_8 [8];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_38,(QDebug *)param_2);
  *(undefined1 *)(*param_2 + 0x20) = 0;
                    /* try { // try from 001dea54 to 001dea57 has its CatchHandler @ 001deb38 */
  plVar2 = (long *)FUN_0019f0fc(param_2,"QLine(");
  local_28 = *plVar2;
  *(int *)(local_28 + 0x18) = *(int *)(local_28 + 0x18) + 1;
  local_30 = *param_3;
  local_2c = param_3[1];
                    /* try { // try from 001dea90 to 001dea93 has its CatchHandler @ 001deb30 */
  operator<<(aQStack_20,(QDebug *)&local_28,&local_30);
                    /* try { // try from 001dea9c to 001dea9f has its CatchHandler @ 001deb28 */
  plVar2 = (long *)FUN_0019f0ac(aQStack_20,0x2c);
  local_10 = *plVar2;
  *(int *)(local_10 + 0x18) = *(int *)(local_10 + 0x18) + 1;
  local_18 = param_3[2];
  local_14 = param_3[3];
                    /* try { // try from 001dead8 to 001deadb has its CatchHandler @ 001deb20 */
  operator<<(aQStack_8,(QDebug *)&local_10,&local_18);
                    /* try { // try from 001deae4 to 001deae7 has its CatchHandler @ 001deaec */
  FUN_0019f0ac(aQStack_8,0x29);
  QDebug::~QDebug(aQStack_8);
  QDebug::~QDebug((QDebug *)&local_10);
  QDebug::~QDebug(aQStack_20);
  QDebug::~QDebug((QDebug *)&local_28);
  lVar3 = *param_2;
  iVar1 = *(int *)(lVar3 + 0x18);
  *param_1 = lVar3;
  *(int *)(lVar3 + 0x18) = iVar1 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_38);
  return param_1;
}

