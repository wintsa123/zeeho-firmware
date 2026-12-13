// 功能：功能未能确认；可见对 ecLog、AEvent::findVariant 的调用。
// rea decompile_all
// name: FUN_0014f904
// address: 0x14f904
// body: available
// range: 0x14f904-0x14f907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014f904(undefined8 param_1,undefined8 *param_2)

{
  ulong *puVar1;
  ulong uVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  size_t sVar6;
  AEvent *pAVar7;
  long *plStack_c8;
  ulong *puStack_c0;
  size_t sStack_b8;
  ulong auStack_b0 [2];
  ulong *puStack_a0;
  size_t sStack_98;
  ulong auStack_90 [2];
  ulong *puStack_80;
  size_t sStack_78;
  ulong auStack_70 [2];
  ulong *puStack_60;
  size_t sStack_58;
  ulong auStack_50 [2];
  ulong *puStack_40;
  size_t sStack_38;
  ulong auStack_30 [2];
  ulong *puStack_20;
  size_t sStack_18;
  ulong auStack_10 [2];
  
  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleSendCarBlueTooth");
  puStack_c0 = auStack_b0;
  puStack_a0 = auStack_90;
  puStack_80 = auStack_70;
  puStack_20 = auStack_10;
  pAVar7 = (AEvent *)*param_2;
  plStack_c8 = (long *)0x0;
  sStack_b8 = 0;
  auStack_b0[0] = auStack_b0[0] & 0xffffffffffffff00;
  sStack_98 = 0;
  auStack_90[0] = auStack_90[0] & 0xffffffffffffff00;
  sStack_78 = 0;
  auStack_70[0] = auStack_70[0] & 0xffffffffffffff00;
  FUN_0014d108((string *)&puStack_20,"name","");
  cVar3 = AEvent::findVariant(pAVar7,(string *)&puStack_20,(ECVariant *)&plStack_c8);
  if (puStack_20 != auStack_10) {
    operator_delete(puStack_20);
  }
  if (cVar3 != '\0') {
    ecVarCast<std::__cxx11::string>((ECVariant *)&plStack_c8);
    uVar2 = auStack_b0[0];
    puVar1 = puStack_c0;
    if (puStack_60 == auStack_50) {
      sVar6 = sStack_58;
      if (sStack_58 != 0) {
        if (sStack_58 == 1) {
          *(undefined1 *)puStack_c0 = (undefined1)auStack_50[0];
          sVar6 = sStack_58;
        }
        else {
          memcpy(puStack_c0,puStack_60,sStack_58);
          sVar6 = sStack_58;
        }
      }
      *(undefined1 *)((long)puStack_c0 + sVar6) = 0;
      sStack_b8 = sVar6;
    }
    else {
      if (puStack_c0 != auStack_b0) {
        puStack_c0 = puStack_60;
        sStack_b8 = sStack_58;
        auStack_b0[0] = auStack_50[0];
        if (puVar1 != (ulong *)0x0) {
          puStack_60 = puVar1;
          auStack_50[0] = uVar2;
          goto LAB_0014fa1c;
        }
      }
      auStack_b0[0] = auStack_50[0];
      sStack_b8 = sStack_58;
      puStack_c0 = puStack_60;
      puStack_60 = auStack_50;
    }
LAB_0014fa1c:
    sStack_58 = 0;
    *(undefined1 *)puStack_60 = 0;
    if (puStack_60 != auStack_50) {
      operator_delete(puStack_60);
    }
    puStack_20 = auStack_10;
    pAVar7 = (AEvent *)*param_2;
    FUN_0014d108((string *)&puStack_20,"adddress","");
    cVar3 = AEvent::findVariant(pAVar7,(string *)&puStack_20,(ECVariant *)&plStack_c8);
    if (puStack_20 != auStack_10) {
      operator_delete(puStack_20);
    }
    if (cVar3 != '\0') {
      ecVarCast<std::__cxx11::string>((ECVariant *)&plStack_c8);
      uVar2 = auStack_90[0];
      puVar1 = puStack_a0;
      if (puStack_40 == auStack_30) {
        sVar6 = sStack_38;
        if (sStack_38 != 0) {
          if (sStack_38 == 1) {
            *(undefined1 *)puStack_a0 = (undefined1)auStack_30[0];
            sVar6 = sStack_38;
          }
          else {
            memcpy(puStack_a0,puStack_40,sStack_38);
            sVar6 = sStack_38;
          }
        }
        *(undefined1 *)((long)puStack_a0 + sVar6) = 0;
        sStack_98 = sVar6;
      }
      else {
        if (puStack_a0 != auStack_90) {
          puStack_a0 = puStack_40;
          sStack_98 = sStack_38;
          auStack_90[0] = auStack_30[0];
          if (puVar1 != (ulong *)0x0) {
            puStack_40 = puVar1;
            auStack_30[0] = uVar2;
            goto LAB_0014fad8;
          }
        }
        auStack_90[0] = auStack_30[0];
        sStack_98 = sStack_38;
        puStack_a0 = puStack_40;
        puStack_40 = auStack_30;
      }
LAB_0014fad8:
      sStack_38 = 0;
      *(undefined1 *)puStack_40 = 0;
      if (puStack_40 != auStack_30) {
        operator_delete(puStack_40);
      }
      puStack_20 = auStack_10;
      pAVar7 = (AEvent *)*param_2;
      FUN_0014d108((string *)&puStack_20,&DAT_0019a1b0,&DAT_0019a1b3);
      cVar3 = AEvent::findVariant(pAVar7,(string *)&puStack_20,(ECVariant *)&plStack_c8);
      if (puStack_20 != auStack_10) {
        operator_delete(puStack_20);
      }
      if (cVar3 != '\0') {
        ecVarCast<std::__cxx11::string>((ECVariant *)&plStack_c8);
        uVar2 = auStack_70[0];
        puVar1 = puStack_80;
        if (puStack_20 == auStack_10) {
          sVar6 = sStack_18;
          if (sStack_18 != 0) {
            if (sStack_18 == 1) {
              *(undefined1 *)puStack_80 = (undefined1)auStack_10[0];
              sVar6 = sStack_18;
            }
            else {
              memcpy(puStack_80,puStack_20,sStack_18);
              sVar6 = sStack_18;
            }
          }
          *(undefined1 *)((long)puStack_80 + sVar6) = 0;
          sStack_78 = sVar6;
        }
        else {
          if (puStack_80 != auStack_70) {
            puStack_80 = puStack_20;
            sStack_78 = sStack_18;
            auStack_70[0] = auStack_10[0];
            if (puVar1 != (ulong *)0x0) {
              puStack_20 = puVar1;
              auStack_10[0] = uVar2;
              goto LAB_0014fb90;
            }
          }
          auStack_70[0] = auStack_10[0];
          sStack_78 = sStack_18;
          puStack_80 = puStack_20;
          puStack_20 = auStack_10;
        }
LAB_0014fb90:
        sStack_18 = 0;
        *(undefined1 *)puStack_20 = 0;
        if (puStack_20 != auStack_10) {
          operator_delete(puStack_20);
        }
        plVar5 = (long *)CarbitECSDK::ECSDK::getInstance();
        iVar4 = (**(code **)(*plVar5 + 0x220))(plVar5,puStack_c0,puStack_a0,puStack_80);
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
  if (puStack_80 != auStack_70) {
    operator_delete(puStack_80);
  }
  if (puStack_a0 != auStack_90) {
    operator_delete(puStack_a0);
  }
  if (puStack_c0 != auStack_b0) {
    operator_delete(puStack_c0);
  }
  if (plStack_c8 != (long *)0x0) {
    (**(code **)(*plStack_c8 + 8))();
  }
  return iVar4;
}

