// 功能：ECCallback：处理 PhoneAppHUDRoadJunctionPicture 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onPhoneAppHUDRoadJunctionPicture
// address: 0x1485e0
// body: available
// range: 0x1485e0-0x148793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onPhoneAppHUDRoadJunctionPicture(CarbitECSDK::ECHudRoadJunctionPictureInfo
   const&) */

void __thiscall
ECSDKFrameWork::ECCallback::onPhoneAppHUDRoadJunctionPicture
          (ECCallback *this,ECHudRoadJunctionPictureInfo *param_1)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  ECHudRoadJunctionPictureInfo local_20 [4];
  undefined4 local_1c;
  void *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  ecLog(0x10,1,"DEBUG","[ECCallback]:onPhoneAppHUDRoadJunctionPicture start");
  local_20[0] = *param_1;
  local_1c = *(undefined4 *)(param_1 + 4);
  local_18 = (void *)0x0;
  uStack_10 = 0;
  local_8 = 0;
                    /* try { // try from 00148640 to 00148663 has its CatchHandler @ 001487c4 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_assign_aux<unsigned_char*>
            (&local_18,*(long *)(param_1 + 8),
             *(long *)(param_1 + 8) + (ulong)*(uint *)(param_1 + 0x10),0);
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 001486e8 to 001486eb has its CatchHandler @ 001487d4 */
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
                    /* try { // try from 0014871c to 0014871f has its CatchHandler @ 00148794 */
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._456_8_ == 0) {
                    /* try { // try from 00148774 to 00148777 has its CatchHandler @ 001487cc */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onPhoneAppHUDRoadJunctionPicture"
         );
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x1d0));
  }
  else {
                    /* try { // try from 0014867c to 0014867f has its CatchHandler @ 001487cc */
    lVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar3 = *(code **)(**(long **)(lVar2 + 0x1c8) + 0x20);
    if (pcVar3 != IECAPPManagerListener::onPhoneAppHUDRoadJunctionPicture) {
                    /* try { // try from 0014878c to 0014878f has its CatchHandler @ 001487cc */
      (*pcVar3)(*(long **)(lVar2 + 0x1c8),local_20);
    }
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x1d0));
  }
                    /* try { // try from 001486bc to 001486bf has its CatchHandler @ 001487c4 */
  ecLog(0x10,1,"DEBUG","[ECCallback]:onPhoneAppHUDRoadJunctionPicture end");
  if (local_18 != (void *)0x0) {
    operator_delete(local_18);
  }
  return;
}

