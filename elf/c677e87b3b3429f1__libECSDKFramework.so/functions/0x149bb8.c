// 功能：ECCallback：处理 PageListReceived 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onPageListReceived
// address: 0x149bb8
// body: available
// range: 0x149bb8-0x149ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onPageListReceived(CarbitECSDK::ECPageInfo const*, int) */

void __thiscall
ECSDKFrameWork::ECCallback::onPageListReceived(ECCallback *this,ECPageInfo *param_1,int param_2)

{
  ECPageInfo *__s;
  int iVar1;
  size_t sVar2;
  long lVar3;
  code *pcVar4;
  ECPageInfo *__s_00;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *local_50;
  undefined4 local_48 [2];
  undefined1 *local_40;
  undefined8 local_38;
  undefined1 local_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined1 *local_20;
  undefined8 local_18;
  undefined1 local_10;
  undefined7 uStack_f;
  undefined8 uStack_8;
  
  ecLog(0x10,1,"DEBUG","[ECCallback]:onPageListReceived start");
  local_60 = (undefined4 *)0x0;
  local_58 = (undefined4 *)0x0;
  local_50 = (undefined4 *)0x0;
  if (0 < param_2) {
    __s_00 = param_1 + 8;
    do {
      local_48[0] = *(undefined4 *)(__s_00 + -8);
      local_40 = &local_30;
      sVar2 = strlen((char *)__s_00);
                    /* try { // try from 00149cf8 to 00149d1b has its CatchHandler @ 00149f88 */
      FUN_0013fe10(&local_40,__s_00,__s_00 + sVar2);
      __s = __s_00 + 0x80;
      local_20 = &local_10;
      sVar2 = strlen((char *)__s);
      FUN_0013fe10(&local_20,__s,__s + sVar2);
      if (local_58 == local_50) {
                    /* try { // try from 00149d30 to 00149d33 has its CatchHandler @ 00149f54 */
        std::vector<ECSDKFrameWork::ECPageInfo,std::allocator<ECSDKFrameWork::ECPageInfo>>::
        _M_realloc_insert<ECSDKFrameWork::ECPageInfo>
                  ((vector<ECSDKFrameWork::ECPageInfo,std::allocator<ECSDKFrameWork::ECPageInfo>> *)
                   &local_60,local_58,local_48);
      }
      else {
        if (local_58 != (undefined4 *)0x0) {
          *local_58 = local_48[0];
          *(undefined4 **)(local_58 + 2) = local_58 + 6;
          if (local_40 == &local_30) {
            *(ulong *)(local_58 + 6) = CONCAT71(uStack_2f,local_30);
            *(undefined8 *)(local_58 + 8) = uStack_28;
          }
          else {
            *(undefined1 **)(local_58 + 2) = local_40;
            *(ulong *)(local_58 + 6) = CONCAT71(uStack_2f,local_30);
          }
          *(undefined8 *)(local_58 + 4) = local_38;
          *(undefined4 **)(local_58 + 10) = local_58 + 0xe;
          local_38 = 0;
          local_30 = 0;
          if (local_20 == &local_10) {
            *(ulong *)(local_58 + 0xe) = CONCAT71(uStack_f,local_10);
            *(undefined8 *)(local_58 + 0x10) = uStack_8;
          }
          else {
            *(undefined1 **)(local_58 + 10) = local_20;
            *(ulong *)(local_58 + 0xe) = CONCAT71(uStack_f,local_10);
          }
          *(undefined8 *)(local_58 + 0xc) = local_18;
          local_18 = 0;
          local_10 = 0;
          local_40 = &local_30;
          local_20 = &local_10;
        }
        local_58 = local_58 + 0x12;
      }
      if (local_20 != &local_10) {
        operator_delete(local_20);
      }
      if (local_40 != &local_30) {
        operator_delete(local_40);
      }
      __s_00 = __s_00 + 0xd8;
    } while (__s_00 != param_1 + (ulong)(param_2 - 1) * 0xd8 + 0xe0);
  }
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 00149e3c to 00149e3f has its CatchHandler @ 00149f98 */
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
                    /* try { // try from 00149d60 to 00149d63 has its CatchHandler @ 00149f88 */
  ECMutex::shareLock((ECMutex *)
                     (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                     0x1d0));
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
                    /* try { // try from 00149e70 to 00149e73 has its CatchHandler @ 00149ee4 */
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._456_8_ == 0) {
                    /* try { // try from 00149ec4 to 00149ec7 has its CatchHandler @ 00149f90 */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onPageListReceived");
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x1d0));
  }
  else {
                    /* try { // try from 00149d7c to 00149d7f has its CatchHandler @ 00149f90 */
    lVar3 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar4 = *(code **)(**(long **)(lVar3 + 0x1c8) + 0x70);
    if (pcVar4 != IECAPPManagerListener::onPageListReceived) {
                    /* try { // try from 00149edc to 00149edf has its CatchHandler @ 00149f90 */
      (*pcVar4)(*(long **)(lVar3 + 0x1c8),&local_60);
    }
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x1d0));
  }
  puVar6 = local_58;
  puVar5 = local_60;
  if (local_60 != local_58) {
    do {
      if (*(undefined4 **)(puVar5 + 10) != puVar5 + 0xe) {
        operator_delete(*(undefined4 **)(puVar5 + 10));
      }
      if (*(undefined4 **)(puVar5 + 2) != puVar5 + 6) {
        operator_delete(*(undefined4 **)(puVar5 + 2));
      }
      puVar5 = puVar5 + 0x12;
    } while (puVar6 != puVar5);
    puVar6 = local_60;
  }
  if (puVar6 != (undefined4 *)0x0) {
    operator_delete(puVar6);
  }
  return;
}

