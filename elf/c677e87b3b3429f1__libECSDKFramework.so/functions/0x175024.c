// 功能：功能未能确认；可见对 AEvent::findInt32、AEvent::findVariant 的调用。
// rea decompile_all
// name: FUN_00175024
// address: 0x175024
// body: available
// range: 0x175024-0x175027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00175024(undefined8 param_1,undefined8 *param_2)

{
  ulong *puVar1;
  ulong uVar2;
  char cVar3;
  long *plVar4;
  size_t sVar5;
  undefined8 uVar6;
  AEvent *pAVar7;
  int iStack_8c;
  long *plStack_88;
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
  
  puStack_80 = auStack_70;
  puStack_60 = auStack_50;
  puStack_20 = auStack_10;
  iStack_8c = 0;
  plStack_88 = (long *)0x0;
  sStack_78 = 0;
  auStack_70[0] = auStack_70[0] & 0xffffffffffffff00;
  pAVar7 = (AEvent *)*param_2;
  sStack_58 = 0;
  auStack_50[0] = auStack_50[0] & 0xffffffffffffff00;
  FUN_001736f0((string *)&puStack_20,"speed","");
  cVar3 = AEvent::findInt32(pAVar7,(string *)&puStack_20,&iStack_8c);
  if (puStack_20 != auStack_10) {
    operator_delete(puStack_20);
  }
  if (cVar3 != '\0') {
    puStack_20 = auStack_10;
    pAVar7 = (AEvent *)*param_2;
    FUN_001736f0((string *)&puStack_20,"fileType","");
    cVar3 = AEvent::findVariant(pAVar7,(string *)&puStack_20,(ECVariant *)&plStack_88);
    if (puStack_20 != auStack_10) {
      operator_delete(puStack_20);
    }
    if (cVar3 != '\0') {
      ecVarCast<std::__cxx11::string>((ECVariant *)&plStack_88);
      uVar2 = auStack_70[0];
      puVar1 = puStack_80;
      if (puStack_40 == auStack_30) {
        sVar5 = sStack_38;
        if (sStack_38 != 0) {
          if (sStack_38 == 1) {
            *(undefined1 *)puStack_80 = (undefined1)auStack_30[0];
            sVar5 = sStack_38;
          }
          else {
            memcpy(puStack_80,puStack_40,sStack_38);
            sVar5 = sStack_38;
          }
        }
        *(undefined1 *)((long)puStack_80 + sVar5) = 0;
        sStack_78 = sVar5;
      }
      else {
        if (puStack_80 != auStack_70) {
          puStack_80 = puStack_40;
          sStack_78 = sStack_38;
          auStack_70[0] = auStack_30[0];
          if (puVar1 != (ulong *)0x0) {
            puStack_40 = puVar1;
            auStack_30[0] = uVar2;
            goto LAB_001751d8;
          }
        }
        auStack_70[0] = auStack_30[0];
        sStack_78 = sStack_38;
        puStack_80 = puStack_40;
        puStack_40 = auStack_30;
      }
LAB_001751d8:
      sStack_38 = 0;
      *(undefined1 *)puStack_40 = 0;
      if (puStack_40 != auStack_30) {
        operator_delete(puStack_40);
      }
      puStack_20 = auStack_10;
      pAVar7 = (AEvent *)*param_2;
      FUN_001736f0((string *)&puStack_20,"savePath","");
      cVar3 = AEvent::findVariant(pAVar7,(string *)&puStack_20,(ECVariant *)&plStack_88);
      if (puStack_20 != auStack_10) {
        operator_delete(puStack_20);
      }
      if (cVar3 != '\0') {
        ecVarCast<std::__cxx11::string>((ECVariant *)&plStack_88);
        uVar2 = auStack_50[0];
        puVar1 = puStack_60;
        if (puStack_20 == auStack_10) {
          sVar5 = sStack_18;
          if (sStack_18 != 0) {
            if (sStack_18 == 1) {
              *(undefined1 *)puStack_60 = (undefined1)auStack_10[0];
              sVar5 = sStack_18;
            }
            else {
              memcpy(puStack_60,puStack_20,sStack_18);
              sVar5 = sStack_18;
            }
          }
          *(undefined1 *)((long)puStack_60 + sVar5) = 0;
          sStack_58 = sVar5;
        }
        else {
          if (puStack_60 != auStack_50) {
            puStack_60 = puStack_20;
            sStack_58 = sStack_18;
            auStack_50[0] = auStack_10[0];
            if (puVar1 != (ulong *)0x0) {
              puStack_20 = puVar1;
              auStack_10[0] = uVar2;
              goto LAB_00175290;
            }
          }
          auStack_50[0] = auStack_10[0];
          sStack_58 = sStack_18;
          puStack_60 = puStack_20;
          puStack_20 = auStack_10;
        }
LAB_00175290:
        sStack_18 = 0;
        *(undefined1 *)puStack_20 = 0;
        if (puStack_20 != auStack_10) {
          operator_delete(puStack_20);
        }
        plVar4 = (long *)CarbitECSDK::ECSDK::getInstance();
        (**(code **)(*plVar4 + 0x340))(plVar4,iStack_8c,puStack_80,puStack_60);
        uVar6 = 0;
        goto LAB_00175138;
      }
    }
  }
  ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleOpenFileTransport find Variant error");
  uVar6 = 0xfffffffe;
LAB_00175138:
  if (puStack_60 != auStack_50) {
    operator_delete(puStack_60);
  }
  if (puStack_80 != auStack_70) {
    operator_delete(puStack_80);
  }
  if (plStack_88 != (long *)0x0) {
    (**(code **)(*plStack_88 + 8))();
  }
  return uVar6;
}

