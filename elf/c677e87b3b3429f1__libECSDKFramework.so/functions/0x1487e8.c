// 功能：ECCallback：处理 PhoneNotification 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onPhoneNotification
// address: 0x1487e8
// body: available
// range: 0x1487e8-0x148a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onPhoneNotification(CarbitECSDK::ECPhoneNotification const*) */

void __thiscall
ECSDKFrameWork::ECCallback::onPhoneNotification(ECCallback *this,ECPhoneNotification *param_1)

{
  ECMutex *this_00;
  char *pcVar1;
  long lVar2;
  code *pcVar3;
  char *pcVar4;
  undefined2 local_a0 [4];
  void *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 *local_80;
  char *local_78;
  undefined1 local_70 [16];
  undefined1 *local_60;
  char *local_58;
  undefined1 local_50 [16];
  undefined1 *local_40;
  char *local_38;
  undefined1 local_30 [16];
  undefined1 *local_20;
  char *local_18;
  undefined1 local_10 [16];
  
  ecLog(0x10,1,"DEBUG","[ECCallback]:onPhoneNotification start");
  lVar2 = *(long *)(param_1 + 8);
  local_80 = local_70;
  local_60 = local_50;
  local_40 = local_30;
  local_20 = local_10;
  local_98 = (void *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  local_78 = (char *)0x0;
  local_70[0] = 0;
  local_58 = (char *)0x0;
  local_50[0] = 0;
  local_38 = (char *)0x0;
  local_30[0] = 0;
  local_18 = (char *)0x0;
  local_10[0] = 0;
  if (lVar2 == 0) {
    pcVar4 = *(char **)(param_1 + 0x18);
    local_a0[0] = *(undefined2 *)param_1;
    pcVar1 = local_78;
  }
  else {
                    /* try { // try from 00148874 to 00148933 has its CatchHandler @ 00148ae0 */
    std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_assign_aux<unsigned_char*>
              (&local_98,lVar2,lVar2 + *(int *)(param_1 + 0x10),0);
    pcVar4 = *(char **)(param_1 + 0x18);
    local_a0[0] = *(undefined2 *)param_1;
    pcVar1 = local_78;
  }
  local_78 = pcVar1;
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  else {
    strlen(pcVar4);
  }
  std::__cxx11::string::_M_replace((ulong)&local_80,0,pcVar1,(ulong)pcVar4);
  pcVar4 = *(char **)(param_1 + 0x20);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  else {
    strlen(pcVar4);
  }
  std::__cxx11::string::_M_replace((ulong)&local_60,0,local_58,(ulong)pcVar4);
  pcVar4 = *(char **)(param_1 + 0x28);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  else {
    strlen(pcVar4);
  }
  std::__cxx11::string::_M_replace((ulong)&local_40,0,local_38,(ulong)pcVar4);
  pcVar4 = *(char **)(param_1 + 0x30);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  else {
    strlen(pcVar4);
  }
  std::__cxx11::string::_M_replace((ulong)&local_20,0,local_18,(ulong)pcVar4);
  lVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(lVar2 + 0x1d0);
  ECMutex::shareLock(this_00);
                    /* try { // try from 00148934 to 00148943 has its CatchHandler @ 00148a6c */
  lVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar2 + 0x1c8) == 0) {
                    /* try { // try from 00148a20 to 00148a23 has its CatchHandler @ 00148a6c */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onPhoneNotification");
    ECMutex::shareUnlock(this_00);
  }
  else {
    lVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar3 = *(code **)(**(long **)(lVar2 + 0x1c8) + 0x90);
    if (pcVar3 != IECAPPManagerListener::onPhoneNotification) {
                    /* try { // try from 00148a64 to 00148a67 has its CatchHandler @ 00148a6c */
      (*pcVar3)(*(long **)(lVar2 + 0x1c8),local_a0);
    }
    ECMutex::shareUnlock(this_00);
  }
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  if (local_60 != local_50) {
    operator_delete(local_60);
  }
  if (local_80 != local_70) {
    operator_delete(local_80);
  }
  if (local_98 != (void *)0x0) {
    operator_delete(local_98);
  }
  return;
}

