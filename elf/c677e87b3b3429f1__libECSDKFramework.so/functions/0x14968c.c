// 功能：功能未能确认；可见对 ecLog、strlen 的调用。
// rea decompile_all
// name: FUN_0014968c
// address: 0x14968c
// body: available
// range: 0x14968c-0x14968f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014968c(undefined8 param_1,undefined8 *param_2,int param_3)

{
  ECMutex *this;
  size_t sVar1;
  long lVar2;
  char *pcVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  char *pcVar7;
  undefined8 *puStack_178;
  undefined8 *puStack_170;
  undefined8 uStack_168;
  undefined1 *apuStack_160 [2];
  undefined1 auStack_150 [16];
  undefined1 *apuStack_140 [2];
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined1 *apuStack_110 [2];
  undefined1 auStack_100 [16];
  undefined1 *apuStack_f0 [2];
  undefined1 auStack_e0 [16];
  undefined1 *apuStack_d0 [2];
  undefined1 auStack_c0 [16];
  undefined1 *apuStack_b0 [2];
  undefined1 auStack_a0 [16];
  undefined1 *apuStack_90 [2];
  undefined1 auStack_80 [16];
  undefined1 uStack_70;
  undefined1 *apuStack_68 [2];
  undefined1 auStack_58 [16];
  undefined1 *apuStack_48 [2];
  undefined1 auStack_38 [16];
  undefined1 *apuStack_28 [2];
  undefined1 auStack_18 [16];
  undefined1 uStack_8;
  
  ecLog(0x10,1,"DEBUG","[ECCallback]onOTAUpdateRequestDownload: length = %d",param_3);
  puStack_178 = (undefined8 *)0x0;
  puStack_170 = (undefined8 *)0x0;
  uStack_168 = 0;
  if (0 < param_3) {
    puVar5 = param_2 + (ulong)(param_3 - 1) * 0xe + 0xe;
    do {
      pcVar7 = (char *)*param_2;
      pcVar3 = (char *)0xffffffffffffffff;
      apuStack_160[0] = auStack_150;
      if (pcVar7 != (char *)0x0) {
        sVar1 = strlen(pcVar7);
        pcVar3 = pcVar7 + sVar1;
      }
      FUN_0013fe10((ECOTAUpdateSoftware *)apuStack_160,pcVar7,pcVar3);
      pcVar7 = (char *)param_2[1];
      pcVar3 = (char *)0xffffffffffffffff;
      apuStack_140[0] = auStack_130;
      if (pcVar7 != (char *)0x0) {
        sVar1 = strlen(pcVar7);
        pcVar3 = pcVar7 + sVar1;
      }
      FUN_0013fe10(apuStack_140,pcVar7,pcVar3);
      pcVar7 = (char *)param_2[4];
      pcVar3 = (char *)0xffffffffffffffff;
      uStack_118 = *(undefined4 *)(param_2 + 3);
      uStack_120 = param_2[2];
      apuStack_110[0] = auStack_100;
      if (pcVar7 != (char *)0x0) {
        sVar1 = strlen(pcVar7);
        pcVar3 = pcVar7 + sVar1;
      }
      FUN_0013fe10(apuStack_110,pcVar7,pcVar3);
      pcVar7 = (char *)param_2[5];
      apuStack_f0[0] = auStack_e0;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar7 != (char *)0x0) {
        sVar1 = strlen(pcVar7);
        pcVar3 = pcVar7 + sVar1;
      }
      FUN_0013fe10(apuStack_f0,pcVar7,pcVar3);
      pcVar7 = (char *)param_2[6];
      apuStack_d0[0] = auStack_c0;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar7 != (char *)0x0) {
        sVar1 = strlen(pcVar7);
        pcVar3 = pcVar7 + sVar1;
      }
      FUN_0013fe10(apuStack_d0,pcVar7,pcVar3);
      pcVar7 = (char *)param_2[7];
      apuStack_b0[0] = auStack_a0;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar7 != (char *)0x0) {
        sVar1 = strlen(pcVar7);
        pcVar3 = pcVar7 + sVar1;
      }
      FUN_0013fe10(apuStack_b0,pcVar7,pcVar3);
      pcVar7 = (char *)param_2[8];
      apuStack_90[0] = auStack_80;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar7 != (char *)0x0) {
        sVar1 = strlen(pcVar7);
        pcVar3 = pcVar7 + sVar1;
      }
      FUN_0013fe10(apuStack_90,pcVar7,pcVar3);
      pcVar7 = (char *)param_2[10];
      apuStack_68[0] = auStack_58;
      uStack_70 = *(undefined1 *)(param_2 + 9);
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar7 != (char *)0x0) {
        sVar1 = strlen(pcVar7);
        pcVar3 = pcVar7 + sVar1;
      }
      FUN_0013fe10(apuStack_68,pcVar7,pcVar3);
      pcVar7 = (char *)param_2[0xb];
      apuStack_48[0] = auStack_38;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar7 != (char *)0x0) {
        sVar1 = strlen(pcVar7);
        pcVar3 = pcVar7 + sVar1;
      }
      FUN_0013fe10(apuStack_48,pcVar7,pcVar3);
      pcVar7 = (char *)param_2[0xc];
      apuStack_28[0] = auStack_18;
      pcVar3 = (char *)0xffffffffffffffff;
      if (pcVar7 != (char *)0x0) {
        sVar1 = strlen(pcVar7);
        pcVar3 = pcVar7 + sVar1;
      }
      FUN_0013fe10(apuStack_28,pcVar7,pcVar3);
      uStack_8 = *(undefined1 *)(param_2 + 0xd);
      std::
      vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
      ::emplace_back<ECSDKFrameWork::ECOTAUpdateSoftware>
                ((vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
                  *)&puStack_178,(ECOTAUpdateSoftware *)apuStack_160);
      if (apuStack_28[0] != auStack_18) {
        operator_delete(apuStack_28[0]);
      }
      if (apuStack_48[0] != auStack_38) {
        operator_delete(apuStack_48[0]);
      }
      if (apuStack_68[0] != auStack_58) {
        operator_delete(apuStack_68[0]);
      }
      if (apuStack_90[0] != auStack_80) {
        operator_delete(apuStack_90[0]);
      }
      if (apuStack_b0[0] != auStack_a0) {
        operator_delete(apuStack_b0[0]);
      }
      if (apuStack_d0[0] != auStack_c0) {
        operator_delete(apuStack_d0[0]);
      }
      if (apuStack_f0[0] != auStack_e0) {
        operator_delete(apuStack_f0[0]);
      }
      if (apuStack_110[0] != auStack_100) {
        operator_delete(apuStack_110[0]);
      }
      if (apuStack_140[0] != auStack_130) {
        operator_delete(apuStack_140[0]);
      }
      if (apuStack_160[0] != auStack_150) {
        operator_delete(apuStack_160[0]);
      }
      param_2 = param_2 + 0xe;
    } while (param_2 != puVar5);
  }
  lVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this = (ECMutex *)(lVar2 + 0x150);
  ECMutex::shareLock(this);
  lVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar2 + 0x148) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null","ECSDKFrameContext::getInstance()->mOTAListener",
          "onOTAUpdateRequestDownload");
    ECMutex::shareUnlock(this);
  }
  else {
    lVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar4 = *(code **)(**(long **)(lVar2 + 0x148) + 0x18);
    if (pcVar4 != ECSDKFrameWork::IECOTAManagerListener::onOTAUpdateRequestDownload) {
      (*pcVar4)(*(long **)(lVar2 + 0x148),&puStack_178);
    }
    ECMutex::shareUnlock(this);
  }
  ecLog(0x10,1,"DEBUG","[ECCallback]onOTAUpdateRequestDownload: end");
  puVar6 = puStack_170;
  puVar5 = puStack_178;
  if (puStack_178 != puStack_170) {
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
    puVar6 = puStack_178;
  }
  if (puVar6 != (undefined8 *)0x0) {
    operator_delete(puVar6);
  }
  return;
}

