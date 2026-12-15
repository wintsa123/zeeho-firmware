// 功能：ECCallback：处理 ECFTPUploadFileStatus 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onECFTPUploadFileStatus
// address: 0x141300
// body: available
// range: 0x141300-0x1414a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onECFTPUploadFileStatus(CarbitECSDK::ECFTPTransportInfo const&) */

void __thiscall
ECSDKFrameWork::ECCallback::onECFTPUploadFileStatus(ECCallback *this,ECFTPTransportInfo *param_1)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  undefined4 local_38 [2];
  undefined1 *local_30;
  undefined8 local_28;
  undefined1 local_20 [16];
  undefined4 local_10;
  undefined4 uStack_c;
  undefined8 local_8;
  
  local_30 = local_20;
  local_38[0] = *(undefined4 *)param_1;
  local_28 = 0;
  local_20[0] = 0;
  strlen((char *)(param_1 + 4));
                    /* try { // try from 00141350 to 00141387 has its CatchHandler @ 001414e4 */
  std::__cxx11::string::_M_replace((ulong)&local_30,0,(char *)0x0,(ulong)(param_1 + 4));
  uStack_c = *(undefined4 *)(param_1 + 0x108);
  local_8 = *(undefined8 *)(param_1 + 0x110);
  local_10 = *(undefined4 *)(param_1 + 0x104);
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 001413fc to 001413ff has its CatchHandler @ 001414f4 */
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
                    /* try { // try from 00141430 to 00141433 has its CatchHandler @ 001414a8 */
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._392_8_ == 0) {
                    /* try { // try from 00141488 to 0014148b has its CatchHandler @ 001414ec */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onECFTPUploadFileStatus");
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 400));
  }
  else {
                    /* try { // try from 001413a0 to 001413a3 has its CatchHandler @ 001414ec */
    lVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar3 = *(code **)(**(long **)(lVar2 + 0x188) + 0x50);
    if (pcVar3 != IECToolKitListener::onECFTPUploadFileStatus) {
                    /* try { // try from 001414a0 to 001414a3 has its CatchHandler @ 001414ec */
      (*pcVar3)(*(long **)(lVar2 + 0x188),local_38);
    }
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 400));
  }
  if (local_30 != local_20) {
    operator_delete(local_30);
  }
  return;
}

