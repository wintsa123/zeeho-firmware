// 功能：ECCallback：处理 InputStart 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onInputStart
// address: 0x1441d0
// body: available
// range: 0x1441d0-0x1443ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onInputStart(CarbitECSDK::ECInputInfo const&) */

void __thiscall ECSDKFrameWork::ECCallback::onInputStart(ECCallback *this,ECInputInfo *param_1)

{
  int iVar1;
  size_t sVar2;
  long lVar3;
  char *pcVar4;
  code *pcVar5;
  char *__s;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 *local_30 [2];
  undefined1 auStack_20 [16];
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  ecLog(0x10,1,"DEBUG",
        "[ECCallback]:onInputStart type:%d, option:%d, rawText:%s, minLines:%d, maxLines:%d, maxLenght:%d"
        ,*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4),*(undefined8 *)(param_1 + 8),
        *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
        *(undefined4 *)(param_1 + 0x18));
  __s = *(char **)(param_1 + 8);
  local_30[0] = auStack_20;
  local_38 = *(undefined4 *)param_1;
  uStack_34 = *(undefined4 *)(param_1 + 4);
  pcVar4 = (char *)0xffffffffffffffff;
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    pcVar4 = __s + sVar2;
  }
  FUN_0013fe10(local_30,__s,pcVar4);
  local_8 = *(undefined4 *)(param_1 + 0x18);
  local_10 = *(undefined4 *)(param_1 + 0x10);
  uStack_c = *(undefined4 *)(param_1 + 0x14);
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 00144304 to 00144307 has its CatchHandler @ 001443f4 */
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
                    /* try { // try from 00144284 to 00144287 has its CatchHandler @ 001443ec */
  ECMutex::shareLock((ECMutex *)
                     (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                     0x1d0));
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 00144338 to 0014433b has its CatchHandler @ 001443ac */
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._456_8_ == 0) {
                    /* try { // try from 0014438c to 0014438f has its CatchHandler @ 001443e4 */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onInputStart");
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x1d0));
  }
  else {
                    /* try { // try from 001442a0 to 001442a3 has its CatchHandler @ 001443e4 */
    lVar3 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar5 = *(code **)(**(long **)(lVar3 + 0x1c8) + 0x48);
    if (pcVar5 != IECAPPManagerListener::onInputStart) {
                    /* try { // try from 001443a4 to 001443a7 has its CatchHandler @ 001443e4 */
      (*pcVar5)(*(long **)(lVar3 + 0x1c8),&local_38);
    }
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x1d0));
  }
  if (local_30[0] != auStack_20) {
    operator_delete(local_30[0]);
  }
  return;
}

