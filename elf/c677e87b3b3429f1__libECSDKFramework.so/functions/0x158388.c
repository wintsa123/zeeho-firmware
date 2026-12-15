// 功能：构造 ECSDKAudioManagerImpl 对象。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKAudioManagerImpl::ECSDKAudioManagerImpl
// address: 0x158388
// body: available
// range: 0x158388-0x158463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKAudioManagerImpl::ECSDKAudioManagerImpl() */

void __thiscall
ECSDKFrameWork::ECSDKAudioManagerImpl::ECSDKAudioManagerImpl(ECSDKAudioManagerImpl *this)

{
  ECSDKAudioManager::ECSDKAudioManager((ECSDKAudioManager *)this);
                    /* try { // try from 001583a8 to 001583ab has its CatchHandler @ 00158464 */
  ECAsyncEventBase::ECAsyncEventBase((ECAsyncEventBase *)(this + 8));
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined ***)this = &PTR_initialize_001cdc18;
  *(undefined ***)(this + 8) = &PTR__ECSDKAudioManagerImpl_001cdce8;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  this[0x108] = (ECSDKAudioManagerImpl)0x0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  std::condition_variable::condition_variable((condition_variable *)(this + 0x148));
  this[0x178] = (ECSDKAudioManagerImpl)0x0;
  this[0x179] = (ECSDKAudioManagerImpl)0x0;
  *(undefined8 *)(this + 0x180) = 0;
  *(ECSDKAudioManagerImpl **)(this + 0x188) = this + 0x1b8;
  *(undefined8 *)(this + 400) = 1;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x1a8) = 0x3f800000;
  *(undefined8 *)(this + 0x1b8) = 0;
                    /* try { // try from 00158448 to 0015844b has its CatchHandler @ 00158480 */
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKAudioManagerImpl]:ECSDKAudioManagerImpl");
  return;
}

