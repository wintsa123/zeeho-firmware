// 功能：构造 ECSDKTouchKeyManagerImpl 对象。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKTouchKeyManagerImpl::ECSDKTouchKeyManagerImpl
// address: 0x179cb0
// body: available
// range: 0x179cb0-0x179d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKTouchKeyManagerImpl::ECSDKTouchKeyManagerImpl() */

void __thiscall
ECSDKFrameWork::ECSDKTouchKeyManagerImpl::ECSDKTouchKeyManagerImpl(ECSDKTouchKeyManagerImpl *this)

{
  ECSDKTouchKeyManager::ECSDKTouchKeyManager((ECSDKTouchKeyManager *)this);
                    /* try { // try from 00179ccc to 00179ccf has its CatchHandler @ 00179d2c */
  ECAsyncEventBase::ECAsyncEventBase((ECAsyncEventBase *)(this + 8));
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined ***)this = &PTR_sendTouchEvent_001cf170;
  *(undefined ***)(this + 8) = &PTR__ECSDKTouchKeyManagerImpl_001cf1b8;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
                    /* try { // try from 00179d00 to 00179d1f has its CatchHandler @ 00179d40 */
  ECAsyncEventBase::startThread((ECAsyncEventBase *)(this + 8),0x96);
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKTouchKeyManagerImpl]:ECSDKTouchKeyManagerImpl");
  return;
}

