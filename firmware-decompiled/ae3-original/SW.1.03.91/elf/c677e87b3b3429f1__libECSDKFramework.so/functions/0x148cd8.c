// 功能：ECCallback：处理 OTAUpdateCheckResult 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onOTAUpdateCheckResult
// address: 0x148cd8
// body: available
// range: 0x148cd8-0x14962b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onOTAUpdateCheckResult(CarbitECSDK::ECOTAUpdateSoftware const*, int,
   CarbitECSDK::ECOTAUpdateSoftware const*, unsigned int) */

void __thiscall
ECSDKFrameWork::ECCallback::onOTAUpdateCheckResult
          (ECCallback *this,ECOTAUpdateSoftware *param_1,int param_2,ECOTAUpdateSoftware *param_3,
          uint param_4)

{
  ECMutex *this_00;
  size_t sVar1;
  long lVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ECOTAUpdateSoftware *pEVar7;
  char *pcVar8;
  undefined8 *local_190;
  undefined8 *puStack_188;
  undefined8 local_180;
  undefined8 *local_178;
  undefined8 *local_170;
  undefined8 uStack_168;
  undefined1 *local_160 [2];
  undefined1 auStack_150 [16];
  undefined1 *local_140 [2];
  undefined1 auStack_130 [16];
  undefined8 local_120;
  undefined4 local_118;
  undefined1 *local_110 [2];
  undefined1 auStack_100 [16];
  undefined1 *local_f0 [2];
  undefined1 auStack_e0 [16];
  undefined1 *local_d0 [2];
  undefined1 auStack_c0 [16];
  undefined1 *local_b0 [2];
  undefined1 auStack_a0 [16];
  undefined1 *local_90 [2];
  undefined1 auStack_80 [16];
  ECOTAUpdateSoftware local_70;
  undefined1 *local_68 [2];
  undefined1 auStack_58 [16];
  undefined1 *local_48 [2];
  undefined1 auStack_38 [16];
  undefined1 *local_28 [2];
  undefined1 auStack_18 [16];
  ECOTAUpdateSoftware local_8;
  
  ecLog(0x10,1,"DEBUG","[ECCallback]onOTAUpdateCheckResult: length = %d %d",param_2,param_4);
  local_190 = (undefined8 *)0x0;
  puStack_188 = (undefined8 *)0x0;
  local_180 = 0;
  local_178 = (undefined8 *)0x0;
  local_170 = (undefined8 *)0x0;
  uStack_168 = 0;
  if (0 < param_2) {
    pEVar7 = param_1 + (ulong)(param_2 - 1) * 0x70 + 0x70;
    do {
      pcVar8 = *(char **)param_1;
      pcVar3 = (char *)0xffffffffffffffff;
      local_160[0] = auStack_150;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar3 = pcVar8 + sVar1;
      }
                    /* try { // try from 00148d90 to 00148f57 has its CatchHandler @ 00149684 */
      FUN_0013fe10((ECOTAUpdateSoftware *)local_160,pcVar8,pcVar3);
      pcVar8 = *(char **)(param_1 + 8);
      pcVar3 = (char *)0xffffffffffffffff;
      local_140[0] = auStack_130;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar3 = pcVar8 + sVar1;
      }
      FUN_0013fe10(local_140,pcVar8,pcVar3);
      pcVar8 = *(char **)(param_1 + 0x20);
      local_110[0] = auStack_100;
      local_118 = *(undefined4 *)(param_1 + 0x18);
      local_120 = *(undefined8 *)(param_1 + 0x10);
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar3 = pcVar8 + sVar1;
      }
      FUN_0013fe10(local_110,pcVar8,pcVar3);
      pcVar8 = *(char **)(param_1 + 0x28);
      local_f0[0] = auStack_e0;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar3 = pcVar8 + sVar1;
      }
      FUN_0013fe10(local_f0,pcVar8,pcVar3);
      pcVar8 = *(char **)(param_1 + 0x30);
      local_d0[0] = auStack_c0;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar3 = pcVar8 + sVar1;
      }
      FUN_0013fe10(local_d0,pcVar8,pcVar3);
      pcVar8 = *(char **)(param_1 + 0x38);
      local_b0[0] = auStack_a0;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar3 = pcVar8 + sVar1;
      }
      FUN_0013fe10(local_b0,pcVar8,pcVar3);
      pcVar8 = *(char **)(param_1 + 0x40);
      local_90[0] = auStack_80;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar3 = pcVar8 + sVar1;
      }
      FUN_0013fe10(local_90,pcVar8,pcVar3);
      pcVar8 = *(char **)(param_1 + 0x50);
      local_68[0] = auStack_58;
      local_70 = param_1[0x48];
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar3 = pcVar8 + sVar1;
      }
      FUN_0013fe10(local_68,pcVar8,pcVar3);
      pcVar8 = *(char **)(param_1 + 0x58);
      local_48[0] = auStack_38;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar3 = pcVar8 + sVar1;
      }
      FUN_0013fe10(local_48,pcVar8,pcVar3);
      pcVar8 = *(char **)(param_1 + 0x60);
      local_28[0] = auStack_18;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar3 = pcVar8 + sVar1;
      }
      FUN_0013fe10(local_28,pcVar8,pcVar3);
      local_8 = param_1[0x68];
                    /* try { // try from 00148f68 to 00148f6b has its CatchHandler @ 0014966c */
      std::
      vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
      ::emplace_back<ECSDKFrameWork::ECOTAUpdateSoftware>
                ((vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
                  *)&local_190,(ECOTAUpdateSoftware *)local_160);
      if (local_28[0] != auStack_18) {
        operator_delete(local_28[0]);
      }
      if (local_48[0] != auStack_38) {
        operator_delete(local_48[0]);
      }
      if (local_68[0] != auStack_58) {
        operator_delete(local_68[0]);
      }
      if (local_90[0] != auStack_80) {
        operator_delete(local_90[0]);
      }
      if (local_b0[0] != auStack_a0) {
        operator_delete(local_b0[0]);
      }
      if (local_d0[0] != auStack_c0) {
        operator_delete(local_d0[0]);
      }
      if (local_f0[0] != auStack_e0) {
        operator_delete(local_f0[0]);
      }
      if (local_110[0] != auStack_100) {
        operator_delete(local_110[0]);
      }
      if (local_140[0] != auStack_130) {
        operator_delete(local_140[0]);
      }
      if (local_160[0] != auStack_150) {
        operator_delete(local_160[0]);
      }
      param_1 = param_1 + 0x70;
    } while (param_1 != pEVar7);
  }
  if (param_4 != 0) {
    uVar6 = 0;
    do {
      pcVar8 = *(char **)param_3;
      pcVar3 = (char *)0xffffffffffffffff;
      local_160[0] = auStack_150;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar3 = pcVar8 + sVar1;
      }
                    /* try { // try from 0014908c to 00149277 has its CatchHandler @ 00149684 */
      FUN_0013fe10((ECOTAUpdateSoftware *)local_160,pcVar8,pcVar3);
      pcVar8 = *(char **)(param_3 + 8);
      pcVar3 = (char *)0xffffffffffffffff;
      local_140[0] = auStack_130;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar3 = pcVar8 + sVar1;
      }
      FUN_0013fe10(local_140,pcVar8,pcVar3);
      pcVar8 = *(char **)(param_3 + 0x20);
      local_110[0] = auStack_100;
      local_118 = *(undefined4 *)(param_3 + 0x18);
      local_120 = *(undefined8 *)(param_3 + 0x10);
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar3 = pcVar8 + sVar1;
      }
      FUN_0013fe10(local_110,pcVar8,pcVar3);
      pcVar8 = *(char **)(param_3 + 0x28);
      local_f0[0] = auStack_e0;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar3 = pcVar8 + sVar1;
      }
      FUN_0013fe10(local_f0,pcVar8,pcVar3);
      pcVar8 = *(char **)(param_3 + 0x30);
      local_d0[0] = auStack_c0;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar3 = pcVar8 + sVar1;
      }
      FUN_0013fe10(local_d0,pcVar8,pcVar3);
      pcVar8 = *(char **)(param_3 + 0x38);
      local_b0[0] = auStack_a0;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar3 = pcVar8 + sVar1;
      }
      FUN_0013fe10(local_b0,pcVar8,pcVar3);
      pcVar8 = *(char **)(param_3 + 0x40);
      local_90[0] = auStack_80;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar3 = pcVar8 + sVar1;
      }
      FUN_0013fe10(local_90,pcVar8,pcVar3);
      pcVar8 = *(char **)(param_3 + 0x50);
      local_68[0] = auStack_58;
      local_70 = param_3[0x48];
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar3 = pcVar8 + sVar1;
      }
      FUN_0013fe10(local_68,pcVar8,pcVar3);
      pcVar8 = *(char **)(param_3 + 0x58);
      local_48[0] = auStack_38;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar3 = pcVar8 + sVar1;
      }
      FUN_0013fe10(local_48,pcVar8,pcVar3);
      pcVar8 = *(char **)(param_3 + 0x60);
      local_28[0] = auStack_18;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar3 = pcVar8 + sVar1;
      }
      FUN_0013fe10(local_28,pcVar8,pcVar3);
      local_8 = param_3[0x68];
                    /* try { // try from 00149288 to 0014928b has its CatchHandler @ 00149654 */
      std::
      vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
      ::emplace_back<ECSDKFrameWork::ECOTAUpdateSoftware>
                ((vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
                  *)&local_178,(ECOTAUpdateSoftware *)local_160);
      if (local_28[0] != auStack_18) {
        operator_delete(local_28[0]);
      }
      if (local_48[0] != auStack_38) {
        operator_delete(local_48[0]);
      }
      if (local_68[0] != auStack_58) {
        operator_delete(local_68[0]);
      }
      if (local_90[0] != auStack_80) {
        operator_delete(local_90[0]);
      }
      if (local_b0[0] != auStack_a0) {
        operator_delete(local_b0[0]);
      }
      if (local_d0[0] != auStack_c0) {
        operator_delete(local_d0[0]);
      }
      if (local_f0[0] != auStack_e0) {
        operator_delete(local_f0[0]);
      }
      if (local_110[0] != auStack_100) {
        operator_delete(local_110[0]);
      }
      if (local_140[0] != auStack_130) {
        operator_delete(local_140[0]);
      }
      if (local_160[0] != auStack_150) {
        operator_delete(local_160[0]);
      }
      uVar6 = uVar6 + 1;
      param_3 = param_3 + 0x70;
    } while (uVar6 != param_4);
  }
                    /* try { // try from 00149364 to 0014937b has its CatchHandler @ 00149684 */
  lVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(lVar2 + 0x150);
  ECMutex::shareLock(this_00);
                    /* try { // try from 00149384 to 001493bf has its CatchHandler @ 0014962c */
  lVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar2 + 0x148) == 0) {
                    /* try { // try from 0014961c to 0014961f has its CatchHandler @ 0014962c */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null","ECSDKFrameContext::getInstance()->mOTAListener",
          "onOTAUpdateCheckResult");
    ECMutex::shareUnlock(this_00);
  }
  else {
    lVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    (**(code **)(**(long **)(lVar2 + 0x148) + 0x10))
              (*(long **)(lVar2 + 0x148),&local_190,&local_178);
    ECMutex::shareUnlock(this_00);
  }
                    /* try { // try from 001493e8 to 001493eb has its CatchHandler @ 00149684 */
  ecLog(0x10,1,"DEBUG","[ECCallback]onOTAUpdateCheckResult: end");
  puVar5 = local_170;
  puVar4 = local_178;
  if (local_178 != local_170) {
    do {
      if ((undefined8 *)puVar4[0x27] != puVar4 + 0x29) {
        operator_delete((undefined8 *)puVar4[0x27]);
      }
      if ((undefined8 *)puVar4[0x23] != puVar4 + 0x25) {
        operator_delete((undefined8 *)puVar4[0x23]);
      }
      if ((undefined8 *)puVar4[0x1f] != puVar4 + 0x21) {
        operator_delete((undefined8 *)puVar4[0x1f]);
      }
      if ((undefined8 *)puVar4[0x1a] != puVar4 + 0x1c) {
        operator_delete((undefined8 *)puVar4[0x1a]);
      }
      if ((undefined8 *)puVar4[0x16] != puVar4 + 0x18) {
        operator_delete((undefined8 *)puVar4[0x16]);
      }
      if ((undefined8 *)puVar4[0x12] != puVar4 + 0x14) {
        operator_delete((undefined8 *)puVar4[0x12]);
      }
      if ((undefined8 *)puVar4[0xe] != puVar4 + 0x10) {
        operator_delete((undefined8 *)puVar4[0xe]);
      }
      if ((undefined8 *)puVar4[10] != puVar4 + 0xc) {
        operator_delete((undefined8 *)puVar4[10]);
      }
      if ((undefined8 *)puVar4[4] != puVar4 + 6) {
        operator_delete((undefined8 *)puVar4[4]);
      }
      if ((undefined8 *)*puVar4 != puVar4 + 2) {
        operator_delete((undefined8 *)*puVar4);
      }
      puVar4 = puVar4 + 0x2c;
    } while (puVar5 != puVar4);
    puVar5 = local_178;
  }
  if (puVar5 != (undefined8 *)0x0) {
    operator_delete(puVar5);
  }
  puVar5 = puStack_188;
  puVar4 = local_190;
  if (local_190 != puStack_188) {
    do {
      if ((undefined8 *)puVar4[0x27] != puVar4 + 0x29) {
        operator_delete((undefined8 *)puVar4[0x27]);
      }
      if ((undefined8 *)puVar4[0x23] != puVar4 + 0x25) {
        operator_delete((undefined8 *)puVar4[0x23]);
      }
      if ((undefined8 *)puVar4[0x1f] != puVar4 + 0x21) {
        operator_delete((undefined8 *)puVar4[0x1f]);
      }
      if ((undefined8 *)puVar4[0x1a] != puVar4 + 0x1c) {
        operator_delete((undefined8 *)puVar4[0x1a]);
      }
      if ((undefined8 *)puVar4[0x16] != puVar4 + 0x18) {
        operator_delete((undefined8 *)puVar4[0x16]);
      }
      if ((undefined8 *)puVar4[0x12] != puVar4 + 0x14) {
        operator_delete((undefined8 *)puVar4[0x12]);
      }
      if ((undefined8 *)puVar4[0xe] != puVar4 + 0x10) {
        operator_delete((undefined8 *)puVar4[0xe]);
      }
      if ((undefined8 *)puVar4[10] != puVar4 + 0xc) {
        operator_delete((undefined8 *)puVar4[10]);
      }
      if ((undefined8 *)puVar4[4] != puVar4 + 6) {
        operator_delete((undefined8 *)puVar4[4]);
      }
      if ((undefined8 *)*puVar4 != puVar4 + 2) {
        operator_delete((undefined8 *)*puVar4);
      }
      puVar4 = puVar4 + 0x2c;
    } while (puVar5 != puVar4);
    puVar5 = local_190;
  }
  if (puVar5 != (undefined8 *)0x0) {
    operator_delete(puVar5);
  }
  return;
}

