// 功能：ECSDKAPPManagerImpl：处理 UploadStatistics。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadStatistics
// address: 0x14e7c0
// body: available
// range: 0x14e7c0-0x14eb0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadStatistics(std::shared_ptr<AEvent> const&) */

int __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadStatistics
          (ECSDKAPPManagerImpl *this,shared_ptr *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  size_t sVar6;
  AEvent *pAVar7;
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
  
  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleUploadStatistics");
  local_80 = local_70;
  local_60 = local_50;
  local_20 = local_10;
  local_88 = (long *)0x0;
  local_78 = 0;
  local_70[0] = local_70[0] & 0xffffffffffffff00;
  local_58 = 0;
  local_50[0] = local_50[0] & 0xffffffffffffff00;
  pAVar7 = *(AEvent **)param_1;
                    /* try { // try from 0014e840 to 0014e843 has its CatchHandler @ 0014eb90 */
  FUN_0014d108((string *)&local_20,&DAT_00199c88,&DAT_00199c8b);
                    /* try { // try from 0014e854 to 0014e857 has its CatchHandler @ 0014eb70 */
  cVar3 = AEvent::findVariant(pAVar7,(string *)&local_20,(ECVariant *)&local_88);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (cVar3 != '\0') {
                    /* try { // try from 0014e884 to 0014e903 has its CatchHandler @ 0014eb90 */
    ecVarCast<std::__cxx11::string>((ECVariant *)&local_88);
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
          goto LAB_0014e8c4;
        }
      }
      local_70[0] = local_30[0];
      local_78 = local_38;
      local_80 = local_40;
      local_40 = local_30;
    }
LAB_0014e8c4:
    local_38 = 0;
    *(undefined1 *)local_40 = 0;
    if (local_40 != local_30) {
      operator_delete(local_40);
    }
    local_20 = local_10;
    pAVar7 = *(AEvent **)param_1;
    FUN_0014d108((string *)&local_20,"value","");
                    /* try { // try from 0014e910 to 0014e913 has its CatchHandler @ 0014eb0c */
    cVar3 = AEvent::findVariant(pAVar7,(string *)&local_20,(ECVariant *)&local_88);
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
    if (cVar3 != '\0') {
                    /* try { // try from 0014e93c to 0014eabb has its CatchHandler @ 0014eb90 */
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
            goto LAB_0014e97c;
          }
        }
        local_50[0] = local_10[0];
        local_58 = local_18;
        local_60 = local_20;
        local_20 = local_10;
      }
LAB_0014e97c:
      local_18 = 0;
      *(undefined1 *)local_20 = 0;
      if (local_20 != local_10) {
        operator_delete(local_20);
      }
      plVar5 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar4 = (**(code **)(*plVar5 + 0x230))(plVar5,local_80,local_60);
      if (iVar4 == 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleUploadStatistics successfully");
      }
      else {
        ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleUploadStatistics failed, return value: %d"
              ,iVar4);
      }
      goto LAB_0014e9f4;
    }
  }
  ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleUploadStatistics_find Variant failed");
  iVar4 = -2;
LAB_0014e9f4:
  if (local_60 != local_50) {
    operator_delete(local_60);
  }
  if (local_80 != local_70) {
    operator_delete(local_80);
  }
  if (local_88 != (long *)0x0) {
    (**(code **)(*local_88 + 8))();
  }
  return iVar4;
}

