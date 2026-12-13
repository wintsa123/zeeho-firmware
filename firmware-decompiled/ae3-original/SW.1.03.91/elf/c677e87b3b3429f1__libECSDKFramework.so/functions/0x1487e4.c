// 功能：功能未能确认；可见对 ecLog、strlen 的调用。
// rea decompile_all
// name: FUN_001487e4
// address: 0x1487e4
// body: available
// range: 0x1487e4-0x1487e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001487e4(undefined8 param_1,undefined2 *param_2)

{
  ECMutex *this;
  char *pcVar1;
  long lVar2;
  code *pcVar3;
  char *pcVar4;
  undefined2 auStack_a0 [4];
  void *pvStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 *puStack_80;
  char *pcStack_78;
  undefined1 auStack_70 [16];
  undefined1 *puStack_60;
  char *pcStack_58;
  undefined1 auStack_50 [16];
  undefined1 *puStack_40;
  char *pcStack_38;
  undefined1 auStack_30 [16];
  undefined1 *puStack_20;
  char *pcStack_18;
  undefined1 auStack_10 [16];
  
  ecLog(0x10,1,"DEBUG","[ECCallback]:onPhoneNotification start");
  lVar2 = *(long *)(param_2 + 4);
  puStack_80 = auStack_70;
  puStack_60 = auStack_50;
  puStack_40 = auStack_30;
  puStack_20 = auStack_10;
  pvStack_98 = (void *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  pcStack_78 = (char *)0x0;
  auStack_70[0] = 0;
  pcStack_58 = (char *)0x0;
  auStack_50[0] = 0;
  pcStack_38 = (char *)0x0;
  auStack_30[0] = 0;
  pcStack_18 = (char *)0x0;
  auStack_10[0] = 0;
  if (lVar2 == 0) {
    pcVar4 = *(char **)(param_2 + 0xc);
    auStack_a0[0] = *param_2;
    pcVar1 = pcStack_78;
  }
  else {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_assign_aux<unsigned_char*>
              (&pvStack_98,lVar2,lVar2 + *(int *)(param_2 + 8),0);
    pcVar4 = *(char **)(param_2 + 0xc);
    auStack_a0[0] = *param_2;
    pcVar1 = pcStack_78;
  }
  pcStack_78 = pcVar1;
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  else {
    strlen(pcVar4);
  }
  std::__cxx11::string::_M_replace((ulong)&puStack_80,0,pcVar1,(ulong)pcVar4);
  pcVar4 = *(char **)(param_2 + 0x10);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  else {
    strlen(pcVar4);
  }
  std::__cxx11::string::_M_replace((ulong)&puStack_60,0,pcStack_58,(ulong)pcVar4);
  pcVar4 = *(char **)(param_2 + 0x14);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  else {
    strlen(pcVar4);
  }
  std::__cxx11::string::_M_replace((ulong)&puStack_40,0,pcStack_38,(ulong)pcVar4);
  pcVar4 = *(char **)(param_2 + 0x18);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  else {
    strlen(pcVar4);
  }
  std::__cxx11::string::_M_replace((ulong)&puStack_20,0,pcStack_18,(ulong)pcVar4);
  lVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this = (ECMutex *)(lVar2 + 0x1d0);
  ECMutex::shareLock(this);
  lVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar2 + 0x1c8) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onPhoneNotification");
    ECMutex::shareUnlock(this);
  }
  else {
    lVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar3 = *(code **)(**(long **)(lVar2 + 0x1c8) + 0x90);
    if (pcVar3 != ECSDKFrameWork::IECAPPManagerListener::onPhoneNotification) {
      (*pcVar3)(*(long **)(lVar2 + 0x1c8),auStack_a0);
    }
    ECMutex::shareUnlock(this);
  }
  if (puStack_20 != auStack_10) {
    operator_delete(puStack_20);
  }
  if (puStack_40 != auStack_30) {
    operator_delete(puStack_40);
  }
  if (puStack_60 != auStack_50) {
    operator_delete(puStack_60);
  }
  if (puStack_80 != auStack_70) {
    operator_delete(puStack_80);
  }
  if (pvStack_98 != (void *)0x0) {
    operator_delete(pvStack_98);
  }
  return;
}

