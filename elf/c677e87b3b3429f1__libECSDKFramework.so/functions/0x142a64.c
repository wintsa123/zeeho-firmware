// 功能：功能未能确认；可见对 ecLog、strlen 的调用。
// rea decompile_all
// name: FUN_00142a64
// address: 0x142a64
// body: available
// range: 0x142a64-0x142a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00142a64(undefined8 param_1,undefined4 *param_2)

{
  ECMutex *this;
  ulong *puVar1;
  ulong uVar2;
  size_t sVar3;
  long lVar4;
  char *pcVar5;
  code *pcVar6;
  char *pcVar7;
  ulong *puStack_138;
  size_t sStack_130;
  ulong auStack_128 [2];
  ulong *puStack_118;
  size_t sStack_110;
  ulong auStack_108 [2];
  ulong *puStack_f8;
  size_t sStack_f0;
  ulong auStack_e8 [2];
  ulong *puStack_d8;
  size_t sStack_d0;
  ulong auStack_c8 [2];
  undefined4 auStack_b8 [2];
  ulong *puStack_b0;
  size_t sStack_a8;
  ulong auStack_a0 [2];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  ulong *puStack_78;
  size_t sStack_70;
  ulong auStack_68 [2];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  ulong *puStack_40;
  size_t sStack_38;
  ulong auStack_30 [2];
  ulong *puStack_20;
  size_t sStack_18;
  ulong auStack_10 [2];
  
  ecLog(0x10,1,"DEBUG","[ECCallback]onPhoneAppHUD_start");
  pcVar7 = *(char **)(param_2 + 2);
  auStack_b8[0] = *param_2;
  puStack_78 = auStack_68;
  puStack_b0 = auStack_a0;
  puStack_40 = auStack_30;
  puStack_20 = auStack_10;
  puStack_138 = auStack_128;
  sStack_a8 = 0;
  auStack_a0[0] = auStack_a0[0] & 0xffffffffffffff00;
  sStack_70 = 0;
  pcVar5 = (char *)0xffffffffffffffff;
  auStack_68[0] = auStack_68[0] & 0xffffffffffffff00;
  sStack_38 = 0;
  auStack_30[0] = auStack_30[0] & 0xffffffffffffff00;
  sStack_18 = 0;
  auStack_10[0] = auStack_10[0] & 0xffffffffffffff00;
  if (pcVar7 != (char *)0x0) {
    sVar3 = strlen(pcVar7);
    pcVar5 = pcVar7 + sVar3;
  }
  FUN_0013fe10(&puStack_138,pcVar7,pcVar5);
  uVar2 = auStack_a0[0];
  puVar1 = puStack_b0;
  if (puStack_138 == auStack_128) {
    if (sStack_130 != 0) {
      if (sStack_130 == 1) {
        *(undefined1 *)puStack_b0 = (undefined1)auStack_128[0];
      }
      else {
        memcpy(puStack_b0,puStack_138,sStack_130);
      }
    }
    *(undefined1 *)((long)puStack_b0 + sStack_130) = 0;
    sStack_a8 = sStack_130;
  }
  else {
    if (puStack_b0 != auStack_a0) {
      puStack_b0 = puStack_138;
      sStack_a8 = sStack_130;
      auStack_a0[0] = auStack_128[0];
      if (puVar1 != (ulong *)0x0) {
        puStack_138 = puVar1;
        auStack_128[0] = uVar2;
        goto LAB_00142b44;
      }
    }
    auStack_a0[0] = auStack_128[0];
    sStack_a8 = sStack_130;
    puStack_b0 = puStack_138;
    puStack_138 = auStack_128;
  }
LAB_00142b44:
  sStack_130 = 0;
  *(undefined1 *)puStack_138 = 0;
  if (puStack_138 != auStack_128) {
    operator_delete(puStack_138);
  }
  pcVar7 = *(char **)(param_2 + 10);
  uStack_90 = param_2[4];
  uStack_8c = param_2[5];
  uStack_88 = param_2[6];
  uStack_84 = param_2[7];
  uStack_80 = param_2[8];
  puStack_118 = auStack_108;
  pcVar5 = (char *)0xffffffffffffffff;
  if (pcVar7 != (char *)0x0) {
    sVar3 = strlen(pcVar7);
    pcVar5 = pcVar7 + sVar3;
  }
  FUN_0013fe10(&puStack_118,pcVar7,pcVar5);
  uVar2 = auStack_68[0];
  puVar1 = puStack_78;
  if (puStack_118 == auStack_108) {
    if (sStack_110 != 0) {
      if (sStack_110 == 1) {
        *(undefined1 *)puStack_78 = (undefined1)auStack_108[0];
      }
      else {
        memcpy(puStack_78,puStack_118,sStack_110);
      }
    }
    *(undefined1 *)((long)puStack_78 + sStack_110) = 0;
    sStack_70 = sStack_110;
  }
  else {
    if (puStack_78 != auStack_68) {
      puStack_78 = puStack_118;
      sStack_70 = sStack_110;
      auStack_68[0] = auStack_108[0];
      if (puVar1 != (ulong *)0x0) {
        puStack_118 = puVar1;
        auStack_108[0] = uVar2;
        goto LAB_00142be4;
      }
    }
    auStack_68[0] = auStack_108[0];
    sStack_70 = sStack_110;
    puStack_78 = puStack_118;
    puStack_118 = auStack_108;
  }
LAB_00142be4:
  sStack_110 = 0;
  *(undefined1 *)puStack_118 = 0;
  if (puStack_118 != auStack_108) {
    operator_delete(puStack_118);
  }
  uStack_58 = param_2[0xc];
  uStack_54 = param_2[0xd];
  uStack_50 = param_2[0xe];
  uStack_4c = param_2[0xf];
  uStack_48 = *(undefined8 *)(param_2 + 0x10);
  pcVar7 = *(char **)(param_2 + 0x12);
  puStack_f8 = auStack_e8;
  pcVar5 = (char *)0xffffffffffffffff;
  if (pcVar7 != (char *)0x0) {
    sVar3 = strlen(pcVar7);
    pcVar5 = pcVar7 + sVar3;
  }
  FUN_0013fe10(&puStack_f8,pcVar7,pcVar5);
  uVar2 = auStack_30[0];
  puVar1 = puStack_40;
  if (puStack_f8 == auStack_e8) {
    if (sStack_f0 != 0) {
      if (sStack_f0 == 1) {
        *(undefined1 *)puStack_40 = (undefined1)auStack_e8[0];
      }
      else {
        memcpy(puStack_40,puStack_f8,sStack_f0);
      }
    }
    *(undefined1 *)((long)puStack_40 + sStack_f0) = 0;
    sStack_38 = sStack_f0;
  }
  else {
    if (puStack_40 != auStack_30) {
      puStack_40 = puStack_f8;
      sStack_38 = sStack_f0;
      auStack_30[0] = auStack_e8[0];
      if (puVar1 != (ulong *)0x0) {
        puStack_f8 = puVar1;
        auStack_e8[0] = uVar2;
        goto LAB_00142c84;
      }
    }
    auStack_30[0] = auStack_e8[0];
    sStack_38 = sStack_f0;
    puStack_40 = puStack_f8;
    puStack_f8 = auStack_e8;
  }
LAB_00142c84:
  sStack_f0 = 0;
  *(undefined1 *)puStack_f8 = 0;
  if (puStack_f8 != auStack_e8) {
    operator_delete(puStack_f8);
  }
  pcVar7 = *(char **)(param_2 + 0x14);
  puStack_d8 = auStack_c8;
  pcVar5 = (char *)0xffffffffffffffff;
  if (pcVar7 != (char *)0x0) {
    sVar3 = strlen(pcVar7);
    pcVar5 = pcVar7 + sVar3;
  }
  FUN_0013fe10(&puStack_d8,pcVar7,pcVar5);
  uVar2 = auStack_10[0];
  puVar1 = puStack_20;
  if (puStack_d8 == auStack_c8) {
    if (sStack_d0 != 0) {
      if (sStack_d0 == 1) {
        *(undefined1 *)puStack_20 = (undefined1)auStack_c8[0];
      }
      else {
        memcpy(puStack_20,puStack_d8,sStack_d0);
      }
    }
    *(undefined1 *)((long)puStack_20 + sStack_d0) = 0;
    sStack_18 = sStack_d0;
  }
  else {
    if (puStack_20 != auStack_10) {
      puStack_20 = puStack_d8;
      sStack_18 = sStack_d0;
      auStack_10[0] = auStack_c8[0];
      if (puVar1 != (ulong *)0x0) {
        puStack_d8 = puVar1;
        auStack_c8[0] = uVar2;
        goto LAB_00142d0c;
      }
    }
    auStack_10[0] = auStack_c8[0];
    sStack_18 = sStack_d0;
    puStack_20 = puStack_d8;
    puStack_d8 = auStack_c8;
  }
LAB_00142d0c:
  sStack_d0 = 0;
  *(undefined1 *)puStack_d8 = 0;
  if (puStack_d8 != auStack_c8) {
    operator_delete(puStack_d8);
  }
  lVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this = (ECMutex *)(lVar4 + 0x1d0);
  ECMutex::shareLock(this);
  lVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(long *)(lVar4 + 0x1c8) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onPhoneAppHUD");
    ECMutex::shareUnlock(this);
  }
  else {
    lVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar6 = *(code **)(**(long **)(lVar4 + 0x1c8) + 0x18);
    if (pcVar6 != ECSDKFrameWork::IECAPPManagerListener::onPhoneAppHUD) {
      (*pcVar6)(*(long **)(lVar4 + 0x1c8),auStack_b8);
    }
    ECMutex::shareUnlock(this);
  }
  ecLog(0x10,1,"DEBUG","[ECCallback]onPhoneAppHUD_end");
  if (puStack_20 != auStack_10) {
    operator_delete(puStack_20);
  }
  if (puStack_40 != auStack_30) {
    operator_delete(puStack_40);
  }
  if (puStack_78 != auStack_68) {
    operator_delete(puStack_78);
  }
  if (puStack_b0 != auStack_a0) {
    operator_delete(puStack_b0);
  }
  return;
}

