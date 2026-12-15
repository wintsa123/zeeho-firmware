// 功能：ECSDKToolKitImpl：处理 SendPhoneControlCarResult。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKToolKitImpl::handleSendPhoneControlCarResult
// address: 0x174e00
// body: available
// range: 0x174e00-0x174fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKToolKitImpl::handleSendPhoneControlCarResult(std::shared_ptr<AEvent> const&)
    */

undefined8 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::handleSendPhoneControlCarResult
          (ECSDKToolKitImpl *this,shared_ptr *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  char cVar3;
  long *plVar4;
  size_t sVar5;
  undefined8 uVar6;
  AEvent *this_00;
  long *local_48;
  ulong *local_40;
  ulong local_38;
  ulong local_30 [2];
  ulong *local_20;
  size_t local_18;
  ulong local_10 [2];
  
  local_40 = local_30;
  local_20 = local_10;
  local_48 = (long *)0x0;
  this_00 = *(AEvent **)param_1;
  local_38 = 0;
  local_30[0] = local_30[0] & 0xffffffffffffff00;
                    /* try { // try from 00174e48 to 00174e4b has its CatchHandler @ 0017501c */
  FUN_001736f0((string *)&local_20,"result","");
                    /* try { // try from 00174e5c to 00174e5f has its CatchHandler @ 00174fd0 */
  cVar3 = AEvent::findVariant(this_00,(string *)&local_20,(ECVariant *)&local_48);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (cVar3 == '\0') {
                    /* try { // try from 00174e98 to 00174f77 has its CatchHandler @ 0017501c */
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleSendPhoneControlCarResult find Variant error");
    uVar6 = 0xfffffffe;
    goto LAB_00174ea0;
  }
  ecVarCast<std::__cxx11::string>((ECVariant *)&local_48);
  uVar2 = local_30[0];
  puVar1 = local_40;
  if (local_20 == local_10) {
    sVar5 = local_18;
    if (local_18 != 0) {
      if (local_18 == 1) {
        *(undefined1 *)local_40 = (undefined1)local_10[0];
        sVar5 = local_18;
      }
      else {
        memcpy(local_40,local_20,local_18);
        sVar5 = local_18;
      }
    }
    *(undefined1 *)((long)local_40 + sVar5) = 0;
    local_38 = sVar5;
  }
  else {
    if (local_40 != local_30) {
      local_40 = local_20;
      local_38 = local_18;
      local_30[0] = local_10[0];
      if (puVar1 != (ulong *)0x0) {
        local_20 = puVar1;
        local_10[0] = uVar2;
        goto LAB_00174f24;
      }
    }
    local_30[0] = local_10[0];
    local_38 = local_18;
    local_40 = local_20;
    local_20 = local_10;
  }
LAB_00174f24:
  local_18 = 0;
  *(undefined1 *)local_20 = 0;
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKToolKitImpl]:handleSendPhoneControlCarResult:%s",local_40);
  plVar4 = (long *)CarbitECSDK::ECSDK::getInstance();
  (**(code **)(*plVar4 + 0x2d0))(plVar4,local_40,local_38 & 0xffffffff);
  uVar6 = 0;
LAB_00174ea0:
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  if (local_48 != (long *)0x0) {
    (**(code **)(*local_48 + 8))();
  }
  return uVar6;
}

