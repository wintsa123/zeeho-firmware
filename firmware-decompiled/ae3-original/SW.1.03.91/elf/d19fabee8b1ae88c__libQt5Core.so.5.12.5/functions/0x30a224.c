// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QDebug 的调用。
// rea decompile_all
// name: operator<<
// address: 0x30a224
// body: available
// range: 0x30a224-0x30a28f inclusive
// range: 0x30a2b4-0x30a2e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QCborValue const&) */

undefined8 operator<<(undefined8 param_1,long *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  QDebugStateSaver aQStack_10 [8];
  QDebug aQStack_8 [8];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_10,(QDebug *)param_2);
  *(undefined1 *)(*param_2 + 0x20) = 0;
                    /* try { // try from 0030a268 to 0030a27f has its CatchHandler @ 0030a2ac */
  FUN_0019f0fc(param_2,"QCborValue(");
  FUN_00309bc8(aQStack_8,param_2,param_3);
                    /* try { // try from 0030a288 to 0030a28b has its CatchHandler @ 0030a290 */
  uVar1 = FUN_0019f0ac(aQStack_8,0x29);
  FUN_002a04cc(param_1,uVar1);
  QDebug::~QDebug(aQStack_8);
  QDebugStateSaver::~QDebugStateSaver(aQStack_10);
  return param_1;
}

