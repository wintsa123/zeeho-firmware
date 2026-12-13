// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QDebug 的调用。
// rea decompile_all
// name: operator<<
// address: 0x29a48c
// body: available
// range: 0x29a48c-0x29a547 inclusive
// range: 0x29a57c-0x29a5b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QModelIndex const&) */

undefined8 operator<<(undefined8 param_1,long *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  QDebugStateSaver aQStack_18 [8];
  QDebug aQStack_10 [8];
  QDebug aQStack_8 [8];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_18,(QDebug *)param_2);
  *(undefined1 *)(*param_2 + 0x20) = 0;
                    /* try { // try from 0029a4d0 to 0029a513 has its CatchHandler @ 0029a574 */
  uVar1 = FUN_0019f0fc(param_2,"QModelIndex(");
  uVar1 = FUN_0019f0d4(uVar1,*param_3);
  uVar1 = FUN_0019f0ac(uVar1,0x2c);
  uVar1 = FUN_0019f0d4(uVar1,param_3[1]);
  puVar2 = (undefined8 *)FUN_0019f0ac(uVar1,0x2c);
  QTextStream::operator<<((QTextStream *)*puVar2,*(void **)(param_3 + 2));
  uVar1 = FUN_0019f078(puVar2);
  uVar1 = FUN_0019f0ac(uVar1,0x2c);
  FUN_002a04cc(aQStack_10,uVar1);
                    /* try { // try from 0029a534 to 0029a537 has its CatchHandler @ 0029a56c */
  operator<<(aQStack_8,aQStack_10,*(undefined8 *)(param_3 + 4));
                    /* try { // try from 0029a540 to 0029a543 has its CatchHandler @ 0029a548 */
  FUN_0019f0ac(aQStack_8,0x29);
  QDebug::~QDebug(aQStack_8);
  QDebug::~QDebug(aQStack_10);
  FUN_002a04cc(param_1,param_2);
  QDebugStateSaver::~QDebugStateSaver(aQStack_18);
  return param_1;
}

