// 功能：功能未能确认；可见对 AEvent::findInt32、ecLog 的调用。
// rea decompile_all
// name: FUN_0015a184
// address: 0x15a184
// body: available
// range: 0x15a184-0x15a187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015a184(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  AEvent *pAVar8;
  code *pcVar9;
  uint uStack_28;
  int iStack_24;
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  pAVar8 = (AEvent *)*param_2;
  iStack_24 = 0xe;
  apuStack_20[0] = auStack_10;
  FUN_001594c8((string *)apuStack_20,"ECTransportType","");
  cVar3 = AEvent::findInt32(pAVar8,(string *)apuStack_20,&iStack_24);
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  if (cVar3 == '\0') {
    ecLog(0x10,4,"ERROR","[CallBackEventManager]:handlePhoneConnected_findInt32 failed)");
  }
  else {
    apuStack_20[0] = auStack_10;
    pAVar8 = (AEvent *)*param_2;
    FUN_001594c8((string *)apuStack_20,"result","");
    cVar3 = AEvent::findInt32(pAVar8,(string *)apuStack_20,(int *)&uStack_28);
    if (apuStack_20[0] != auStack_10) {
      operator_delete(apuStack_20[0]);
    }
    if (cVar3 == '\0') {
      ecLog(0x10,4,"ERROR","[CallBackEventManager]:handleOpenTransport_findInt32 failed");
    }
    plVar6 = (long *)ECSDKFrameWork::ECSDKFramework::getInstance();
    uVar7 = (**(code **)(*plVar6 + 0x88))();
    apuStack_20[0]._0_6_ = (undefined6)uVar7;
    if ((uVar7 & 0xff) != 0) {
      if (uStack_28 == 0) {
        *(undefined4 *)(param_1 + 0xd4) = 4;
      }
      else if ((uStack_28 & 0xfffffffd) == 0xfffffff8) {
        *(undefined4 *)(param_1 + 0xd4) = 3;
      }
      else {
        if (*(int *)(param_1 + 0xd4) == 1) {
          ecLog(0x10,3,&DAT_001973f8,"[CallBackEventManager]: device is detach");
          return;
        }
        *(undefined4 *)(param_1 + 0xd4) = 2;
      }
      if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
         (iVar5 = __cxa_guard_acquire(), iVar5 != 0)) {
        ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext
                  ((ECSDKFrameContext *)
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           );
        __cxa_atexit(ECSDKFrameWork::ECSDKFrameContext::~ECSDKFrameContext,
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     &PTR_LOOP_001d15d8);
      }
      ECMutex::shareLock((ECMutex *)
                         (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                         0x10));
      if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
         (iVar5 = __cxa_guard_acquire(), iVar5 != 0)) {
        ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext
                  ((ECSDKFrameContext *)
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           );
        __cxa_atexit(ECSDKFrameWork::ECSDKFrameContext::~ECSDKFrameContext,
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     &PTR_LOOP_001d15d8);
      }
      if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._8_8_ == 0) {
        ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
              "ECSDKFrameContext::getInstance()->mSDKListenerObj","onSdkConnectStatus");
        ECMutex::shareUnlock
                  ((ECMutex *)
                   (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x10))
        ;
      }
      else {
        if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
           (iVar5 = __cxa_guard_acquire(), iVar5 != 0)) {
          ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext
                    ((ECSDKFrameContext *)
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
          __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                               instance);
          __cxa_atexit(ECSDKFrameWork::ECSDKFrameContext::~ECSDKFrameContext,
                       ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                       &PTR_LOOP_001d15d8);
        }
        uVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._8_8_;
        uVar1 = *(undefined4 *)(param_1 + 0xd4);
        pcVar9 = *(code **)(*(long *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                     instance._8_8_ + 0x10);
        uVar4 = ECSDKHelper::transferTransportType(iStack_24);
        (*pcVar9)(uVar2,uVar1,uVar4);
        ECMutex::shareUnlock
                  ((ECMutex *)
                   (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x10))
        ;
      }
      *(undefined4 *)(param_1 + 0xd0) = 3;
      ecLog(0x10,2,&DAT_00198d20,"[CallBackEventManager]:handleOpenTransport_Operation result:%d",
            uStack_28);
      return;
    }
  }
  return;
}

