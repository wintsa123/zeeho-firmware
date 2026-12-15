// 功能：功能未能确认；可见对 ecLog、AEvent::findVariant 的调用。
// rea decompile_all
// name: FUN_00153544
// address: 0x153544
// body: available
// range: 0x153544-0x153547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00153544(undefined8 param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  ECCarCmd EVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined *puVar6;
  char *__s1;
  ECCarCmd *pEVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long *plVar10;
  ulong uVar11;
  ECCarCmd *pEVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  AEvent *pAVar16;
  long lVar17;
  ECCarCmd *this;
  ECCarCmd *unaff_x23;
  void *unaff_x26;
  int iStack_2c;
  long *plStack_28;
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleRegisterCarCmds");
  pAVar16 = (AEvent *)*param_2;
  apuStack_20[0] = auStack_10;
  iStack_2c = 0;
  plStack_28 = (long *)0x0;
  FUN_0014d108((string *)apuStack_20,&DAT_00199920,&DAT_00199924);
  cVar3 = AEvent::findVariant(pAVar16,(string *)apuStack_20,(ECVariant *)&plStack_28);
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  if (cVar3 == '\0') {
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleRegisterCarCmds find Variant failed");
    uVar5 = 0xfffffffe;
    goto LAB_001535f8;
  }
  if (plStack_28 == (long *)0x0) {
    puVar6 = &void::typeinfo;
  }
  else {
    puVar6 = (undefined *)(**(code **)(*plStack_28 + 0x10))();
  }
  __s1 = *(char **)(puVar6 + 8);
  if (((__s1 != "St6vectorIN14ECSDKFrameWork8ECCarCmdESaIS1_EE") &&
      ((*__s1 == '*' ||
       (iVar4 = strcmp(__s1,"St6vectorIN14ECSDKFrameWork8ECCarCmdESaIS1_EE"), iVar4 != 0)))) ||
     (plVar10 = plStack_28, plStack_28 == (long *)0xfffffffffffffff8)) goto LAB_0015392c;
  puVar9 = (undefined4 *)plStack_28[1];
  puVar8 = (undefined4 *)plStack_28[2];
  uVar11 = ((long)puVar8 - (long)puVar9 >> 3) * -0x1111111111111111;
  if (uVar11 == 0) {
    this = (ECCarCmd *)0x0;
    if (puVar9 != puVar8) goto LAB_001536b4;
    pEVar7 = (ECCarCmd *)0x0;
LAB_001538d8:
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleRegisterCarCmds no cmdList");
    uVar5 = 0xfffffffe;
  }
  else {
    if (0x222222222222222 < uVar11) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pEVar7 = operator_new((long)puVar8 - (long)puVar9);
    puVar9 = (undefined4 *)plVar10[1];
    puVar8 = (undefined4 *)plVar10[2];
    this = pEVar7;
    if (puVar8 != puVar9) {
LAB_001536b4:
      pEVar7 = this;
      do {
        if (pEVar7 != (ECCarCmd *)0x0) {
          unaff_x23 = pEVar7 + 0x18;
          *(undefined4 *)pEVar7 = *puVar9;
          *(ECCarCmd **)(pEVar7 + 8) = unaff_x23;
          FUN_0014d108(pEVar7 + 8,*(long *)(puVar9 + 2),
                       *(long *)(puVar9 + 2) + *(long *)(puVar9 + 4));
          *(ECCarCmd **)(pEVar7 + 0x28) = pEVar7 + 0x38;
          FUN_0014d108(pEVar7 + 0x28,*(long *)(puVar9 + 10),
                       *(long *)(puVar9 + 10) + *(long *)(puVar9 + 0xc));
          *(ECCarCmd **)(pEVar7 + 0x48) = pEVar7 + 0x58;
          FUN_0014d108(pEVar7 + 0x48,*(long *)(puVar9 + 0x12),
                       *(long *)(puVar9 + 0x12) + *(long *)(puVar9 + 0x14));
          EVar2 = *(ECCarCmd *)(puVar9 + 0x1a);
          *(undefined4 *)(pEVar7 + 0x6c) = puVar9[0x1b];
          pEVar7[0x68] = EVar2;
          *(undefined4 *)(pEVar7 + 0x70) = puVar9[0x1c];
        }
        puVar9 = puVar9 + 0x1e;
        pEVar7 = pEVar7 + 0x78;
      } while (puVar8 != puVar9);
    }
    if (this == pEVar7) goto LAB_001538d8;
    apuStack_20[0] = auStack_10;
    pAVar16 = (AEvent *)*param_2;
    FUN_0014d108((string *)apuStack_20,&DAT_0019a7f8,&DAT_0019a7fc);
    cVar3 = AEvent::findInt32(pAVar16,(string *)apuStack_20,&iStack_2c);
    if (apuStack_20[0] != auStack_10) {
      operator_delete(apuStack_20[0]);
    }
    if (cVar3 == '\0') {
      ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleRegisterCarCmds find Int32 failed");
      uVar5 = 0xfffffffe;
    }
    else {
      lVar17 = (long)pEVar7 - (long)this >> 3;
      uVar11 = lVar17 * -0x1111111111111111;
      if (0x2aaaaaaaaaaaaaa < uVar11) {
        uVar14 = __cxa_throw_bad_array_new_length();
        if (*(void **)(pEVar7 + 0x28) != unaff_x26) {
          operator_delete(*(void **)(pEVar7 + 0x28));
        }
        if (*(ECCarCmd **)(pEVar7 + 8) != unaff_x23) {
          operator_delete(*(ECCarCmd **)(pEVar7 + 8));
        }
        __cxa_begin_catch(uVar14);
        for (; this != pEVar7; this = this + 0x78) {
          ECSDKFrameWork::ECCarCmd::~ECCarCmd(this);
        }
        __cxa_rethrow();
LAB_0015392c:
                    /* WARNING: Subroutine does not return */
        entry();
      }
      puVar8 = operator_new__(lVar17 * -0x3333333333333330);
      uVar13 = 0;
      puVar9 = puVar8;
      pEVar12 = this;
      do {
        EVar2 = pEVar12[0x68];
        uVar13 = uVar13 + 1;
        uVar5 = *(undefined4 *)(pEVar12 + 0x6c);
        uVar1 = *(undefined4 *)(pEVar12 + 0x70);
        *puVar9 = *(undefined4 *)pEVar12;
        uVar15 = *(undefined8 *)(pEVar12 + 0x28);
        uVar14 = *(undefined8 *)(pEVar12 + 0x48);
        *(undefined8 *)(puVar9 + 2) = *(undefined8 *)(pEVar12 + 8);
        *(undefined8 *)(puVar9 + 4) = uVar15;
        *(undefined8 *)(puVar9 + 6) = uVar14;
        *(ECCarCmd *)(puVar9 + 8) = EVar2;
        puVar9[9] = uVar5;
        puVar9[10] = uVar1;
        puVar9 = puVar9 + 0xc;
        pEVar12 = pEVar12 + 0x78;
      } while (uVar13 < uVar11);
      plVar10 = (long *)CarbitECSDK::ECSDK::getInstance();
      uVar5 = (**(code **)(*plVar10 + 0x228))(plVar10,puVar8,uVar11 & 0xffffffff,iStack_2c);
      operator_delete__(puVar8);
    }
  }
  if (pEVar7 != this) {
    pEVar12 = this;
    do {
      if (*(ECCarCmd **)(pEVar12 + 0x48) != pEVar12 + 0x58) {
        operator_delete(*(ECCarCmd **)(pEVar12 + 0x48));
      }
      if (*(ECCarCmd **)(pEVar12 + 0x28) != pEVar12 + 0x38) {
        operator_delete(*(ECCarCmd **)(pEVar12 + 0x28));
      }
      if (*(ECCarCmd **)(pEVar12 + 8) != pEVar12 + 0x18) {
        operator_delete(*(ECCarCmd **)(pEVar12 + 8));
      }
      pEVar12 = pEVar12 + 0x78;
    } while (pEVar7 != pEVar12);
  }
  if (this != (ECCarCmd *)0x0) {
    operator_delete(this);
  }
LAB_001535f8:
  if (plStack_28 != (long *)0x0) {
    (**(code **)(*plStack_28 + 8))();
  }
  return uVar5;
}

