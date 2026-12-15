// 功能：功能未能确认；可见对 ecLog、AEvent::findVariant 的调用。
// rea decompile_all
// name: FUN_00153fb4
// address: 0x153fb4
// body: available
// range: 0x153fb4-0x153fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00153fb4(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  size_t sVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined *puVar6;
  char *__s1;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  AEvent *pAVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  void *__dest;
  void *pvStack_38;
  int iStack_30;
  int iStack_2c;
  long *plStack_28;
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleUploadBTCallData");
  pAVar10 = (AEvent *)*param_2;
  apuStack_20[0] = auStack_10;
  iStack_30 = 0;
  iStack_2c = 0;
  plStack_28 = (long *)0x0;
  FUN_0014d108((string *)apuStack_20,&DAT_00199920,&DAT_00199924);
  cVar3 = AEvent::findVariant(pAVar10,(string *)apuStack_20,(ECVariant *)&plStack_28);
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  if (cVar3 == '\0') {
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleUploadBTCallData find Variant failed");
    uVar5 = 0xfffffffe;
    goto LAB_00154068;
  }
  if (plStack_28 == (long *)0x0) {
    puVar6 = &void::typeinfo;
  }
  else {
    puVar6 = (undefined *)(**(code **)(*plStack_28 + 0x10))();
  }
  __s1 = *(char **)(puVar6 + 8);
  if (((__s1 != "St6vectorIN14ECSDKFrameWork12ECBTCallDataESaIS1_EE") &&
      ((*__s1 == '*' ||
       (iVar4 = strcmp(__s1,"St6vectorIN14ECSDKFrameWork12ECBTCallDataESaIS1_EE"), iVar4 != 0)))) ||
     (plVar11 = plStack_28, plStack_28 == (long *)0xfffffffffffffff8)) {
                    /* WARNING: Subroutine does not return */
    entry();
  }
  plVar8 = (long *)plStack_28[1];
  plVar13 = (long *)plStack_28[2];
  uVar9 = ((long)plVar13 - (long)plVar8 >> 3) * -0xf0f0f0f0f0f0f0f;
  if (uVar9 == 0) {
    plVar7 = (long *)0x0;
    plVar11 = plVar7;
  }
  else {
    if (0x1e1e1e1e1e1e1e1 < uVar9) goto LAB_00154450;
    plVar7 = operator_new((long)plVar13 - (long)plVar8);
    plVar8 = (long *)plVar11[1];
    plVar13 = (long *)plVar11[2];
    plVar11 = plVar7;
  }
  for (; plVar8 != plVar13; plVar8 = plVar8 + 0x11) {
    if (plVar7 != (long *)0x0) {
      *plVar7 = (long)(plVar7 + 2);
      FUN_0014d108(plVar7,*plVar8,*plVar8 + plVar8[1]);
      plVar7[4] = (long)(plVar7 + 6);
      FUN_0014d108(plVar7 + 4,plVar8[4],plVar8[4] + plVar8[5]);
      plVar7[8] = (long)(plVar7 + 10);
      FUN_0014d108(plVar7 + 8,plVar8[8],plVar8[8] + plVar8[9]);
      plVar7[0xc] = (long)(plVar7 + 0xe);
      FUN_0014d108(plVar7 + 0xc,plVar8[0xc],plVar8[0xc] + plVar8[0xd]);
      uVar5 = *(undefined4 *)((long)plVar8 + 0x84);
      *(int *)(plVar7 + 0x10) = (int)plVar8[0x10];
      *(undefined4 *)((long)plVar7 + 0x84) = uVar5;
    }
    plVar7 = plVar7 + 0x11;
  }
  apuStack_20[0] = auStack_10;
  pAVar10 = (AEvent *)*param_2;
  FUN_0014d108((string *)apuStack_20,&DAT_0019a7f8,&DAT_0019a7fc);
  cVar3 = AEvent::findInt32(pAVar10,(string *)apuStack_20,&iStack_30);
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  if (cVar3 == '\0') {
LAB_00154370:
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleUploadBTCallData find Int32 failed");
    uVar5 = 0xfffffffe;
  }
  else {
    apuStack_20[0] = auStack_10;
    pAVar10 = (AEvent *)*param_2;
    FUN_0014d108((string *)apuStack_20,"uploadState","");
    cVar3 = AEvent::findInt32(pAVar10,(string *)apuStack_20,&iStack_2c);
    if (apuStack_20[0] != auStack_10) {
      operator_delete(apuStack_20[0]);
    }
    if (cVar3 == '\0') goto LAB_00154370;
    lVar12 = (long)plVar7 - (long)plVar11 >> 3;
    uVar9 = lVar12 * -0xf0f0f0f0f0f0f0f;
    if (plVar11 == plVar7) {
      pvStack_38 = (void *)0x0;
    }
    else {
      if (0x82082082082082 < uVar9) {
        __cxa_throw_bad_array_new_length();
LAB_00154450:
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      uVar14 = lVar12 * 0x2d2d2d2d2d2d2d3c;
      pvStack_38 = operator_new__(uVar14);
      if (uVar9 != 0) {
        plVar8 = plVar11;
        __dest = pvStack_38;
        do {
          sVar2 = plVar8[1];
          if (0x7f < sVar2) {
            sVar2 = 0x7f;
          }
          memcpy(__dest,(void *)*plVar8,sVar2);
          sVar2 = plVar8[5];
          if (0x1d < sVar2) {
            sVar2 = 0x1d;
          }
          memcpy((void *)((long)__dest + 0x80),(void *)plVar8[4],sVar2);
          sVar2 = plVar8[9];
          if (0x3f < sVar2) {
            sVar2 = 0x3f;
          }
          memcpy((void *)((long)__dest + 0x9e),(void *)plVar8[8],sVar2);
          sVar2 = plVar8[0xd];
          pvVar1 = (void *)((long)__dest + 0xfc);
          if (0x13 < sVar2) {
            sVar2 = 0x13;
          }
          memcpy((void *)((long)__dest + 0xde),(void *)plVar8[0xc],sVar2);
          uVar5 = *(undefined4 *)((long)plVar8 + 0x84);
          *(int *)((long)__dest + 0xf4) = (int)plVar8[0x10];
          *(undefined4 *)((long)__dest + 0xf8) = uVar5;
          plVar8 = plVar8 + 0x11;
          __dest = pvVar1;
        } while (pvVar1 != (void *)((long)pvStack_38 + uVar14));
      }
    }
    plVar8 = (long *)CarbitECSDK::ECSDK::getInstance();
    uVar5 = (**(code **)(*plVar8 + 0x300))(plVar8,iStack_30,iStack_2c,pvStack_38,uVar9 & 0xffffffff)
    ;
    if (pvStack_38 != (void *)0x0) {
      operator_delete__(pvStack_38);
    }
  }
  if (plVar11 != plVar7) {
    plVar8 = plVar11;
    do {
      if ((long *)plVar8[0xc] != plVar8 + 0xe) {
        operator_delete((long *)plVar8[0xc]);
      }
      if ((long *)plVar8[8] != plVar8 + 10) {
        operator_delete((long *)plVar8[8]);
      }
      if ((long *)plVar8[4] != plVar8 + 6) {
        operator_delete((long *)plVar8[4]);
      }
      if ((long *)*plVar8 != plVar8 + 2) {
        operator_delete((long *)*plVar8);
      }
      plVar8 = plVar8 + 0x11;
    } while (plVar8 != plVar7);
  }
  if (plVar11 != (long *)0x0) {
    operator_delete(plVar11);
  }
LAB_00154068:
  if (plStack_28 != (long *)0x0) {
    (**(code **)(*plStack_28 + 8))();
  }
  return uVar5;
}

