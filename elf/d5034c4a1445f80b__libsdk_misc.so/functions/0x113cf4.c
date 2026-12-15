// 功能：构造 DebugLevelThread 对象。
// rea decompile_all
// name: DebugLevelThread::DebugLevelThread
// address: 0x113cf4
// body: available
// range: 0x113cf4-0x113d6f inclusive
// range: 0x113d9c-0x113da7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Struct "DoCommandThread": ignoring multiple overlapping fields */
/* DWARF original prototype: void DebugLevelThread(DebugLevelThread * this) */

void __thiscall DebugLevelThread::DebugLevelThread(DebugLevelThread *this)

{
  DoCommandThread *pDVar1;
  char *__vtt_parm;
  char *debuglevel;
  DebugLevelThread *this_local;
  
  android::sp<DebugLevelThread::DoCommandThread>::sp(&this->mCommandThread);
  debuglevel = "DebugLevelThread construct\n";
  __vtt_parm = "(D) : ";
                    /* try { // try from 00113d34 to 00113d43 has its CatchHandler @ 00113d88 */
  sdk_log_tag_print(5,&DAT_00114b58);
  pDVar1 = operator_new(0xa8);
                    /* try { // try from 00113d50 to 00113d53 has its CatchHandler @ 00113d70 */
  DoCommandThread::DoCommandThread
            (pDVar1,(int)this,(void **)__vtt_parm,(DebugLevelThread *)debuglevel);
                    /* try { // try from 00113d5c to 00113d6b has its CatchHandler @ 00113d88 */
  android::sp<DebugLevelThread::DoCommandThread>::operator=(&this->mCommandThread,pDVar1);
  pDVar1 = android::sp<DebugLevelThread::DoCommandThread>::operator->(&this->mCommandThread);
  DoCommandThread::startThread(pDVar1);
  return;
}

