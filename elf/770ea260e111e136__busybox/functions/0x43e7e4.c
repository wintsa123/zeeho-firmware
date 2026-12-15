// 功能：功能未能确认；可见对 strcpy、_setjmp 的调用。
// rea decompile_all
// name: FUN_0043e7e4
// address: 0x43e7e4
// body: available
// range: 0x43e7e4-0x43ecb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x43eb48 to 0x432b68 FUN_00432b68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043e7e4(undefined8 param_1,undefined8 *param_2)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  __pid_t _Var4;
  undefined **ppuVar5;
  long *plVar6;
  int *piVar7;
  int *piVar8;
  char *pcVar9;
  long lVar10;
  char *pcVar11;
  int *piVar12;
  undefined *puVar13;
  uint local_158;
  uint local_154;
  undefined1 auStack_150 [24];
  __jmp_buf_tag _Stack_138;
  
  ppuVar5 = (undefined **)FUN_00408b94(0x310);
  DAT_004be048 = ppuVar5;
  ppuVar5[4] = (undefined *)((long)ppuVar5 + 0x54);
  ppuVar5[5] = (undefined *)((long)ppuVar5 + 0x54);
  ppuVar5[0x5e] = (undefined *)(ppuVar5 + 0x1d);
  plVar6 = (long *)FUN_00408b94(0x220);
  DAT_004be058 = plVar6;
  *plVar6 = (long)(plVar6 + 4);
  plVar6[1] = (long)(plVar6 + 5);
  plVar6[3] = 0x1f8;
  plVar6[2] = (long)(plVar6 + 0x44);
  piVar7 = (int *)FUN_00408b94(0x298);
  piVar8 = &DAT_00488f20;
  piVar12 = piVar7 + 0x5a;
  DAT_004be050 = piVar7;
  do {
    piVar1 = piVar8 + 6;
    *piVar12 = *piVar8;
    *(undefined8 *)(piVar12 + 2) = *(undefined8 *)(piVar8 + 2);
    *(undefined8 *)(piVar12 + 4) = *(undefined8 *)(piVar8 + 4);
    piVar8 = piVar1;
    piVar12 = piVar12 + 8;
  } while (piVar1 != (int *)&DAT_00488ff8);
  pcVar9 = strcpy((char *)(piVar7 + 0xa1),"LINENO=");
  *(char **)(piVar7 + 0x8c) = pcVar9;
  DAT_004bddd8 = FUN_00408b94(0x138);
  DAT_004bde70 = FUN_00408b94(0xf8);
  DAT_004bdef0 = FUN_0047fa94(0x13);
  local_158 = 0;
  iVar3 = _setjmp(&_Stack_138);
  ppuVar5 = DAT_004be048;
  if (iVar3 != 0) {
    pcVar9 = (char *)&DAT_004bdde8;
    DAT_004bdfcc = 0;
    DAT_004bdfe4 = 0;
    FUN_004330d8();
    ppuVar5 = &PTR_memcpy_004bd000;
    *(undefined8 *)(PTR_DAT_004bdaf8 + 0x10) = 0;
    goto LAB_0043e918;
  }
  DAT_004be048[7] = (undefined *)&_Stack_138;
  _Var4 = getpid();
  *(__pid_t *)(ppuVar5 + 1) = _Var4;
  FUN_00438088();
  FUN_00433fcc(auStack_150);
  pcVar9 = (char *)*param_2;
  local_154 = 0;
  if (pcVar9 != (char *)0x0) {
    local_154 = (uint)(*pcVar9 == '-');
  }
  ppuVar5[6] = pcVar9;
  DAT_004bddd0 = param_2 + 1;
  lVar10 = 0;
  do {
    lVar2 = lVar10 + 1;
    *(undefined1 *)((long)ppuVar5 + lVar10 + 0x55) = 2;
    lVar10 = lVar2;
  } while (lVar2 != 0xf);
  iVar3 = FUN_00434c34(1,&local_154);
  pcVar9 = (char *)DAT_004bddd0;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00432b68(1);
  }
  puVar13 = ppuVar5[3];
  if (*DAT_004bddd0 == 0) {
    if (puVar13 != (undefined *)0x0) {
      FUN_00433874("%s requires an argument",&DAT_0049aac6);
    }
    *(undefined1 *)((long)ppuVar5 + 0x5b) = 1;
  }
  if (((((ulong)ppuVar5[0xb] & 0xff0000ff) == 0x1000002) && (iVar3 = isatty(0), iVar3 != 0)) &&
     (iVar3 = isatty(1), iVar3 != 0)) {
    *(undefined1 *)(ppuVar5 + 0xb) = 1;
  }
  if (*(char *)((long)ppuVar5 + 0x59) == '\x02') {
    *(undefined1 *)((long)ppuVar5 + 0x59) = *(undefined1 *)(ppuVar5 + 0xb);
  }
  pcVar11 = (char *)((long)ppuVar5 + 0x55);
  do {
    if (*pcVar11 == '\x02') {
      *pcVar11 = '\0';
    }
    pcVar11 = pcVar11 + 1;
  } while ((char *)((long)ppuVar5 + 100) != pcVar11);
  if (puVar13 == (undefined *)0x0) {
    if (*(char *)((long)ppuVar5 + 0x5b) != '\0') {
      plVar6 = (long *)pcVar9;
      goto LAB_0043ec04;
    }
    FUN_00434030();
    plVar6 = (long *)pcVar9;
  }
  else {
    ppuVar5[3] = *(undefined **)pcVar9;
    plVar6 = (long *)((long)pcVar9 + 8);
    if (*(long *)((long)pcVar9 + 8) == 0) goto LAB_0043ec04;
  }
  DAT_004bde78 = (undefined *)*plVar6;
  ppuVar5[6] = DAT_004bde78;
  plVar6 = plVar6 + 1;
