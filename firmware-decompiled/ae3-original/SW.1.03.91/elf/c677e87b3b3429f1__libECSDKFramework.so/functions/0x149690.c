// 功能：ECCallback：处理 OTAUpdateRequestDownload 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECCallback::onOTAUpdateRequestDownload
// address: 0x149690
// body: available
// range: 0x149690-0x149b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECCallback::onOTAUpdateRequestDownload(CarbitECSDK::ECOTAUpdateSoftware const*,
   int) */

void __thiscall
ECSDKFrameWork::ECCallback::onOTAUpdateRequestDownload
          (ECCallback *this,ECOTAUpdateSoftware *param_1,int param_2)

{
  ECMutex *this_00;
  size_t sVar1;
  long lVar2;
  char *pcVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  char *pcVar7;
  ECOTAUpdateSoftware *pEVar8;
  undefined8 *local_178;
  undefined8 *puStack_170;
  undefined8 local_168;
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
  
  ecLog(0x10,1,"DEBUG","[ECCallback]onOTAUpdateRequestDownload: length = %d",param_2);
  local_178 = (undefined8 *)0x0;
  puStack_170 = (undefined8 *)0x0;
  local_168 = 0;
  if (0 < param_2) {
    pEVar8 = param_1 + (ulong)(param_2 - 1) * 0x70 + 0x70;
    do {
      pcVar7 = *(char **)param_1;
      pcVar3 = (char *)0xffffffffffffffff;
      local_160[0] = auStack_150;
      if (pcVar7 != (char *)0x0) {
        sVar1 = strlen(pcVar7);
        pcVar3 = pcVar7 + sVar1;
      }
                    /* try { // try from 00149734 to 001498d3 has its CatchHandler @ 00149b98 */
      FUN_0013fe10((ECOTAUpdateSoftware *)local_160,pcVar7,pcVar3);
      pcVar7 = *(char **)(param_1 + 8);
      pcVar3 = (char *)0xffffffffffffffff;
      local_140[0] = auStack_130;
      if (pcVar7 != (char *)0x0) {
        sVar1 = strlen(pcVar7);
        pcVar3 = pcVar7 + sVar1;
      }
      FUN_0013fe10(local_140,pcVar7,pcVar3);
      pcVar7 = *(char **)(param_1 + 0x20);
      pcVar3 = (char *)0xffffffffffffffff;
      local_118 = *(undefined4 *)(param_1 + 0x18);
      local_120 = *(undefined8 *)(param_1 + 0x10);
      local_110[0] = auStack_100;
      if (pcVar7 != (char *)0x0) {
        sVar1 = strlen(pcVar7);
        pcVar3 = pcVar7 + sVar1;
      }
      FUN_0013fe10(local_110,pcVar7,pcVar3);
      pcVar7 = *(char **)(param_1 + 0x28);
      local_f0[0] = auStack_e0;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar7 != (char *)0x0) {
        sVar1 = strlen(pcVar7);
        pcVar3 = pcVar7 + sVar1;
      }
      FUN_0013fe10(local_f0,pcVar7,pcVar3);
      pcVar7 = *(char **)(param_1 + 0x30);
      local_d0[0] = auStack_c0;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar7 != (char *)0x0) {
        sVar1 = strlen(pcVar7);
        pcVar3 = pcVar7 + sVar1;
      }
      FUN_0013fe10(local_d0,pcVar7,pcVar3);
      pcVar7 = *(char **)(param_1 + 0x38);
      local_b0[0] = auStack_a0;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar7 != (char *)0x0) {
        sVar1 = strlen(pcVar7);
        pcVar3 = pcVar7 + sVar1;
      }
      FUN_0013fe10(local_b0,pcVar7,pcVar3);
      pcVar7 = *(char **)(param_1 + 0x40);
      local_90[0] = auStack_80;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar7 != (char *)0x0) {
        sVar1 = strlen(pcVar7);
        pcVar3 = pcVar7 + sVar1;
      }
      FUN_0013fe10(local_90,pcVar7,pcVar3);
      pcVar7 = *(char **)(param_1 + 0x50);
      local_68[0] = auStack_58;
      local_70 = param_1[0x48];
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar7 != (char *)0x0) {
        sVar1 = strlen(pcVar7);
        pcVar3 = pcVar7 + sVar1;
      }
      FUN_0013fe10(local_68,pcVar7,pcVar3);
      pcVar7 = *(char **)(param_1 + 0x58);
      local_48[0] = auStack_38;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar7 != (char *)0x0) {
        sVar1 = strlen(pcVar7);
        pcVar3 = pcVar7 + sVar1;
      }
      FUN_0013fe10(local_48,pcVar7,pcVar3);
      pcVar7 = *(char **)(param_1 + 0x60);
      local_28[0] = auStack_18;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar7 != (char *)0x0) {
        sVar1 = strlen(pcVar7);
        pcVar3 = pcVar7 + sVar1;
      }
      FUN_0013fe10(local_28,pcVar7,pcVar3);
      local_8 = param_1[0x68];
                    /* try { // try from 001498e4 to 001498e7 has its CatchHandler @ 00149b78 */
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
      param_1 = param_1 + 0x70;
    } while (param_1 != pEVar8);
  }
                    /* try { // try from 001499b4 to 001499c7 has its CatchHandler @ 00149b98 */
  lVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(lVar2 + 0x150);
  ECMutex::shareLock(this_00);
                    /* try { // try from 001499cc to 001499df has its CatchHandler @ 00149ba0 */
  lVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar2 + 0x148) == 0) {
                    /* try { // try from 00149b58 to 00149b5b has its CatchHandler @ 00149ba0 */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null","ECSDKFrameContext::getInstance()->mOTAListener",
          "onOTAUpdateRequestDownload");
    ECMutex::shareUnlock(this_00);
  }
  else {
    lVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar4 = *(code **)(**(long **)(lVar2 + 0x148) + 0x18);
    if (pcVar4 != IECOTAManagerListener::onOTAUpdateRequestDownload) {
                    /* try { // try from 00149b70 to 00149b73 has its CatchHandler @ 00149ba0 */
      (*pcVar4)(*(long **)(lVar2 + 0x148),&local_178);
    }
    ECMutex::shareUnlock(this_00);
  }
                    /* try { // try from 00149a1c to 00149a1f has its CatchHandler @ 00149b98 */
  ecLog(0x10,1,"DEBUG","[ECCallback]onOTAUpdateRequestDownload: end");
  puVar6 = puStack_170;
  puVar5 = local_178;
  if (local_178 != puStack_170) {
    do {
      if ((undefined8 *)puVar5[0x27] != puVar5 + 0x29) {
        operator_delete((undefined8 *)puVar5[0x27]);
      }
      if ((undefined8 *)puVar5[0x23] != puVar5 + 0x25) {
        operator_delete((undefined8 *)puVar5[0x23]);
      }
      if ((undefined8 *)puVar5[0x1f] != puVar5 + 0x21) {
        operator_delete((undefined8 *)puVar5[0x1f]);
      }
      if ((undefined8 *)puVar5[0x1a] != puVar5 + 0x1c) {
        operator_delete((undefined8 *)puVar5[0x1a]);
      }
      if ((undefined8 *)puVar5[0x16] != puVar5 + 0x18) {
        operator_delete((undefined8 *)puVar5[0x16]);
      }
      if ((undefined8 *)puVar5[0x12] != puVar5 + 0x14) {
        operator_delete((undefined8 *)puVar5[0x12]);
      }
      if ((undefined8 *)puVar5[0xe] != puVar5 + 0x10) {
        operator_delete((undefined8 *)puVar5[0xe]);
      }
      if ((undefined8 *)puVar5[10] != puVar5 + 0xc) {
        operator_delete((undefined8 *)puVar5[10]);
      }
      if ((undefined8 *)puVar5[4] != puVar5 + 6) {
        operator_delete((undefined8 *)puVar5[4]);
      }
      if ((undefined8 *)*puVar5 != puVar5 + 2) {
        operator_delete((undefined8 *)*puVar5);
      }
      puVar5 = puVar5 + 0x2c;
    } while (puVar6 != puVar5);
    puVar6 = local_178;
  }
  if (puVar6 != (undefined8 *)0x0) {
    operator_delete(puVar6);
  }
  return;
}

