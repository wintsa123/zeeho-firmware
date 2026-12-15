// 功能：功能未能确认；可见对 strlen、getpid 的调用。
// rea decompile_all
// name: FUN_0042f294
// address: 0x42f294
// body: available
// range: 0x42f294-0x42f6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42f3d0 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042f294(undefined8 param_1,undefined8 *param_2)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  __pid_t _Var8;
  __pid_t _Var9;
  int iVar10;
  size_t sVar11;
  undefined8 *puVar12;
  int *__ptr;
  char *pcVar13;
  char *pcVar14;
  long lVar15;
  int *piVar16;
  int iVar17;
  undefined8 *puVar18;
  char *local_8;
  
  puVar18 = param_2 + 1;
  pcVar13 = (char *)*param_2;
  sVar11 = strlen(pcVar13);
  pcVar14 = (char *)param_2[1];
  cVar3 = pcVar13[sVar11 - 3];
  if ((pcVar14 == (char *)0x0) || (*pcVar14 != '-')) {
    bVar4 = false;
LAB_0042f4f8:
    iVar7 = 0xf;
    goto LAB_0042f460;
  }
  if ((pcVar14[1] == 'l') && (pcVar14[2] == '\0')) {
    pcVar14 = (char *)param_2[2];
    param_2 = param_2 + 2;
    if (pcVar14 == (char *)0x0) {
      FUN_004852b8();
    }
    else {
      do {
        if ((byte)(*pcVar14 - 0x30U) < 10) {
          uVar6 = FUN_0040a420(pcVar14,0,10);
          if (*DAT_004be030 != 0) goto LAB_0042f338;
          pcVar14 = (char *)FUN_00485284(uVar6 & 0x7f);
          puts(pcVar14);
        }
        else {
          iVar7 = FUN_004850e4(pcVar14);
          if (iVar7 < 0) {
LAB_0042f338:
            pcVar13 = "unknown signal \'%s\'";
            goto LAB_0042f344;
          }
          printf("%d\n",iVar7);
        }
        param_2 = param_2 + 1;
        pcVar14 = (char *)*param_2;
      } while (pcVar14 != (char *)0x0);
    }
    return 0;
  }
  if (((cVar3 == 'a') && (pcVar14[1] == 'q')) && (pcVar14[2] == '\0')) {
    pcVar14 = (char *)param_2[2];
    puVar18 = param_2 + 2;
    if (pcVar14 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004077fc();
    }
    bVar4 = true;
    pcVar13 = pcVar14;
    if (*pcVar14 != '-') goto LAB_0042f4f8;
  }
  else {
    bVar4 = false;
    pcVar13 = pcVar14;
  }
  pcVar14 = pcVar13 + 1;
  cVar2 = pcVar13[1];
  if (cVar3 == 'l') {
    if (cVar2 == 'o') goto LAB_0042f4f8;
LAB_0042f3fc:
    puVar12 = puVar18 + 1;
    if (((char *)*puVar12 != (char *)0x0) && ((cVar2 == 's' && (pcVar13[2] == '\0')))) {
      puVar18 = puVar18 + 1;
      pcVar14 = (char *)*puVar12;
    }
    iVar7 = FUN_004850e4(pcVar14);
    if (iVar7 < 0) {
      pcVar13 = "bad signal name \'%s\'";
LAB_0042f344:
      FUN_00408420(pcVar13,pcVar14);
      return 1;
    }
  }
  else {
    if ((cVar2 != '-') || (pcVar13[2] != '\0')) goto LAB_0042f3fc;
    iVar7 = 0xf;
  }
  pcVar14 = (char *)puVar18[1];
  puVar18 = puVar18 + 1;
