// 功能：ECSDKToolKitImpl：处理 StartUploadFile。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKToolKitImpl::handleStartUploadFile
// address: 0x175408
// body: available
// range: 0x175408-0x1755b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKToolKitImpl::handleStartUploadFile(std::shared_ptr<AEvent> const&) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::handleStartUploadFile(ECSDKToolKitImpl *this,shared_ptr *param_1)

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
  size_t local_38;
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
                    /* try { // try from 00175450 to 00175453 has its CatchHandler @ 00175600 */
  FUN_001736f0((string *)&local_20,"filePath","");
                    /* try { // try from 00175464 to 00175467 has its CatchHandler @ 001755b4 */
  cVar3 = AEvent::findVariant(this_00,(string *)&local_20,(ECVariant *)&local_48);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (cVar3 == '\0') {
                    /* try { // try from 001754a0 to 0017555b has its CatchHandler @ 00175600 */
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleStartUploadFile find Variant error");
    uVar6 = 0xfffffffe;
    goto LAB_001754a8;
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
        goto LAB_0017552c;
      }
    }
    local_30[0] = local_10[0];
    local_38 = local_18;
    local_40 = local_20;
    local_20 = local_10;
  }
LAB_0017552c:
  local_18 = 0;
  *(undefined1 *)local_20 = 0;
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  plVar4 = (long *)CarbitECSDK::ECSDK::getInstance();
  (**(code **)(*plVar4 + 0x350))(plVar4,local_40);
  uVar6 = 0;
LAB_001754a8:
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  if (local_48 != (long *)0x0) {
    (**(code **)(*local_48 + 8))();
  }
  return uVar6;
}

