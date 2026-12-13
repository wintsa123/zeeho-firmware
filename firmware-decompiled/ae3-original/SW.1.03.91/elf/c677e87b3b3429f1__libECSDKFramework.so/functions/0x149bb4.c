// 功能：功能未能确认；可见对 ecLog、strlen 的调用。
// rea decompile_all
// name: FUN_00149bb4
// address: 0x149bb4
// body: available
// range: 0x149bb4-0x149bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00149bb4(undefined8 param_1,long param_2,int param_3)

{
  char *__s;
  int iVar1;
  size_t sVar2;
  long lVar3;
  code *pcVar4;
  char *__s_00;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puStack_60;
  undefined4 *puStack_58;
  undefined4 *puStack_50;
  undefined4 auStack_48 [2];
  undefined1 *puStack_40;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined1 *puStack_20;
  undefined8 uStack_18;
  undefined1 uStack_10;
  undefined7 uStack_f;
  undefined8 uStack_8;
  
  ecLog(0x10,1,"DEBUG","[ECCallback]:onPageListReceived start");
  puStack_60 = (undefined4 *)0x0;
  puStack_58 = (undefined4 *)0x0;
  puStack_50 = (undefined4 *)0x0;
  if (0 < param_3) {
    __s_00 = (char *)(param_2 + 8);
    do {
      auStack_48[0] = *(undefined4 *)(__s_00 + -8);
      puStack_40 = &uStack_30;
      sVar2 = strlen(__s_00);
      FUN_0013fe10(&puStack_40,__s_00,__s_00 + sVar2);
      __s = __s_00 + 0x80;
      puStack_20 = &uStack_10;
      sVar2 = strlen(__s);
      FUN_0013fe10(&puStack_20,__s,__s + sVar2);
      if (puStack_58 == puStack_50) {
        std::vector<ECSDKFrameWork::ECPageInfo,std::allocator<ECSDKFrameWork::ECPageInfo>>::
        _M_realloc_insert<ECSDKFrameWork::ECPageInfo>
                  ((vector<ECSDKFrameWork::ECPageInfo,std::allocator<ECSDKFrameWork::ECPageInfo>> *)
                   &puStack_60,puStack_58,auStack_48);
      }
      else {
        if (puStack_58 != (undefined4 *)0x0) {
          *puStack_58 = auStack_48[0];
          *(undefined4 **)(puStack_58 + 2) = puStack_58 + 6;
          if (puStack_40 == &uStack_30) {
            *(ulong *)(puStack_58 + 6) = CONCAT71(uStack_2f,uStack_30);
            *(undefined8 *)(puStack_58 + 8) = uStack_28;
          }
          else {
            *(undefined1 **)(puStack_58 + 2) = puStack_40;
            *(ulong *)(puStack_58 + 6) = CONCAT71(uStack_2f,uStack_30);
          }
          *(undefined8 *)(puStack_58 + 4) = uStack_38;
          *(undefined4 **)(puStack_58 + 10) = puStack_58 + 0xe;
          uStack_38 = 0;
          uStack_30 = 0;
          if (puStack_20 == &uStack_10) {
            *(ulong *)(puStack_58 + 0xe) = CONCAT71(uStack_f,uStack_10);
            *(undefined8 *)(puStack_58 + 0x10) = uStack_8;
          }
          else {
            *(undefined1 **)(puStack_58 + 10) = puStack_20;
            *(ulong *)(puStack_58 + 0xe) = CONCAT71(uStack_f,uStack_10);
          }
          *(undefined8 *)(puStack_58 + 0xc) = uStack_18;
          uStack_18 = 0;
          uStack_10 = 0;
          puStack_40 = &uStack_30;
          puStack_20 = &uStack_10;
        }
        puStack_58 = puStack_58 + 0x12;
      }
      if (puStack_20 != &uStack_10) {
        operator_delete(puStack_20);
      }
      if (puStack_40 != &uStack_30) {
        operator_delete(puStack_40);
      }
      __s_00 = __s_00 + 0xd8;
    } while (__s_00 != (char *)(param_2 + 0xe0 + (ulong)(param_3 - 1) * 0xd8));
  }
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
  ECMutex::shareLock((ECMutex *)
                     (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                     0x1d0));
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
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._456_8_ == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onPageListReceived");
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x1d0));
  }
  else {
    lVar3 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar4 = *(code **)(**(long **)(lVar3 + 0x1c8) + 0x70);
    if (pcVar4 != ECSDKFrameWork::IECAPPManagerListener::onPageListReceived) {
      (*pcVar4)(*(long **)(lVar3 + 0x1c8),&puStack_60);
    }
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x1d0));
  }
  puVar6 = puStack_58;
  puVar5 = puStack_60;
  if (puStack_60 != puStack_58) {
    do {
      if (*(undefined4 **)(puVar5 + 10) != puVar5 + 0xe) {
        operator_delete(*(undefined4 **)(puVar5 + 10));
      }
      if (*(undefined4 **)(puVar5 + 2) != puVar5 + 6) {
        operator_delete(*(undefined4 **)(puVar5 + 2));
      }
      puVar5 = puVar5 + 0x12;
    } while (puVar6 != puVar5);
    puVar6 = puStack_60;
  }
  if (puVar6 != (undefined4 *)0x0) {
    operator_delete(puVar6);
  }
  return;
}

