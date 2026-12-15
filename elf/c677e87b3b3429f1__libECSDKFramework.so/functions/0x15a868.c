// 功能：CallBackEventManager：处理 StartMirror。
// rea decompile_all
// name: ECSDKFrameWork::CallBackEventManager::handleStartMirror
// address: 0x15a868
// body: available
// range: 0x15a868-0x15ab53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::CallBackEventManager::handleStartMirror(std::shared_ptr<AEvent>&) */

void __thiscall
ECSDKFrameWork::CallBackEventManager::handleStartMirror
          (CallBackEventManager *this,shared_ptr *param_1)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  AEvent *this_00;
  int local_24;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  this_00 = *(AEvent **)param_1;
  local_20[0] = auStack_10;
  FUN_001594c8((string *)local_20,"result","");
                    /* try { // try from 0015a8b0 to 0015a8b3 has its CatchHandler @ 0015ab6c */
  cVar1 = AEvent::findInt32(this_00,(string *)local_20,&local_24);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (cVar1 == '\0') {
    ecLog(0x10,4,"ERROR","[CallBackEventManager]:handleStartMirror_findInt32 failed");
  }
  plVar3 = (long *)ECSDKFramework::getInstance();
  uVar4 = (**(code **)(*plVar3 + 0x88))();
  local_20[0]._0_6_ = (undefined6)uVar4;
  if ((uVar4 & 0xff) != 0) {
    if (*(int *)(this + 0xd4) != 4) {
      ecLog(0x10,3,&DAT_001973f8,
            "[CallBackEventManager]:handleStartMirror result:%d, connect status is not succeed, no need report msg"
           );
      return;
    }
    if (local_24 == 0) {
      *(undefined4 *)(this + 0xd0) = 1;
    }
    else if (local_24 == -7) {
      if (*(int *)(this + 0xd0) == 1) {
        ecLog(0x10,3,&DAT_001973f8,
              "[CallBackEventManager]:handleStartMirror_Operation result:%d, mirror is started, no need report msg"
             );
        return;
      }
      *(undefined4 *)(this + 0xd0) = 0;
    }
    else {
      *(undefined4 *)(this + 0xd0) = 2;
    }
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
                    /* try { // try from 0015ab08 to 0015ab0b has its CatchHandler @ 0015aba4 */
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
    ECMutex::shareLock((ECMutex *)
                       (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                       0xd0));
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
                    /* try { // try from 0015aa44 to 0015aa47 has its CatchHandler @ 0015aba0 */
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
    if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._200_8_ == 0) {
                    /* try { // try from 0015aaa8 to 0015aaab has its CatchHandler @ 0015ab54 */
      ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
            "ECSDKFrameContext::getInstance()->mMirrorManagerListener","onMirrorStatus");
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xd0));
    }
    else {
      if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
         (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
                    /* try { // try from 0015aac8 to 0015aacb has its CatchHandler @ 0015ab90 */
        ECSDKFrameContext::ECSDKFrameContext
                  ((ECSDKFrameContext *)
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           );
        __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     &PTR_LOOP_001d15d8);
      }
                    /* try { // try from 0015a99c to 0015a99f has its CatchHandler @ 0015ab54 */
      (*(code *)**(undefined8 **)
                  ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._200_8_)
                (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._200_8_,
                 *(undefined4 *)(this + 0xd0));
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xd0));
    }
    ecLog(0x10,2,&DAT_00198d20,"[CallBackEventManager]:handleStartMirror_Operation result:%d",
          *(undefined4 *)(this + 0xd0));
  }
  return;
}

