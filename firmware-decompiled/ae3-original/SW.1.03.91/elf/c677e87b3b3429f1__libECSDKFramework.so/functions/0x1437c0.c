// 功能：ECCallback：处理 CarCmdNotified 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onCarCmdNotified
// address: 0x1437c0
// body: available
// range: 0x1437c0-0x143a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onCarCmdNotified(CarbitECSDK::ECCarCmd const&) */

void __thiscall ECSDKFrameWork::ECCallback::onCarCmdNotified(ECCallback *this,ECCarCmd *param_1)

{
  int iVar1;
  long lVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  code *pcVar6;
  long *plVar7;
  undefined4 local_78 [2];
  undefined1 *local_70 [2];
  undefined1 auStack_60 [16];
  undefined1 *local_50 [2];
  undefined1 auStack_40 [16];
  undefined1 *local_30 [2];
  undefined1 auStack_20 [16];
  ECCarCmd local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  
  ecLog(0x10,1,"DEBUG","[ECCallback]:onCarCmdNotified");
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 00143a04 to 00143a07 has its CatchHandler @ 00143a58 */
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
                     0x1d0));
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 0014395c to 0014395f has its CatchHandler @ 00143a30 */
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._456_8_ == 0) {
                    /* try { // try from 001439b4 to 001439b7 has its CatchHandler @ 00143a50 */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onCarCmdNotified");
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x1d0));
    return;
  }
                    /* try { // try from 00143830 to 001438cf has its CatchHandler @ 00143a50 */
  lVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  plVar7 = *(long **)(lVar2 + 0x1c8);
  local_78[0] = *(undefined4 *)param_1;
  pcVar4 = (char *)0xffffffffffffffff;
  pcVar5 = *(char **)(param_1 + 8);
  local_70[0] = auStack_60;
  pcVar6 = *(code **)(*plVar7 + 0x40);
  if (pcVar5 != (char *)0x0) {
    sVar3 = strlen(pcVar5);
    pcVar4 = pcVar5 + sVar3;
  }
  FUN_0013fe10(local_70,pcVar5,pcVar4);
  pcVar5 = *(char **)(param_1 + 0x10);
  local_50[0] = auStack_40;
  pcVar4 = (char *)0xffffffffffffffff;
  if (pcVar5 != (char *)0x0) {
    sVar3 = strlen(pcVar5);
    pcVar4 = pcVar5 + sVar3;
  }
  FUN_0013fe10(local_50,pcVar5,pcVar4);
  pcVar5 = *(char **)(param_1 + 0x18);
  local_30[0] = auStack_20;
  pcVar4 = (char *)0xffffffffffffffff;
  if (pcVar5 != (char *)0x0) {
    sVar3 = strlen(pcVar5);
    pcVar4 = pcVar5 + sVar3;
  }
  FUN_0013fe10(local_30,pcVar5,pcVar4);
  local_10 = param_1[0x20];
  local_c = *(undefined4 *)(param_1 + 0x24);
  uStack_8 = *(undefined4 *)(param_1 + 0x28);
  if (pcVar6 != IECAPPManagerListener::onCarCmdNotified) {
                    /* try { // try from 001439f8 to 001439fb has its CatchHandler @ 00143a70 */
    (*pcVar6)(plVar7,local_78);
  }
  if (local_30[0] != auStack_20) {
    operator_delete(local_30[0]);
  }
  if (local_50[0] != auStack_40) {
    operator_delete(local_50[0]);
  }
  if (local_70[0] != auStack_60) {
    operator_delete(local_70[0]);
  }
  ECMutex::shareUnlock
            ((ECMutex *)
             (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x1d0));
  return;
}

