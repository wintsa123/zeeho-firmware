// 功能：功能未能确认；可见对 ecLog、getInstance 的调用。
// rea decompile_all
// name: FUN_00143d04
// address: 0x143d04
// body: available
// range: 0x143d04-0x143d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00143d04(undefined8 param_1,char *param_2,char *param_3,char *param_4,char *param_5,
                 undefined4 param_6)

{
  ECMutex *this;
  long lVar1;
  size_t sVar2;
  char *pcVar3;
  long *plVar4;
  code *pcVar5;
  undefined1 *apuStack_80 [2];
  undefined1 auStack_70 [16];
  undefined1 *apuStack_60 [2];
  undefined1 auStack_50 [16];
  undefined1 *apuStack_40 [2];
  undefined1 auStack_30 [16];
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,1,"DEBUG","[ECCallback]onOTAUpdateCompleted: softwareId = %s",param_2);
  lVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this = (ECMutex *)(lVar1 + 0x150);
  ECMutex::shareLock(this);
  lVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar1 + 0x148) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null","ECSDKFrameContext::getInstance()->mOTAListener",
          "onOTAUpdateCompleted");
    ECMutex::shareUnlock(this);
    return;
  }
  lVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  plVar4 = *(long **)(lVar1 + 0x148);
  apuStack_80[0] = auStack_70;
  pcVar3 = (char *)0xffffffffffffffff;
  pcVar5 = *(code **)(*plVar4 + 0x28);
  if (param_2 != (char *)0x0) {
    sVar2 = strlen(param_2);
    pcVar3 = param_2 + sVar2;
  }
  FUN_0013fe10(apuStack_80,param_2,pcVar3);
  pcVar3 = (char *)0xffffffffffffffff;
  apuStack_60[0] = auStack_50;
  if (param_3 != (char *)0x0) {
    sVar2 = strlen(param_3);
    pcVar3 = param_3 + sVar2;
  }
  FUN_0013fe10(apuStack_60,param_3,pcVar3);
  pcVar3 = (char *)0xffffffffffffffff;
  apuStack_40[0] = auStack_30;
  if (param_4 != (char *)0x0) {
    sVar2 = strlen(param_4);
    pcVar3 = param_4 + sVar2;
  }
  FUN_0013fe10(apuStack_40,param_4,pcVar3);
  pcVar3 = (char *)0xffffffffffffffff;
  apuStack_20[0] = auStack_10;
  if (param_5 != (char *)0x0) {
    sVar2 = strlen(param_5);
    pcVar3 = param_5 + sVar2;
  }
  FUN_0013fe10(apuStack_20,param_5,pcVar3);
  (*pcVar5)(plVar4,apuStack_80,apuStack_60,apuStack_40,apuStack_20,param_6);
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  if (apuStack_40[0] != auStack_30) {
    operator_delete(apuStack_40[0]);
  }
  if (apuStack_60[0] != auStack_50) {
    operator_delete(apuStack_60[0]);
  }
  if (apuStack_80[0] != auStack_70) {
    operator_delete(apuStack_80[0]);
  }
  ECMutex::shareUnlock(this);
  return;
}

