// 功能：功能未能确认；可见对 getopt、fputs_unlocked 的调用。
// rea decompile_all
// name: FUN_0045c66c
// address: 0x45c66c
// body: available
// range: 0x45c66c-0x45c9cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x45c828 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x45c8e4 to 0x47b734 FUN_0047b734 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045c66c(int param_1,char **param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  ulong uVar8;
  FILE *__stream;
  void *__ptr;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  int iVar13;
  undefined4 local_2c;
  char *local_10;
  
  pcVar7 = param_2[1];
  if (((pcVar7 == (char *)0x0) || (*pcVar7 != '-')) || (9 < (byte)(pcVar7[1] - 0x30U))) {
    bVar3 = false;
    bVar4 = false;
    iVar13 = 1;
    uVar8 = 10;
    goto LAB_0045c6f8;
  }
  param_1 = param_1 + -1;
  param_2 = param_2 + 1;
  bVar3 = false;
  bVar4 = false;
  iVar13 = 1;
  pcVar7 = pcVar7 + 1;
  do {
    if (*pcVar7 == '-') {
      pcVar7 = pcVar7 + 1;
      bVar3 = true;
    }
    uVar8 = FUN_0048630c(pcVar7,&DAT_0048a674);
LAB_0045c6f8:
    while( true ) {
      iVar5 = getopt(param_1,param_2,"n:c:qv");
      if (iVar5 < 1) {
        param_1 = param_1 - optind;
        uVar11 = -(ulong)(optind >> 0x1f) & 0xfffffff800000000 | (ulong)optind << 3;
        plVar12 = (long *)((long)param_2 + uVar11);
        if (*(long *)((long)param_2 + uVar11) == 0) {
          plVar12 = plVar12 + -1;
          *plVar12 = (long)&DAT_004aab40;
        }
        if (param_1 <= iVar13) {
          iVar13 = 0;
        }
        if ((bVar3) && (0xffffffe < uVar8)) {
          FUN_00408420("count is too big: %lu",uVar8);
        }
        uVar1 = (int)uVar8 + 1;
        local_2c = 0;
        local_10 = "\n==> %s <==\n";
        pcVar7 = "==> %s <==\n";
        goto LAB_0045c79c;
      }
      if (iVar5 == 0x6e) goto LAB_0045c848;
      if (iVar5 < 0x6f) break;
      if (iVar5 == 0x71) {
        iVar13 = 0x7fffffff;
      }
      else {
        if (iVar5 != 0x76) goto LAB_0045c828;
        iVar13 = -1;
      }
    }
    if (iVar5 != 99) {
LAB_0045c828:
                    /* WARNING: Subroutine does not return */
      FUN_004077fc();
    }
    bVar4 = true;
LAB_0045c848:
    pcVar7 = optarg;
  } while( true );
LAB_0045c79c:
  __stream = (FILE *)FUN_00486114(*plVar12);
  if (__stream == (FILE *)0x0) {
LAB_0045c8cc:
    local_2c = 1;
  }
  else {
    if (stdin == __stream) {
      *plVar12 = (long)"standard input";
    }
    if (iVar13 != 0) {
      printf(pcVar7,*plVar12);
    }
    if (bVar3) {
      if (!bVar4) {
        uVar11 = 0;
        __ptr = (void *)FUN_00408b94((ulong)uVar1 << 3);
LAB_0045c8f8:
        lVar9 = FUN_0047bec8(__stream);
        if (lVar9 != 0) {
          *(long *)((long)__ptr + uVar11 * 8) = lVar9;
          uVar6 = (int)uVar11 + 1;
          if (uVar1 != uVar6) goto code_r0x0045c914;
          uVar11 = 0;
          while( true ) {
            lVar9 = uVar11 * 8;
            pcVar7 = *(char **)((long)__ptr + lVar9);
            fputs_unlocked(pcVar7,stdout);
            lVar10 = FUN_0047bec8(__stream);
            if (lVar10 == 0) break;
            uVar6 = (int)uVar11 + 1;
            free(pcVar7);
            if (uVar1 == uVar6) {
              uVar6 = 0;
            }
            uVar11 = (ulong)uVar6;
            *(long *)((long)__ptr + lVar9) = lVar10;
          }
        }
        uVar6 = 0;
        do {
          uVar2 = uVar6 + 1;
          free(*(void **)((long)__ptr + (ulong)uVar6 * 8));
          uVar6 = uVar2;
        } while (uVar1 != uVar2);
        goto LAB_0045c8b0;
      }
      uVar11 = 0;
      __ptr = (void *)FUN_00408b4c((ulong)uVar1);
LAB_0045c7ec:
      iVar5 = getc_unlocked(__stream);
      if (iVar5 != -1) {
        *(char *)((long)__ptr + uVar11) = (char)iVar5;
        uVar6 = (int)uVar11 + 1;
        if (uVar6 != uVar1) goto code_r0x0045c80c;
        uVar11 = 0;
        while( true ) {
          putchar_unlocked((uint)*(byte *)((long)__ptr + uVar11));
          iVar5 = getc_unlocked(__stream);
          if (iVar5 == -1) break;
          uVar2 = (int)uVar11 + 1;
          *(char *)((long)__ptr + uVar11) = (char)iVar5;
          if (uVar6 == uVar2) {
            uVar2 = 0;
          }
          uVar11 = (ulong)uVar2;
        }
      }
LAB_0045c8b0:
      free(__ptr);
      goto LAB_0045c8b4;
    }
    uVar11 = uVar8;
    while ((uVar11 != 0 && (iVar5 = getc_unlocked(__stream), iVar5 != -1))) {
      uVar11 = uVar11 - (bVar4 || iVar5 == 10);
      putchar_unlocked(iVar5);
    }
LAB_0045c8b4:
    FUN_00408ee8();
    iVar5 = FUN_0047b6e0(__stream);
    if (iVar5 != 0) {
      FUN_00408150(*plVar12);
      goto LAB_0045c8cc;
    }
  }
  plVar12 = plVar12 + 1;
  pcVar7 = local_10;
  if (*plVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0047b734(local_2c);
  }
  goto LAB_0045c79c;
code_r0x0045c914:
  uVar11 = (ulong)uVar6;
  goto LAB_0045c8f8;
code_r0x0045c80c:
  uVar11 = (ulong)uVar6;
  goto LAB_0045c7ec;
}

