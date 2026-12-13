// 功能：ECCallback：处理 OTAUpdateProgress 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onOTAUpdateProgress
// address: 0x143ab8
// body: available
// range: 0x143ab8-0x143ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onOTAUpdateProgress(char const*, float, unsigned int, unsigned int)
    */

void __thiscall
ECSDKFrameWork::ECCallback::onOTAUpdateProgress
          (ECCallback *this,char *param_1,float param_2,uint param_3,uint param_4)

{
  int iVar1;
  long lVar2;
  size_t sVar3;
  char *pcVar4;
  long *plVar5;
  code *pcVar6;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog((double)param_2,0x10,1,"DEBUG",
        "[ECCallback]onOTAUpdateProgress: softwareId = %s progress = %f",param_1);
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 00143c78 to 00143c7b has its CatchHandler @ 00143cec */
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
                     0x150));
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 00143bdc to 00143bdf has its CatchHandler @ 00143ca4 */
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._328_8_ == 0) {
                    /* try { // try from 00143c34 to 00143c37 has its CatchHandler @ 00143ce4 */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null","ECSDKFrameContext::getInstance()->mOTAListener",
          "onOTAUpdateProgress");
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x150));
    return;
  }
                    /* try { // try from 00143b40 to 00143b7b has its CatchHandler @ 00143ce4 */
  lVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  plVar5 = *(long **)(lVar2 + 0x148);
  local_20[0] = auStack_10;
  pcVar4 = (char *)0xffffffffffffffff;
  pcVar6 = *(code **)(*plVar5 + 0x20);
  if (param_1 != (char *)0x0) {
    sVar3 = strlen(param_1);
    pcVar4 = param_1 + sVar3;
  }
  FUN_0013fe10(local_20,param_1,pcVar4);
                    /* try { // try from 00143b90 to 00143b93 has its CatchHandler @ 00143cc4 */
  (*pcVar6)(param_2,plVar5,local_20,param_3,param_4);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  ECMutex::shareUnlock
            ((ECMutex *)
             (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x150));
  return;
}

