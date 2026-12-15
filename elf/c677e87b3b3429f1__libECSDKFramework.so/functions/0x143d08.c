// 功能：ECCallback：处理 OTAUpdateCompleted 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onOTAUpdateCompleted
// address: 0x143d08
// body: available
// range: 0x143d08-0x143f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onOTAUpdateCompleted(char const*, char const*, char const*, char
   const*, unsigned int) */

void __thiscall
ECSDKFrameWork::ECCallback::onOTAUpdateCompleted
          (ECCallback *this,char *param_1,char *param_2,char *param_3,char *param_4,uint param_5)

{
  ECMutex *this_00;
  long lVar1;
  size_t sVar2;
  char *pcVar3;
  long *plVar4;
  code *pcVar5;
  undefined1 *local_80 [2];
  undefined1 auStack_70 [16];
  undefined1 *local_60 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,1,"DEBUG","[ECCallback]onOTAUpdateCompleted: softwareId = %s",param_1,param_5);
  lVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(lVar1 + 0x150);
  ECMutex::shareLock(this_00);
                    /* try { // try from 00143d68 to 00143daf has its CatchHandler @ 00143f10 */
  lVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar1 + 0x148) == 0) {
                    /* try { // try from 00143ee8 to 00143eeb has its CatchHandler @ 00143f10 */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null","ECSDKFrameContext::getInstance()->mOTAListener",
          "onOTAUpdateCompleted");
    ECMutex::shareUnlock(this_00);
    return;
  }
  lVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  plVar4 = *(long **)(lVar1 + 0x148);
  local_80[0] = auStack_70;
  pcVar3 = (char *)0xffffffffffffffff;
  pcVar5 = *(code **)(*plVar4 + 0x28);
  if (param_1 != (char *)0x0) {
    sVar2 = strlen(param_1);
    pcVar3 = param_1 + sVar2;
  }
  FUN_0013fe10(local_80,param_1,pcVar3);
  pcVar3 = (char *)0xffffffffffffffff;
  local_60[0] = auStack_50;
  if (param_2 != (char *)0x0) {
    sVar2 = strlen(param_2);
    pcVar3 = param_2 + sVar2;
  }
                    /* try { // try from 00143dd8 to 00143ddb has its CatchHandler @ 00143f98 */
  FUN_0013fe10(local_60,param_2,pcVar3);
  pcVar3 = (char *)0xffffffffffffffff;
  local_40[0] = auStack_30;
  if (param_3 != (char *)0x0) {
    sVar2 = strlen(param_3);
    pcVar3 = param_3 + sVar2;
  }
                    /* try { // try from 00143e04 to 00143e07 has its CatchHandler @ 00143f90 */
  FUN_0013fe10(local_40,param_3,pcVar3);
  pcVar3 = (char *)0xffffffffffffffff;
  local_20[0] = auStack_10;
  if (param_4 != (char *)0x0) {
    sVar2 = strlen(param_4);
    pcVar3 = param_4 + sVar2;
  }
                    /* try { // try from 00143e30 to 00143e33 has its CatchHandler @ 00143f88 */
  FUN_0013fe10(local_20,param_4,pcVar3);
                    /* try { // try from 00143e4c to 00143e4f has its CatchHandler @ 00143f24 */
  (*pcVar5)(plVar4,local_80,local_60,local_40,local_20,param_5);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (local_40[0] != auStack_30) {
    operator_delete(local_40[0]);
  }
  if (local_60[0] != auStack_50) {
    operator_delete(local_60[0]);
  }
  if (local_80[0] != auStack_70) {
    operator_delete(local_80[0]);
  }
  ECMutex::shareUnlock(this_00);
  return;
}

