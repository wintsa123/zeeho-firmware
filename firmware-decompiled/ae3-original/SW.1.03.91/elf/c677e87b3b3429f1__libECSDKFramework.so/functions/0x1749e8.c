// 功能：ECSDKToolKitImpl：处理 OpenFtpServer。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKToolKitImpl::handleOpenFtpServer
// address: 0x1749e8
// body: available
// range: 0x1749e8-0x174d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKToolKitImpl::handleOpenFtpServer(std::shared_ptr<AEvent> const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::handleOpenFtpServer(ECSDKToolKitImpl *this,shared_ptr *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  char cVar3;
  undefined4 uVar4;
  long *plVar5;
  size_t sVar6;
  AEvent *pAVar7;
  long *local_90;
  long *local_88;
  ulong *local_80;
  size_t local_78;
  ulong local_70 [2];
  ulong *local_60;
  size_t local_58;
  ulong local_50 [2];
  ulong *local_40;
  size_t local_38;
  ulong local_30 [2];
  ulong *local_20;
  size_t local_18;
  ulong local_10 [2];
  
  local_80 = local_70;
  local_60 = local_50;
  local_40 = local_30;
  local_90 = (long *)0x0;
  local_88 = (long *)0x0;
  local_78 = 0;
  local_70[0] = local_70[0] & 0xffffffffffffff00;
  local_58 = 0;
  local_50[0] = local_50[0] & 0xffffffffffffff00;
  pAVar7 = *(AEvent **)param_1;
                    /* try { // try from 00174a4c to 00174a4f has its CatchHandler @ 00174dec */
  FUN_001736f0((string *)&local_40,"userName","");
                    /* try { // try from 00174a64 to 00174a67 has its CatchHandler @ 00174de4 */
  cVar3 = AEvent::findVariant(pAVar7,(string *)&local_40,(ECVariant *)&local_90);
  if (cVar3 == '\0') {
    if (local_40 != local_30) {
      operator_delete(local_40);
    }
  }
  else {
    local_20 = local_10;
    pAVar7 = *(AEvent **)param_1;
                    /* try { // try from 00174b40 to 00174b43 has its CatchHandler @ 00174ddc */
    FUN_001736f0((string *)&local_20,&DAT_001a1210,&DAT_001a1213);
                    /* try { // try from 00174b54 to 00174b57 has its CatchHandler @ 00174d38 */
    cVar3 = AEvent::findVariant(pAVar7,(string *)&local_20,(ECVariant *)&local_88);
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
    if (local_40 != local_30) {
      operator_delete(local_40);
    }
    if (cVar3 != '\0') {
                    /* try { // try from 00174bac to 00174c8f has its CatchHandler @ 00174dd4 */
      ecLog(0x10,2,&DAT_00198d20,"[ECSDKToolKitImpl]:handleOpenFtpServer userName:%s,pwd:%s",
            local_80,local_60);
      ecVarCast<std::__cxx11::string>((ECVariant *)&local_90);
      uVar2 = local_70[0];
      puVar1 = local_80;
      if (local_40 == local_30) {
        sVar6 = local_38;
        if (local_38 != 0) {
          if (local_38 == 1) {
            *(undefined1 *)local_80 = (undefined1)local_30[0];
            sVar6 = local_38;
          }
          else {
            memcpy(local_80,local_40,local_38);
            sVar6 = local_38;
          }
        }
        *(undefined1 *)((long)local_80 + sVar6) = 0;
        local_78 = sVar6;
      }
      else {
        if (local_80 != local_70) {
          local_80 = local_40;
          local_78 = local_38;
          local_70[0] = local_30[0];
          if (puVar1 != (ulong *)0x0) {
            local_40 = puVar1;
            local_30[0] = uVar2;
            goto LAB_00174bf8;
          }
        }
        local_70[0] = local_30[0];
        local_78 = local_38;
        local_80 = local_40;
        local_40 = local_30;
      }
LAB_00174bf8:
      local_38 = 0;
      *(undefined1 *)local_40 = 0;
      if (local_40 != local_30) {
        operator_delete(local_40);
      }
      ecVarCast<std::__cxx11::string>((ECVariant *)&local_88);
      uVar2 = local_50[0];
      puVar1 = local_60;
      if (local_20 == local_10) {
        sVar6 = local_18;
        if (local_18 != 0) {
          if (local_18 == 1) {
            *(undefined1 *)local_60 = (undefined1)local_10[0];
            sVar6 = local_18;
          }
          else {
            memcpy(local_60,local_20,local_18);
            sVar6 = local_18;
          }
        }
        *(undefined1 *)((long)local_60 + sVar6) = 0;
        local_58 = sVar6;
      }
      else {
        if (local_60 != local_50) {
          local_60 = local_20;
          local_58 = local_18;
          local_50[0] = local_10[0];
          if (puVar1 != (ulong *)0x0) {
            local_20 = puVar1;
            local_10[0] = uVar2;
            goto LAB_00174c5c;
          }
        }
        local_50[0] = local_10[0];
        local_58 = local_18;
        local_60 = local_20;
        local_20 = local_10;
      }
LAB_00174c5c:
      local_18 = 0;
      *(undefined1 *)local_20 = 0;
      if (local_20 != local_10) {
        operator_delete(local_20);
      }
      plVar5 = (long *)CarbitECSDK::ECSDK::getInstance();
      uVar4 = (**(code **)(*plVar5 + 0x1c0))(plVar5,local_80,local_60);
      goto LAB_00174aa8;
    }
  }
                    /* try { // try from 00174aa0 to 00174aa3 has its CatchHandler @ 00174dd4 */
  ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleOpenFtpServer find Variant error");
  uVar4 = 0xfffffffe;
LAB_00174aa8:
  if (local_60 != local_50) {
    operator_delete(local_60);
  }
  if (local_80 != local_70) {
    operator_delete(local_80);
  }
  if (local_88 != (long *)0x0) {
    (**(code **)(*local_88 + 8))();
  }
  if (local_90 != (long *)0x0) {
    (**(code **)(*local_90 + 8))();
  }
  return uVar4;
}

