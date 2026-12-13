// 功能：ECCallback：处理 PhoneAppMusicInfo 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onPhoneAppMusicInfo
// address: 0x142fe0
// body: available
// range: 0x142fe0-0x14349f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onPhoneAppMusicInfo(CarbitECSDK::ECAppMusicInfo const&) */

void __thiscall
ECSDKFrameWork::ECCallback::onPhoneAppMusicInfo(ECCallback *this,ECAppMusicInfo *param_1)

{
  ECMutex *this_00;
  ulong *puVar1;
  ulong uVar2;
  size_t sVar3;
  long lVar4;
  char *pcVar5;
  code *pcVar6;
  char *pcVar7;
  ulong *local_110;
  size_t local_108;
  ulong local_100 [2];
  ulong *local_f0;
  size_t local_e8;
  ulong local_e0 [2];
  ulong *local_d0;
  size_t local_c8;
  ulong local_c0 [2];
  ulong *local_b0;
  size_t local_a8;
  ulong local_a0 [2];
  undefined4 local_90 [2];
  ulong *local_88;
  size_t local_80;
  ulong local_78 [2];
  ulong *local_68;
  size_t local_60;
  ulong local_58 [2];
  ulong *local_48;
  size_t local_40;
  ulong local_38 [2];
  ulong *local_28;
  size_t local_20;
  ulong local_18 [2];
  undefined8 local_8;
  
  local_68 = local_58;
  pcVar7 = *(char **)(param_1 + 8);
  local_88 = local_78;
  local_90[0] = *(undefined4 *)param_1;
  local_48 = local_38;
  local_28 = local_18;
  local_110 = local_100;
  local_80 = 0;
  local_78[0] = local_78[0] & 0xffffffffffffff00;
  local_60 = 0;
  pcVar5 = (char *)0xffffffffffffffff;
  local_58[0] = local_58[0] & 0xffffffffffffff00;
  local_40 = 0;
  local_38[0] = local_38[0] & 0xffffffffffffff00;
  local_20 = 0;
  local_18[0] = local_18[0] & 0xffffffffffffff00;
  if (pcVar7 != (char *)0x0) {
    sVar3 = strlen(pcVar7);
    pcVar5 = pcVar7 + sVar3;
  }
                    /* try { // try from 0014305c to 00143267 has its CatchHandler @ 00143508 */
  FUN_0013fe10(&local_110,pcVar7,pcVar5);
  uVar2 = local_78[0];
  puVar1 = local_88;
  if (local_110 == local_100) {
    if (local_108 != 0) {
      if (local_108 == 1) {
        *(undefined1 *)local_88 = (undefined1)local_100[0];
      }
      else {
        memcpy(local_88,local_110,local_108);
      }
    }
    *(undefined1 *)((long)local_88 + local_108) = 0;
    local_80 = local_108;
  }
  else {
    if (local_88 != local_78) {
      local_88 = local_110;
      local_80 = local_108;
      local_78[0] = local_100[0];
      if (puVar1 != (ulong *)0x0) {
        local_110 = puVar1;
        local_100[0] = uVar2;
        goto LAB_0014309c;
      }
    }
    local_78[0] = local_100[0];
    local_80 = local_108;
    local_88 = local_110;
    local_110 = local_100;
  }
LAB_0014309c:
  local_108 = 0;
  *(undefined1 *)local_110 = 0;
  if (local_110 != local_100) {
    operator_delete(local_110);
  }
  pcVar7 = *(char **)(param_1 + 0x10);
  local_f0 = local_e0;
  pcVar5 = (char *)0xffffffffffffffff;
  if (pcVar7 != (char *)0x0) {
    sVar3 = strlen(pcVar7);
    pcVar5 = pcVar7 + sVar3;
  }
  FUN_0013fe10(&local_f0,pcVar7,pcVar5);
  uVar2 = local_58[0];
  puVar1 = local_68;
  if (local_f0 == local_e0) {
    if (local_e8 != 0) {
      if (local_e8 == 1) {
        *(undefined1 *)local_68 = (undefined1)local_e0[0];
      }
      else {
        memcpy(local_68,local_f0,local_e8);
      }
    }
    *(undefined1 *)((long)local_68 + local_e8) = 0;
    local_60 = local_e8;
  }
  else {
    if (local_68 != local_58) {
      local_68 = local_f0;
      local_60 = local_e8;
      local_58[0] = local_e0[0];
      if (puVar1 != (ulong *)0x0) {
        local_f0 = puVar1;
        local_e0[0] = uVar2;
        goto LAB_00143124;
      }
    }
    local_58[0] = local_e0[0];
    local_60 = local_e8;
    local_68 = local_f0;
    local_f0 = local_e0;
  }
LAB_00143124:
  local_e8 = 0;
  *(undefined1 *)local_f0 = 0;
  if (local_f0 != local_e0) {
    operator_delete(local_f0);
  }
  pcVar7 = *(char **)(param_1 + 0x18);
  local_d0 = local_c0;
  pcVar5 = (char *)0xffffffffffffffff;
  if (pcVar7 != (char *)0x0) {
    sVar3 = strlen(pcVar7);
    pcVar5 = pcVar7 + sVar3;
  }
  FUN_0013fe10(&local_d0,pcVar7,pcVar5);
  uVar2 = local_38[0];
  puVar1 = local_48;
  if (local_d0 == local_c0) {
    if (local_c8 != 0) {
      if (local_c8 == 1) {
        *(undefined1 *)local_48 = (undefined1)local_c0[0];
      }
      else {
        memcpy(local_48,local_d0,local_c8);
      }
    }
    *(undefined1 *)((long)local_48 + local_c8) = 0;
    local_40 = local_c8;
  }
  else {
    if (local_48 != local_38) {
      local_48 = local_d0;
      local_40 = local_c8;
      local_38[0] = local_c0[0];
      if (puVar1 != (ulong *)0x0) {
        local_d0 = puVar1;
        local_c0[0] = uVar2;
        goto LAB_001431ac;
      }
    }
    local_38[0] = local_c0[0];
    local_40 = local_c8;
    local_48 = local_d0;
    local_d0 = local_c0;
  }
LAB_001431ac:
  local_c8 = 0;
  *(undefined1 *)local_d0 = 0;
  if (local_d0 != local_c0) {
    operator_delete(local_d0);
  }
  pcVar7 = *(char **)(param_1 + 0x20);
  local_b0 = local_a0;
  pcVar5 = (char *)0xffffffffffffffff;
  if (pcVar7 != (char *)0x0) {
    sVar3 = strlen(pcVar7);
    pcVar5 = pcVar7 + sVar3;
  }
  FUN_0013fe10(&local_b0,pcVar7,pcVar5);
  uVar2 = local_18[0];
  puVar1 = local_28;
  if (local_b0 == local_a0) {
    if (local_a8 != 0) {
      if (local_a8 == 1) {
        *(undefined1 *)local_28 = (undefined1)local_a0[0];
      }
      else {
        memcpy(local_28,local_b0,local_a8);
      }
    }
    *(undefined1 *)((long)local_28 + local_a8) = 0;
    local_20 = local_a8;
  }
  else {
    if (local_28 != local_18) {
      local_28 = local_b0;
      local_20 = local_a8;
      local_18[0] = local_a0[0];
      if (puVar1 != (ulong *)0x0) {
        local_b0 = puVar1;
        local_a0[0] = uVar2;
        goto LAB_00143234;
      }
    }
    local_18[0] = local_a0[0];
    local_20 = local_a8;
    local_28 = local_b0;
    local_b0 = local_a0;
  }
LAB_00143234:
  local_a8 = 0;
  *(undefined1 *)local_b0 = 0;
  if (local_b0 != local_a0) {
    operator_delete(local_b0);
  }
  local_8 = *(undefined8 *)(param_1 + 0x28);
  lVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(lVar4 + 0x1d0);
  ECMutex::shareLock(this_00);
                    /* try { // try from 00143268 to 00143277 has its CatchHandler @ 001434a0 */
  lVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar4 + 0x1c8) == 0) {
                    /* try { // try from 00143380 to 00143383 has its CatchHandler @ 001434a0 */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onPhoneAppMusicInfo");
    ECMutex::shareUnlock(this_00);
  }
  else {
    lVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar6 = *(code **)(**(long **)(lVar4 + 0x1c8) + 0x28);
    if (pcVar6 != IECAPPManagerListener::onPhoneAppMusicInfo) {
                    /* try { // try from 00143448 to 0014344b has its CatchHandler @ 001434a0 */
      (*pcVar6)(*(long **)(lVar4 + 0x1c8),local_90);
    }
    ECMutex::shareUnlock(this_00);
  }
                    /* try { // try from 001432b4 to 001432b7 has its CatchHandler @ 00143508 */
  ecLog(0x10,1,"DEBUG","[ECCallback]onPhoneAppMusicInfo end");
  if (local_28 != local_18) {
    operator_delete(local_28);
  }
  if (local_48 != local_38) {
    operator_delete(local_48);
  }
  if (local_68 != local_58) {
    operator_delete(local_68);
  }
  if (local_88 != local_78) {
    operator_delete(local_88);
  }
  return;
}

