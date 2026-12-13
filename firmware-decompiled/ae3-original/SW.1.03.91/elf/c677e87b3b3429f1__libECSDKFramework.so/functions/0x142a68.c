// 功能：ECCallback：处理 PhoneAppHUD 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onPhoneAppHUD
// address: 0x142a68
// body: available
// range: 0x142a68-0x142f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onPhoneAppHUD(CarbitECSDK::ECNavigationHudInfo const&) */

void __thiscall
ECSDKFrameWork::ECCallback::onPhoneAppHUD(ECCallback *this,ECNavigationHudInfo *param_1)

{
  ECMutex *this_00;
  ulong *puVar1;
  ulong uVar2;
  size_t sVar3;
  long lVar4;
  char *pcVar5;
  code *pcVar6;
  char *pcVar7;
  ulong *local_138;
  size_t local_130;
  ulong local_128 [2];
  ulong *local_118;
  size_t local_110;
  ulong local_108 [2];
  ulong *local_f8;
  size_t local_f0;
  ulong local_e8 [2];
  ulong *local_d8;
  size_t local_d0;
  ulong local_c8 [2];
  undefined4 local_b8 [2];
  ulong *local_b0;
  size_t local_a8;
  ulong local_a0 [2];
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  ulong *local_78;
  size_t local_70;
  ulong local_68 [2];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  ulong *local_40;
  size_t local_38;
  ulong local_30 [2];
  ulong *local_20;
  size_t local_18;
  ulong local_10 [2];
  
  ecLog(0x10,1,"DEBUG","[ECCallback]onPhoneAppHUD_start");
  pcVar7 = *(char **)(param_1 + 8);
  local_b8[0] = *(undefined4 *)param_1;
  local_78 = local_68;
  local_b0 = local_a0;
  local_40 = local_30;
  local_20 = local_10;
  local_138 = local_128;
  local_a8 = 0;
  local_a0[0] = local_a0[0] & 0xffffffffffffff00;
  local_70 = 0;
  pcVar5 = (char *)0xffffffffffffffff;
  local_68[0] = local_68[0] & 0xffffffffffffff00;
  local_38 = 0;
  local_30[0] = local_30[0] & 0xffffffffffffff00;
  local_18 = 0;
  local_10[0] = local_10[0] & 0xffffffffffffff00;
  if (pcVar7 != (char *)0x0) {
    sVar3 = strlen(pcVar7);
    pcVar5 = pcVar7 + sVar3;
  }
                    /* try { // try from 00142b04 to 00142d37 has its CatchHandler @ 00142fd8 */
  FUN_0013fe10(&local_138,pcVar7,pcVar5);
  uVar2 = local_a0[0];
  puVar1 = local_b0;
  if (local_138 == local_128) {
    if (local_130 != 0) {
      if (local_130 == 1) {
        *(undefined1 *)local_b0 = (undefined1)local_128[0];
      }
      else {
        memcpy(local_b0,local_138,local_130);
      }
    }
    *(undefined1 *)((long)local_b0 + local_130) = 0;
    local_a8 = local_130;
  }
  else {
    if (local_b0 != local_a0) {
      local_b0 = local_138;
      local_a8 = local_130;
      local_a0[0] = local_128[0];
      if (puVar1 != (ulong *)0x0) {
        local_138 = puVar1;
        local_128[0] = uVar2;
        goto LAB_00142b44;
      }
    }
    local_a0[0] = local_128[0];
    local_a8 = local_130;
    local_b0 = local_138;
    local_138 = local_128;
  }
LAB_00142b44:
  local_130 = 0;
  *(undefined1 *)local_138 = 0;
  if (local_138 != local_128) {
    operator_delete(local_138);
  }
  pcVar7 = *(char **)(param_1 + 0x28);
  local_90 = *(undefined4 *)(param_1 + 0x10);
  uStack_8c = *(undefined4 *)(param_1 + 0x14);
  local_88 = *(undefined4 *)(param_1 + 0x18);
  uStack_84 = *(undefined4 *)(param_1 + 0x1c);
  local_80 = *(undefined4 *)(param_1 + 0x20);
  local_118 = local_108;
  pcVar5 = (char *)0xffffffffffffffff;
  if (pcVar7 != (char *)0x0) {
    sVar3 = strlen(pcVar7);
    pcVar5 = pcVar7 + sVar3;
  }
  FUN_0013fe10(&local_118,pcVar7,pcVar5);
  uVar2 = local_68[0];
  puVar1 = local_78;
  if (local_118 == local_108) {
    if (local_110 != 0) {
      if (local_110 == 1) {
        *(undefined1 *)local_78 = (undefined1)local_108[0];
      }
      else {
        memcpy(local_78,local_118,local_110);
      }
    }
    *(undefined1 *)((long)local_78 + local_110) = 0;
    local_70 = local_110;
  }
  else {
    if (local_78 != local_68) {
      local_78 = local_118;
      local_70 = local_110;
      local_68[0] = local_108[0];
      if (puVar1 != (ulong *)0x0) {
        local_118 = puVar1;
        local_108[0] = uVar2;
        goto LAB_00142be4;
      }
    }
    local_68[0] = local_108[0];
    local_70 = local_110;
    local_78 = local_118;
    local_118 = local_108;
  }
LAB_00142be4:
  local_110 = 0;
  *(undefined1 *)local_118 = 0;
  if (local_118 != local_108) {
    operator_delete(local_118);
  }
  local_58 = *(undefined4 *)(param_1 + 0x30);
  uStack_54 = *(undefined4 *)(param_1 + 0x34);
  local_50 = *(undefined4 *)(param_1 + 0x38);
  uStack_4c = *(undefined4 *)(param_1 + 0x3c);
  local_48 = *(undefined8 *)(param_1 + 0x40);
  pcVar7 = *(char **)(param_1 + 0x48);
  local_f8 = local_e8;
  pcVar5 = (char *)0xffffffffffffffff;
  if (pcVar7 != (char *)0x0) {
    sVar3 = strlen(pcVar7);
    pcVar5 = pcVar7 + sVar3;
  }
  FUN_0013fe10(&local_f8,pcVar7,pcVar5);
  uVar2 = local_30[0];
  puVar1 = local_40;
  if (local_f8 == local_e8) {
    if (local_f0 != 0) {
      if (local_f0 == 1) {
        *(undefined1 *)local_40 = (undefined1)local_e8[0];
      }
      else {
        memcpy(local_40,local_f8,local_f0);
      }
    }
    *(undefined1 *)((long)local_40 + local_f0) = 0;
    local_38 = local_f0;
  }
  else {
    if (local_40 != local_30) {
      local_40 = local_f8;
      local_38 = local_f0;
      local_30[0] = local_e8[0];
      if (puVar1 != (ulong *)0x0) {
        local_f8 = puVar1;
        local_e8[0] = uVar2;
        goto LAB_00142c84;
      }
    }
    local_30[0] = local_e8[0];
    local_38 = local_f0;
    local_40 = local_f8;
    local_f8 = local_e8;
  }
LAB_00142c84:
  local_f0 = 0;
  *(undefined1 *)local_f8 = 0;
  if (local_f8 != local_e8) {
    operator_delete(local_f8);
  }
  pcVar7 = *(char **)(param_1 + 0x50);
  local_d8 = local_c8;
  pcVar5 = (char *)0xffffffffffffffff;
  if (pcVar7 != (char *)0x0) {
    sVar3 = strlen(pcVar7);
    pcVar5 = pcVar7 + sVar3;
  }
  FUN_0013fe10(&local_d8,pcVar7,pcVar5);
  uVar2 = local_10[0];
  puVar1 = local_20;
  if (local_d8 == local_c8) {
    if (local_d0 != 0) {
      if (local_d0 == 1) {
        *(undefined1 *)local_20 = (undefined1)local_c8[0];
      }
      else {
        memcpy(local_20,local_d8,local_d0);
      }
    }
    *(undefined1 *)((long)local_20 + local_d0) = 0;
    local_18 = local_d0;
  }
  else {
    if (local_20 != local_10) {
      local_20 = local_d8;
      local_18 = local_d0;
      local_10[0] = local_c8[0];
      if (puVar1 != (ulong *)0x0) {
        local_d8 = puVar1;
        local_c8[0] = uVar2;
        goto LAB_00142d0c;
      }
    }
    local_10[0] = local_c8[0];
    local_18 = local_d0;
    local_20 = local_d8;
    local_d8 = local_c8;
  }
LAB_00142d0c:
  local_d0 = 0;
  *(undefined1 *)local_d8 = 0;
  if (local_d8 != local_c8) {
    operator_delete(local_d8);
  }
  lVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(lVar4 + 0x1d0);
  ECMutex::shareLock(this_00);
                    /* try { // try from 00142d38 to 00142d47 has its CatchHandler @ 00142f70 */
  lVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar4 + 0x1c8) == 0) {
                    /* try { // try from 00142e4c to 00142e4f has its CatchHandler @ 00142f70 */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onPhoneAppHUD");
    ECMutex::shareUnlock(this_00);
  }
  else {
    lVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar6 = *(code **)(**(long **)(lVar4 + 0x1c8) + 0x18);
    if (pcVar6 != IECAPPManagerListener::onPhoneAppHUD) {
                    /* try { // try from 00142f18 to 00142f1b has its CatchHandler @ 00142f70 */
      (*pcVar6)(*(long **)(lVar4 + 0x1c8),local_b8);
    }
    ECMutex::shareUnlock(this_00);
  }
                    /* try { // try from 00142d80 to 00142d83 has its CatchHandler @ 00142fd8 */
  ecLog(0x10,1,"DEBUG","[ECCallback]onPhoneAppHUD_end");
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  if (local_78 != local_68) {
    operator_delete(local_78);
  }
  if (local_b0 != local_a0) {
    operator_delete(local_b0);
  }
  return;
}

