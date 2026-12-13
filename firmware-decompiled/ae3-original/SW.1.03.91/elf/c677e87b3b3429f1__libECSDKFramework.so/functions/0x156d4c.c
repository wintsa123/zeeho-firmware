// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_00156d4c
// address: 0x156d4c
// body: available
// range: 0x156d4c-0x156d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00156d4c(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  ECAudioPlayManage *this;
  undefined8 uVar2;
  
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKAudioManagerImpl]:initialize_begin");
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xd8));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(char *)(param_1 + 0x108) == '\0') {
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
      ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameWork::ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
    ECMutex::lock((ECMutex *)
                  (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x50));
    ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._72_8_ = param_2;
    ECMutex::unlock((ECMutex *)
                    (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x50)
                   );
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
      ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameWork::ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
    ECMutex::lock((ECMutex *)
                  (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x110))
    ;
    ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._264_8_ = param_3;
    ECMutex::unlock((ECMutex *)
                    (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x110
                    ));
    if (*(long *)(param_1 + 0x180) == 0) {
      this = operator_new(0x128);
      ECSDKFrameWork::ECAudioPlayManage::ECAudioPlayManage(this);
      *(ECAudioPlayManage **)(param_1 + 0x180) = this;
    }
    (**(code **)(*(long *)(param_1 + 8) + 0x10))(param_1 + 8,100);
    *(undefined1 *)(param_1 + 0x108) = 1;
    ecLog(0x10,2,&DAT_00198d20,"[ECSDKAudioManagerImpl]:initialize_end");
    uVar2 = 1;
  }
  else {
    ecLog(0x10,4,"ERROR","[ECSDKAudioManagerImpl]:initialize_has initialized");
    uVar2 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd8));
  return uVar2;
}

