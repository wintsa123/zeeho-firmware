// 功能：功能未能确认；可见对 fputs_unlocked、putc_unlocked 的调用。
// rea decompile_all
// name: FUN_004605e4
// address: 0x4605e4
// body: available
// range: 0x4605e4-0x4607df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x46064c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4606a0 to 0x47b734 FUN_0047b734 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4606bc to 0x4084a0 FUN_004084a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00460644) */

void FUN_004605e4(undefined8 param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  
  uVar2 = FUN_0047c67c(param_2,&DAT_004a94db);
  lVar7 = (long)optind;
  plVar6 = (long *)(param_2 + lVar7 * 8);
  if ((uVar2 & 1) == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = FUN_004820bc("\t");
    iVar3 = iVar3 + -0x49bc8b;
  }
  if (*(long *)(param_2 + lVar7 * 8) == 0) {
    plVar6 = plVar6 + -1;
    *plVar6 = (long)&DAT_004aab40;
  }
  uVar8 = 0;
  while (iVar9 = (int)uVar8, plVar6[uVar8] != 0) {
    lVar7 = FUN_00486114();
    plVar6[uVar8] = lVar7;
    uVar8 = uVar8 + 1;
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004084a0();
    }
  }
  if ((uVar2 >> 1 & 1) == 0) {
    while (0 < (int)uVar8) {
      iVar10 = 0;
      for (lVar7 = 0; (int)lVar7 < iVar9; lVar7 = lVar7 + 1) {
        if (plVar6[lVar7] != 0) {
          pcVar5 = (char *)FUN_0047bedc();
          if (pcVar5 == (char *)0x0) {
            uVar8 = (ulong)((int)uVar8 - 1);
            FUN_0047b6e0(plVar6[lVar7]);
            plVar6[lVar7] = 0;
          }
          else {
            fputs_unlocked(pcVar5,stdout);
            free(pcVar5);
            if (iVar9 + -1 == (int)lVar7) {
              uVar2 = 10;
            }
            else {
              lVar1 = (long)iVar10;
              uVar2 = (uint)(byte)"Capabilities:\n\t"[lVar1 + 0xe];
              iVar10 = iVar10 + 1;
              if (iVar3 == iVar10) {
                iVar10 = 0;
              }
              if ("Capabilities:\n\t"[lVar1 + 0xe] == 0) goto LAB_0046075c;
            }
            putc_unlocked(uVar2,stdout);
          }
        }
LAB_0046075c:
      }
    }
  }
  else {
    for (; *plVar6 != 0; plVar6 = plVar6 + 1) {
      iVar9 = 0;
      pcVar5 = (char *)0x0;
      while (pcVar4 = (char *)FUN_0047bedc(*plVar6), pcVar4 != (char *)0x0) {
        if (pcVar5 != (char *)0x0) {
          fputs_unlocked(pcVar5,stdout);
          free(pcVar5);
          lVar7 = (long)iVar9;
          iVar9 = iVar9 + 1;
          if (iVar3 == iVar9) {
            iVar9 = 0;
          }
          if ((byte)"Capabilities:\n\t"[lVar7 + 0xe] != 0) {
            putc_unlocked((uint)(byte)"Capabilities:\n\t"[lVar7 + 0xe],stdout);
          }
        }
        pcVar5 = pcVar4;
      }
      if (pcVar5 != (char *)0x0) {
        printf("%s\n",pcVar5);
        free(pcVar5);
      }
      FUN_0047b6e0(*plVar6);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0047b734(0);
}

