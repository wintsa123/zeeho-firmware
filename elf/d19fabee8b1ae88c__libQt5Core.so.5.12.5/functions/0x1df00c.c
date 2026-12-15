// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QDebug 的调用。
// rea decompile_all
// name: operator<<
// address: 0x1df00c
// body: available
// range: 0x1df00c-0x1df0db inclusive
// range: 0x1df130-0x1df187 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QLineF const&) */

long * operator<<(long *param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  QDebugStateSaver aQStack_48 [8];
  long local_40;
  QDebug aQStack_38 [8];
  long local_30;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  QDebugStateSaver::QDebugStateSaver(aQStack_48,(QDebug *)param_2);
  *(undefined1 *)(*param_2 + 0x20) = 0;
                    /* try { // try from 001df054 to 001df057 has its CatchHandler @ 001df128 */
  plVar2 = (long *)FUN_0019f0fc(param_2,"QLineF(");
  local_40 = *plVar2;
  local_20 = *param_3;
  uStack_18 = param_3[1];
  *(int *)(local_40 + 0x18) = *(int *)(local_40 + 0x18) + 1;
                    /* try { // try from 001df088 to 001df08b has its CatchHandler @ 001df120 */
  operator<<(aQStack_38,(QDebug *)&local_40,&local_20);
                    /* try { // try from 001df094 to 001df097 has its CatchHandler @ 001df118 */
  plVar2 = (long *)FUN_0019f0ac(aQStack_38,0x2c);
  local_30 = *plVar2;
  local_10 = param_3[2];
  uStack_8 = param_3[3];
  *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
                    /* try { // try from 001df0c8 to 001df0cb has its CatchHandler @ 001df110 */
  operator<<(aQStack_28,(QDebug *)&local_30,&local_10);
                    /* try { // try from 001df0d4 to 001df0d7 has its CatchHandler @ 001df0dc */
  FUN_0019f0ac(aQStack_28,0x29);
  QDebug::~QDebug(aQStack_28);
  QDebug::~QDebug((QDebug *)&local_30);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug((QDebug *)&local_40);
  lVar3 = *param_2;
  iVar1 = *(int *)(lVar3 + 0x18);
  *param_1 = lVar3;
  *(int *)(lVar3 + 0x18) = iVar1 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_48);
  return param_1;
}

