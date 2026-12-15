// 功能：ECSDKAPPManagerImpl：处理 SendCarBlueTooth。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKAPPManagerImpl::handleSendCarBlueTooth
// address: 0x14f908
// body: available
// range: 0x14f908-0x14fd8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleSendCarBlueTooth(std::shared_ptr<AEvent> const&) */

int __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::handleSendCarBlueTooth
          (ECSDKAPPManagerImpl *this,shared_ptr *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  size_t sVar6;
  AEvent *pAVar7;
  long *local_c8;
  ulong *local_c0;
  size_t local_b8;
  ulong local_b0 [2];
  ulong *local_a0;
  size_t local_98;
  ulong local_90 [2];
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
  
  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleSendCarBlueTooth");
  local_c0 = local_b0;
  local_a0 = local_90;
  local_80 = local_70;
  local_20 = local_10;
  pAVar7 = *(AEvent **)param_1;
  local_c8 = (long *)0x0;
  local_b8 = 0;
  local_b0[0] = local_b0[0] & 0xffffffffffffff00;
  local_98 = 0;
  local_90[0] = local_90[0] & 0xffffffffffffff00;
  local_78 = 0;
  local_70[0] = local_70[0] & 0xffffffffffffff00;
                    /* try { // try from 0014f998 to 0014f99b has its CatchHandler @ 0014fe24 */
  FUN_0014d108((string *)&local_20,"name","");
                    /* try { // try from 0014f9ac to 0014f9af has its CatchHandler @ 0014fe04 */
  cVar3 = AEvent::findVariant(pAVar7,(string *)&local_20,(ECVariant *)&local_c8);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (cVar3 != '\0') {
                    /* try { // try from 0014f9dc to 0014fa5b has its CatchHandler @ 0014fe24 */
    ecVarCast<std::__cxx11::string>((ECVariant *)&local_c8);
    uVar2 = local_b0[0];
    puVar1 = local_c0;
    if (local_60 == local_50) {
      sVar6 = local_58;
      if (local_58 != 0) {
        if (local_58 == 1) {
          *(undefined1 *)local_c0 = (undefined1)local_50[0];
          sVar6 = local_58;
        }
        else {
          memcpy(local_c0,local_60,local_58);
          sVar6 = local_58;
        }
      }
      *(undefined1 *)((long)local_c0 + sVar6) = 0;
      local_b8 = sVar6;
    }
    else {
      if (local_c0 != local_b0) {
        local_c0 = local_60;
        local_b8 = local_58;
        local_b0[0] = local_50[0];
        if (puVar1 != (ulong *)0x0) {
          local_60 = puVar1;
          local_50[0] = uVar2;
          goto LAB_0014fa1c;
        }
      }
      local_b0[0] = local_50[0];
      local_b8 = local_58;
      local_c0 = local_60;
      local_60 = local_50;
    }
LAB_0014fa1c:
    local_58 = 0;
    *(undefined1 *)local_60 = 0;
    if (local_60 != local_50) {
      operator_delete(local_60);
    }
    local_20 = local_10;
    pAVar7 = *(AEvent **)param_1;
    FUN_0014d108((string *)&local_20,"adddress","");
                    /* try { // try from 0014fa68 to 0014fa6b has its CatchHandler @ 0014fe2c */
    cVar3 = AEvent::findVariant(pAVar7,(string *)&local_20,(ECVariant *)&local_c8);
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
    if (cVar3 != '\0') {
                    /* try { // try from 0014fa98 to 0014fb17 has its CatchHandler @ 0014fe24 */
      ecVarCast<std::__cxx11::string>((ECVariant *)&local_c8);
      uVar2 = local_90[0];
      puVar1 = local_a0;
      if (local_40 == local_30) {
        sVar6 = local_38;
        if (local_38 != 0) {
          if (local_38 == 1) {
            *(undefined1 *)local_a0 = (undefined1)local_30[0];
            sVar6 = local_38;
          }
          else {
            memcpy(local_a0,local_40,local_38);
            sVar6 = local_38;
          }
        }
        *(undefined1 *)((long)local_a0 + sVar6) = 0;
        local_98 = sVar6;
      }
      else {
        if (local_a0 != local_90) {
          local_a0 = local_40;
          local_98 = local_38;
          local_90[0] = local_30[0];
          if (puVar1 != (ulong *)0x0) {
            local_40 = puVar1;
            local_30[0] = uVar2;
            goto LAB_0014fad8;
          }
        }
        local_90[0] = local_30[0];
        local_98 = local_38;
        local_a0 = local_40;
        local_40 = local_30;
      }
LAB_0014fad8:
      local_38 = 0;
      *(undefined1 *)local_40 = 0;
      if (local_40 != local_30) {
        operator_delete(local_40);
      }
      local_20 = local_10;
      pAVar7 = *(AEvent **)param_1;
      FUN_0014d108((string *)&local_20,&DAT_0019a1b0,&DAT_0019a1b3);
                    /* try { // try from 0014fb24 to 0014fb27 has its CatchHandler @ 0014fd8c */
      cVar3 = AEvent::findVariant(pAVar7,(string *)&local_20,(ECVariant *)&local_c8);
      if (local_20 != local_10) {
        operator_delete(local_20);
      }
      if (cVar3 != '\0') {
                    /* try { // try from 0014fb50 to 0014fcff has its CatchHandler @ 0014fe24 */
        ecVarCast<std::__cxx11::string>((ECVariant *)&local_c8);
        uVar2 = local_70[0];
        puVar1 = local_80;
        if (local_20 == local_10) {
          sVar6 = local_18;
          if (local_18 != 0) {
            if (local_18 == 1) {
              *(undefined1 *)local_80 = (undefined1)local_10[0];
              sVar6 = local_18;
            }
            else {
              memcpy(local_80,local_20,local_18);
              sVar6 = local_18;
            }
          }
          *(undefined1 *)((long)local_80 + sVar6) = 0;
          local_78 = sVar6;
        }
        else {
          if (local_80 != local_70) {
            local_80 = local_20;
            local_78 = local_18;
            local_70[0] = local_10[0];
            if (puVar1 != (ulong *)0x0) {
              local_20 = puVar1;
              local_10[0] = uVar2;
              goto LAB_0014fb90;
            }
          }
          local_70[0] = local_10[0];
          local_78 = local_18;
          local_80 = local_20;
          local_20 = local_10;
        }
LAB_0014fb90:
        local_18 = 0;
        *(undefined1 *)local_20 = 0;
        if (local_20 != local_10) {
          operator_delete(local_20);
        }
        plVar5 = (long *)CarbitECSDK::ECSDK::getInstance();
        iVar4 = (**(code **)(*plVar5 + 0x220))(plVar5,local_c0,local_a0,local_80);
        if (iVar4 == 0) {
          ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleSendCarBlueTooth successfully");
        }
        else {
          ecLog(0x10,1,"DEBUG",
                "[ECSDKAPPManagerImpl]:handleSendCarBlueTooth failed, return value: %d",iVar4);
        }
        goto LAB_0014fc0c;
      }
    }
  }
  ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleSendCarBlueTooth_find Variant failed");
  iVar4 = -2;
LAB_0014fc0c:
  if (local_80 != local_70) {
    operator_delete(local_80);
  }
  if (local_a0 != local_90) {
    operator_delete(local_a0);
  }
  if (local_c0 != local_b0) {
    operator_delete(local_c0);
  }
  if (local_c8 != (long *)0x0) {
    (**(code **)(*local_c8 + 8))();
  }
  return iVar4;
}