LAB_0042f460:
  _Var8 = getpid();
  if (cVar3 == 'l') {
    _Var9 = getsid(_Var8);
    if (1 < iVar7 - 0x12U) {
      kill(-1,0x13);
    }
    lVar15 = 0;
    iVar17 = 2;
    do {
      do {
        lVar15 = FUN_004822b0(lVar15,9);
        if (lVar15 == 0) {
LAB_0042f534:
          if (iVar7 - 0x12U < 2) {
            return iVar17;
          }
          kill(-1,0x12);
          return iVar17;
        }
      } while ((((*(int *)(lVar15 + 0x54) == _Var9) || (*(int *)(lVar15 + 0x54) == 0)) ||
               (*(int *)(lVar15 + 0x48) == _Var8)) || (*(int *)(lVar15 + 0x48) == 1));
      puVar12 = puVar18;
      do {
        pcVar14 = (char *)*puVar12;
        if (pcVar14 == (char *)0x0) {
          iVar17 = 0;
          kill(*(__pid_t *)(lVar15 + 0x48),iVar7);
          break;
        }
        if ((*pcVar14 != '-') || (pcVar14[1] != 'o')) {
          pcVar13 = "bad option \'%s\'";
LAB_0042f52c:
          iVar17 = 1;
          FUN_00408420(pcVar13,pcVar14);
          goto LAB_0042f534;
        }
        pcVar1 = pcVar14 + 2;
        pcVar13 = pcVar14 + 2;
        pcVar14 = pcVar1;
        puVar5 = puVar12 + 1;
        if ((*pcVar13 == '\0') && ((char *)puVar12[1] != (char *)0x0)) {
          pcVar14 = (char *)puVar12[1];
          puVar5 = puVar12 + 2;
        }
        puVar12 = puVar5;
        iVar10 = FUN_0040a4a8(pcVar14,0,10);
        if (*DAT_004be030 != 0) {
          pcVar13 = "invalid number \'%s\'";
          goto LAB_0042f52c;
        }
      } while (*(int *)(lVar15 + 0x48) != iVar10);
    } while( true );
  }
  if (pcVar14 == (char *)0x0) {
    FUN_00408420("you need to specify whom to kill");
    return 1;
  }
  iVar17 = 0;
  if (cVar3 == 'a') {
    do {
      __ptr = (int *)FUN_0047ba04(pcVar14);
      if (*__ptr == 0) {
        iVar17 = iVar17 + 1;
        if (!bVar4) {
          FUN_00408420("%s: no process killed",pcVar14);
        }
      }
      else {
        for (piVar16 = __ptr; iVar10 = *piVar16, iVar10 != 0; piVar16 = piVar16 + 1) {
          if (((iVar10 != _Var8) && (iVar10 = kill(iVar10,iVar7), iVar10 != 0)) &&
             (iVar17 = iVar17 + 1, !bVar4)) {
            FUN_0040801c("can\'t kill pid %d",*piVar16);
          }
        }
      }
      free(__ptr);
      puVar18 = puVar18 + 1;
      pcVar14 = (char *)*puVar18;
    } while (pcVar14 != (char *)0x0);
    return iVar17;
  }
LAB_0042f678:
  do {
    if (*pcVar14 != '\0') {
      if (*pcVar14 == ' ') {
        pcVar14 = pcVar14 + 1;
      }
      _Var8 = FUN_0040a4a8(pcVar14,&local_8,10);
      if ((*DAT_004be030 == 0) || ((*DAT_004be030 == 0x16 && (*local_8 == ' ')))) {
        iVar10 = kill(_Var8,iVar7);
        if (iVar10 != 0) {
          iVar17 = iVar17 + 1;
          FUN_0040801c("can\'t kill pid %d",_Var8);
        }
        pcVar14 = local_8;
        goto LAB_0042f678;
      }
      iVar17 = iVar17 + 1;
      FUN_00408420("invalid number \'%s\'",pcVar14);
    }
    puVar18 = puVar18 + 1;
    pcVar14 = (char *)*puVar18;
    if (pcVar14 == (char *)0x0) {
      return iVar17;
    }
  } while( true );
}