LAB_0043ec04:
  piVar8 = DAT_004be050;
  piVar8[1] = 1;
  piVar8[2] = -1;
  *(long **)(piVar8 + 4) = plVar6;
  for (; *plVar6 != 0; plVar6 = plVar6 + 1) {
    *piVar8 = *piVar8 + 1;
  }
  FUN_00434898();
  if (local_154 == 0) goto LAB_0043e9e8;
  FUN_0043cbac("/etc/profile");
LAB_0043e9a8:
  lVar10 = FUN_00437fec(&DAT_0049adab);
  if (lVar10 != 0) {
    FUN_0043cbac("$HOME/.profile");
  }
LAB_0043e9e8:
  if (((*(char *)(DAT_004be048 + 0xb) != '\0') &&
      (pcVar11 = (char *)FUN_00437fec(&DAT_004a30c6), pcVar11 != (char *)0x0)) && (*pcVar11 != '\0')
     ) {
    FUN_0043cbac();
  }
  FUN_004336a8(auStack_150);
  do {
    ppuVar5 = DAT_004be048;
    local_158 = 4;
    if (DAT_004be048[3] != (undefined *)0x0) {
      FUN_0043a53c(DAT_004be048[3],*(char *)((long)DAT_004be048 + 0x5b) == '\0');
    }
    if ((*(char *)((long)ppuVar5 + 0x5b) == '\0') && (ppuVar5[3] != (undefined *)0x0))
    goto LAB_0043e96c;
    if (*(char *)(ppuVar5 + 0xb) != '\0') {
      pcVar9 = "HISTFILE";
      lVar10 = FUN_00437fec("HISTFILE");
      if (lVar10 == 0) {
        lVar10 = FUN_00437fec(&DAT_0049adab);
        if (lVar10 != 0) {
          *(int *)(ppuVar5 + 8) = *(int *)(ppuVar5 + 8) + 1;
          ppuVar5 = (undefined **)FUN_00407ec4(lVar10,".ash_history");
          FUN_00433c54("HISTFILE",ppuVar5);
          free(ppuVar5);
          FUN_00432ef4();
          lVar10 = FUN_00437fec("HISTFILE");
          if (lVar10 != 0) goto LAB_0043eaac;
        }
      }
      else {
LAB_0043eaac:
        *(long *)(DAT_004bdef0 + 0x20) = lVar10;
      }
    }
    do {
      FUN_0043c970(1);
LAB_0043e96c:
      do {
        FUN_0043c8ec();
        do {
          FUN_0043325c();
LAB_0043e918:
          piVar8 = DAT_004be050;
        } while (ppuVar5[0x15f] != pcVar9);
        while (*(long *)(piVar8 + 6) != 0) {
          FUN_00433e0c(0);
        }
        while (DAT_004bdef8 != 0) {
          FUN_0043d508(0);
        }
        ppuVar5 = (undefined **)(ulong)local_158;
      } while (((local_158 == 0 || *(int *)(DAT_004be048 + 10) == 4) ||
               (*(char *)(DAT_004be048 + 0xb) == '\0')) || (*(int *)((long)DAT_004be048 + 0xc) != 0)
              );
      if (*(int *)(DAT_004be048 + 10) == 0) {
        FUN_00433768(stderr);
      }
      FUN_004336a8(auStack_150);
      FUN_00432ed4();
      if (local_158 == 1) goto LAB_0043e9a8;
      if (local_158 == 2) goto LAB_0043e9e8;
    } while (local_158 != 3);
  } while( true );
}

