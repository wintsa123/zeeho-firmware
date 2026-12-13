// 功能：ECCallback：处理 PhoneControlCarRequest 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onPhoneControlCarRequest
// address: 0x144ae0
// body: available
// range: 0x144ae0-0x144ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onPhoneControlCarRequest(char const*, unsigned int) */

void __thiscall
ECSDKFrameWork::ECCallback::onPhoneControlCarRequest(ECCallback *this,char *param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  long *plVar4;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,1,"DEBUG","[ECCallback]:onPhoneControlCarRequest start");
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 00144c7c to 00144c7f has its CatchHandler @ 00144cd0 */
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
  ECMutex::shareLock((ECMutex *)
                     (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 400)
                    );
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 00144bd4 to 00144bd7 has its CatchHandler @ 00144ca8 */
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._392_8_ == 0) {
                    /* try { // try from 00144c2c to 00144c2f has its CatchHandler @ 00144cc8 */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onPhoneControlCarRequest");
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 400));
    return;
  }
                    /* try { // try from 00144b54 to 00144b7f has its CatchHandler @ 00144cc8 */
  lVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  plVar4 = *(long **)(lVar2 + 0x188);
  local_20[0] = auStack_10;
  pcVar3 = *(code **)(*plVar4 + 0x38);
  FUN_0013fe10(local_20,param_1,param_1 + param_2);
  if (pcVar3 != IECToolKitListener::onPhoneControlCarRequest) {
                    /* try { // try from 00144c70 to 00144c73 has its CatchHandler @ 00144ce8 */
    (*pcVar3)(plVar4,local_20);
  }
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  ECMutex::shareUnlock
            ((ECMutex *)
             (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 400));
  return;
}

