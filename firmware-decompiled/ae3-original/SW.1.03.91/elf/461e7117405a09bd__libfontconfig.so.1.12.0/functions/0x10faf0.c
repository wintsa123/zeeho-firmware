// 功能：功能未能确认；可见对 FcPatternFilter、putchar 的调用。
// rea decompile_all
// name: FUN_0010faf0
// address: 0x10faf0
// body: available
// range: 0x10faf0-0x10fd9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10fbcc to 0x11b4e4 FcPatternDestroy (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010faf0(int *param_1,int *param_2,long param_3)

{
  long lVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
  if (param_3 == 0) {
    piVar3 = param_2;
    piVar2 = param_1;
  }
  else {
    piVar2 = (int *)FcPatternFilter(param_1,param_3);
    piVar3 = (int *)FcPatternFilter(param_2,param_3);
  }
  lVar12 = 0;
  uVar9 = 0;
  printf("Pattern has %d elts (size %d), %d elts (size %d)\n",*piVar2,piVar2[1],*piVar3,piVar3[1]);
  do {
    if (*piVar2 <= (int)lVar12) {
      if ((int)uVar9 < *piVar3) {
        uVar10 = -(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar9 << 4;
        for (; (int)uVar9 < *piVar3; uVar9 = (ulong)((int)uVar9 + 1)) {
          lVar13 = *(long *)(piVar3 + 2);
          lVar12 = FUN_0011a058(*(undefined4 *)((long)piVar3 + uVar10 + lVar13));
          if (lVar12 != 0) {
            pcVar7 = (char *)FUN_0011a058(*(undefined4 *)((long)piVar3 + uVar10 + lVar13));
            printf("\t%s: (None) -> ",pcVar7);
            uVar8 = *(ulong *)((long)piVar3 + uVar10 + lVar13 + 8);
            if ((uVar8 & 1) != 0) {
              uVar8 = (long)piVar3 + (uVar8 & 0xfffffffffffffffe) + uVar10 + lVar13;
            }
            FUN_0010f934(uVar8);
            putchar(10);
          }
          uVar10 = uVar10 + 0x10;
        }
      }
      if (piVar2 != param_1) {
        FcPatternDestroy(piVar2);
      }
      if (piVar3 == param_2) {
        return;
      }
      FcPatternDestroy(piVar3);
      return;
    }
    lVar11 = *(long *)(piVar2 + 2);
    lVar14 = lVar12 * 0x10;
    uVar10 = -(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar9 << 4;
    lVar13 = lVar14 + lVar11;
    if (((long)piVar3 + uVar10 + *(long *)(piVar3 + 2) == 0) ||
       (uVar8 = uVar9,
       *(int *)((long)piVar3 + uVar10 + *(long *)(piVar3 + 2)) !=
       *(int *)((long)piVar2 + lVar14 + lVar11))) {
      uVar4 = FUN_0011a058();
      uVar5 = FUN_0011b5b4(piVar3,uVar4);
      uVar8 = uVar5 & 0xffffffff;
      if (-1 < (int)uVar5) {
        for (; (int)uVar9 < (int)uVar5; uVar9 = (ulong)((int)uVar9 + 1)) {
          lVar1 = uVar10 + *(long *)(piVar3 + 2);
          pcVar7 = (char *)FUN_0011a058(*(undefined4 *)
                                         ((long)piVar3 + uVar10 + *(long *)(piVar3 + 2)));
          printf("\t%s: (None) -> ",pcVar7);
          uVar6 = *(ulong *)((long)piVar3 + lVar1 + 8);
          if ((uVar6 & 1) != 0) {
            uVar6 = (long)piVar3 + (uVar6 & 0xfffffffffffffffe) + lVar1;
          }
          uVar10 = uVar10 + 0x10;
          FUN_0010f934(uVar6);
          putchar(10);
        }
        goto LAB_0010fcbc;
      }
      uVar4 = FUN_0011a058(*(undefined4 *)((long)piVar2 + lVar14 + lVar11));
      printf("\t%s:",uVar4);
      uVar10 = *(ulong *)((long)piVar2 + lVar13 + 8);
      if ((uVar10 & 1) != 0) {
        uVar10 = (long)piVar2 + (uVar10 & 0xfffffffffffffffe) + lVar13;
      }
      FUN_0010f934(uVar10);
      puts(" -> (None)");
    }
    else {
LAB_0010fcbc:
      uVar4 = FUN_0011a058(*(undefined4 *)((long)piVar2 + lVar14 + lVar11));
      printf("\t%s:",uVar4);
      uVar9 = *(ulong *)((long)piVar2 + lVar13 + 8);
      if ((uVar9 & 1) != 0) {
        uVar9 = (long)piVar2 + (uVar9 & 0xfffffffffffffffe) + lVar13;
      }
      FUN_0010f934(uVar9);
      printf(" -> ");
      lVar13 = (long)(int)uVar8 * 0x10 + *(long *)(piVar3 + 2);
      uVar9 = *(ulong *)((long)piVar3 + lVar13 + 8);
      if ((uVar9 & 1) != 0) {
        uVar9 = (long)piVar3 + (uVar9 & 0xfffffffffffffffe) + lVar13;
      }
      FUN_0010f934(uVar9);
      uVar9 = (ulong)((int)uVar8 + 1);
      putchar(10);
    }
    lVar12 = lVar12 + 1;
  } while( true );
}

