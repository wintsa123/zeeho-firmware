// 功能：ECSDKTouchKeyManagerImpl：处理 SendBtnEventChannel。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKTouchKeyManagerImpl::handleSendBtnEventChannel
// address: 0x17a368
// body: available
// range: 0x17a368-0x17a54f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKTouchKeyManagerImpl::handleSendBtnEventChannel(std::shared_ptr<AEvent>
   const&) */

int __thiscall
ECSDKFrameWork::ECSDKTouchKeyManagerImpl::handleSendBtnEventChannel
          (ECSDKTouchKeyManagerImpl *this,shared_ptr *param_1)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  char *pcVar4;
  AEvent *pAVar5;
  int local_2c;
  int iStack_28;
  int local_24;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,1,"DEBUG","[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent");
  local_20[0] = auStack_10;
  pAVar5 = *(AEvent **)param_1;
  local_2c = 0;
  iStack_28 = 0;
  local_24 = 0;
  FUN_00179bd0((string *)local_20,"btnCode","");
                    /* try { // try from 0017a3d4 to 0017a3d7 has its CatchHandler @ 0017a550 */
  cVar1 = AEvent::findInt32(pAVar5,(string *)local_20,&local_2c);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (cVar1 == '\0') {
    pcVar4 = "[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent_find carStatus failed";
  }
  else {
    local_20[0] = auStack_10;
    pAVar5 = *(AEvent **)param_1;
    FUN_00179bd0((string *)local_20,&DAT_0019a7f8,&DAT_0019a7fc);
                    /* try { // try from 0017a428 to 0017a42b has its CatchHandler @ 0017a578 */
    cVar1 = AEvent::findInt32(pAVar5,(string *)local_20,&iStack_28);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
    if (cVar1 != '\0') {
      local_20[0] = auStack_10;
      pAVar5 = *(AEvent **)param_1;
      FUN_00179bd0((string *)local_20,"channel","");
                    /* try { // try from 0017a47c to 0017a47f has its CatchHandler @ 0017a574 */
      cVar1 = AEvent::findInt32(pAVar5,(string *)local_20,&local_24);
      if (local_20[0] != auStack_10) {
        operator_delete(local_20[0]);
      }
      if (cVar1 != '\0') {
        plVar3 = (long *)CarbitECSDK::ECSDK::getInstance();
        iVar2 = (**(code **)(*plVar3 + 0xc0))(plVar3,local_2c,iStack_28,local_24);
        if (iVar2 == 0) {
          ecLog(0x10,1,"DEBUG","[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent successfully");
          return 0;
        }
        ecLog(0x10,1,"DEBUG",
              "[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent failed, return value: %d",iVar2);
        return iVar2;
      }
    }
    pcVar4 = "[ECSDKTouchKeyManagerImpl]:handleSendBtnEvent_find value failed";
  }
  ecLog(0x10,4,"ERROR",pcVar4);
  return -2;
}

