// 功能：功能未能确认；可见对 AEvent::findVariant、ecLog 的调用。
// rea decompile_all
// name: FUN_00179d54
// address: 0x179d54
// body: available
// range: 0x179d54-0x179d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00179d54(long param_1,undefined8 *param_2)

{
  ulong *puVar1;
  ulong uVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  char *__s1;
  undefined *puVar6;
  undefined8 *puVar7;
  size_t sVar8;
  AEvent *pAVar9;
  int iStack_84;
  long *plStack_80;
  short sStack_78;
  short sStack_76;
  undefined2 uStack_74;
  undefined8 uStack_72;
  undefined8 uStack_6a;
  undefined8 uStack_62;
  undefined8 uStack_5a;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  ulong *puStack_48;
  ulong uStack_40;
  ulong auStack_38 [2];
  undefined8 uStack_28;
  ulong *puStack_20;
  size_t sStack_18;
  ulong auStack_10 [2];
  
  puStack_48 = auStack_38;
  uStack_28 = &sStack_18;
  uStack_4c = 0;
  iStack_84 = 0;
  plStack_80 = (long *)0x0;
  uStack_50 = 0;
  uStack_40 = 0;
  auStack_38[0] = auStack_38[0] & 0xffffffffffffff00;
  pAVar9 = (AEvent *)*param_2;
  FUN_00179bd0((string *)&uStack_28,"touch","");
  cVar3 = AEvent::findVariant(pAVar9,(string *)&uStack_28,(ECVariant *)&plStack_80);
  if (uStack_28 != &sStack_18) {
    operator_delete(uStack_28);
  }
  if (cVar3 == '\0') {
    ecLog(0x10,4,"ERROR","[ECSDKTouchKeyManagerImpl]:handleSendTouchEvent_find touch failed");
  }
  else {
    if (plStack_80 == (long *)0x0) {
      puVar6 = &void::typeinfo;
LAB_0017a02c:
      __s1 = *(char **)(puVar6 + 8);
      if ((__s1 != "N14ECSDKFrameWork16ECTouchEventDataE") &&
         ((*__s1 == '*' || (iVar4 = strcmp(__s1,"N14ECSDKFrameWork16ECTouchEventDataE"), iVar4 != 0)
          ))) goto LAB_0017a0dc;
    }
    else if (*(code **)(*plStack_80 + 0x10) !=
             ECVariant::Content<ECSDKFrameWork::ECTouchEventData>::type) {
      puVar6 = (undefined *)(**(code **)(*plStack_80 + 0x10))(plStack_80);
      goto LAB_0017a02c;
    }
    if (plStack_80 == (long *)0xfffffffffffffff8) {
LAB_0017a0dc:
      puVar7 = (undefined8 *)__cxa_allocate_exception(8);
      *puVar7 = &PTR__ECBadVarCast_001cd7e0;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar7,&ECBadVarCast::typeinfo,ECBadVarCast::~ECBadVarCast);
    }
    uStack_28 = (size_t *)CONCAT26(uStack_28._6_2_,(int6)plStack_80[1]);
    puStack_20 = auStack_10;
    FUN_00179bd0(&puStack_20,plStack_80[2],plStack_80[2] + plStack_80[3]);
    uVar2 = auStack_38[0];
    puVar1 = puStack_48;
    uStack_50 = SUB84(uStack_28,0);
    uStack_4c = uStack_28._4_2_;
    if (puStack_20 == auStack_10) {
      sVar8 = sStack_18;
      if (sStack_18 != 0) {
        if (sStack_18 == 1) {
          *(undefined1 *)puStack_48 = (undefined1)auStack_10[0];
          sVar8 = sStack_18;
        }
        else {
          memcpy(puStack_48,puStack_20,sStack_18);
          sVar8 = sStack_18;
        }
      }
      *(undefined1 *)((long)puStack_48 + sVar8) = 0;
      uStack_40 = sVar8;
    }
    else {
      if (puStack_48 != auStack_38) {
        puStack_48 = puStack_20;
        uStack_40 = sStack_18;
        auStack_38[0] = auStack_10[0];
        if (puVar1 != (ulong *)0x0) {
          puStack_20 = puVar1;
          auStack_10[0] = uVar2;
          goto LAB_00179efc;
        }
      }
      auStack_38[0] = auStack_10[0];
      uStack_40 = sStack_18;
      puStack_48 = puStack_20;
      puStack_20 = auStack_10;
    }
LAB_00179efc:
    sStack_18 = 0;
    *(undefined1 *)puStack_20 = 0;
    if (puStack_20 != auStack_10) {
      operator_delete(puStack_20);
    }
    sStack_78 = (short)uStack_50 - (short)*(undefined4 *)(param_1 + 0x108);
    sStack_76 = uStack_50._2_2_ - (short)*(undefined4 *)(param_1 + 0x10c);
    uStack_72 = 0;
    uStack_6a = 0;
    uStack_62 = 0;
    uStack_5a = 0;
    sVar8 = uStack_40;
    if (0x1f < uStack_40) {
      sVar8 = 0x1f;
    }
    uStack_74 = uStack_4c;
    memcpy(&uStack_72,puStack_48,sVar8);
    uStack_28 = &sStack_18;
    pAVar9 = (AEvent *)*param_2;
    FUN_00179bd0((string *)&uStack_28,&DAT_0019a7f8,&DAT_0019a7fc);
    cVar3 = AEvent::findInt32(pAVar9,(string *)&uStack_28,&iStack_84);
    if (uStack_28 != &sStack_18) {
      operator_delete(uStack_28);
    }
    if (cVar3 != '\0') {
      plVar5 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar4 = (**(code **)(*plVar5 + 0xa8))(plVar5,&sStack_78,iStack_84);
      if (iVar4 == 0) {
        if (iStack_84 != 2) {
          ecLog(0x10,1,"DEBUG","[ECSDKTouchKeyManagerImpl]:handleSendTouchEvent successfully");
        }
      }
      else {
        ecLog(0x10,1,"DEBUG",
              "[ECSDKTouchKeyManagerImpl]:handleSendTouchEvent failed, return value: %d",iVar4);
      }
      goto LAB_00179e0c;
    }
    ecLog(0x10,4,"ERROR","[ECSDKTouchKeyManagerImpl]:handleSendTouchEvent_find type failed");
  }
  iVar4 = -2;
LAB_00179e0c:
  if (puStack_48 != auStack_38) {
    operator_delete(puStack_48);
  }
  if (plStack_80 != (long *)0x0) {
    (**(code **)(*plStack_80 + 8))();
  }
  return iVar4;
}

