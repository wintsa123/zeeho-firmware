// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_0040858c
// address: 0x40858c
// body: available
// range: 0x40858c-0x408a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40876c to 0x40a374 FUN_0040a374 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040858c(undefined8 *param_1,uint param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  bool bVar6;
  FILE *param0;
  uint param2;
  int iVar7;
  long lVar8;
  size_t __n;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  char *pcVar13;
  ulong uVar14;
  ulong uVar15;
  long alStack_890 [128];
  char acStack_400 [1024];
  
  param2 = (uint)DAT_0041f700;
  uVar15 = (ulong)(uint)DAT_0041f700;
  lVar3 = -(uVar15 * 4 + 0x12 & 0x7fffffff0);
  for (lVar8 = 0; (uint)lVar8 < (uint)DAT_0041f700; lVar8 = lVar8 + 1) {
    *(undefined4 *)((long)alStack_890 + lVar8 * 4 + lVar3 + 0x400) = 0xffffffff;
  }
  if (param_2 == 1) {
    pcVar13 = (char *)*param_1;
    __n = strlen(pcVar13);
    memcpy(acStack_400,pcVar13,__n);
    strcpy(acStack_400 + __n,".%d");
    param_1 = malloc(uVar15 << 3);
    for (uVar14 = 0; (uint)uVar14 < param2; uVar14 = uVar14 + 1) {
      pcVar13 = malloc(__n + 4);
      param_1[uVar14] = pcVar13;
      sprintf(pcVar13,acStack_400,uVar14 & 0xffffffff);
    }
    bVar6 = true;
  }
  else {
    bVar6 = false;
    if ((uint)DAT_0041f700 != param_2) {
      fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"capturev",0xd48);
      fprintf(stderr,"You need to specify %d files",param2);
LAB_00408760:
      _IO_putc(10,stderr);
      goto LAB_00408768;
    }
  }
  lVar8 = 0;
LAB_00408648:
  if ((uint)lVar8 < param2) goto LAB_00408770;
  uVar14 = uVar15 * 8 + 0x16;
  _DAT_0041f5ac = CONCAT44((uint)DAT_0041f700,DAT_0041f6fc);
  DAT_0041f5b4 = DAT_0041f700._4_4_;
  uVar9 = FUN_00404730();
  lVar8 = -(uVar14 & 0xffffffff0);
  DAT_0041f530 = uVar9;
  FUN_00405a88(0,*param_1);
  FUN_004049a4();
  uVar2 = 0;
  if (uVar15 != 0) {
    uVar2 = DAT_0041f690 / uVar15;
  }
  lVar12 = DAT_0041f698;
  for (lVar10 = 0; (uint)lVar10 < param2; lVar10 = lVar10 + 1) {
    *(long *)((long)alStack_890 + lVar10 * 8 + lVar8 + lVar3 + 0x400) = lVar12;
    lVar12 = lVar12 + uVar2;
  }
LAB_004086c4:
  if ((0 < (long)uVar9) && (DAT_0041f5a0 == 0)) {
    lVar10 = 0;
    uVar15 = DAT_0041f690;
    if (uVar9 < DAT_0041f690) {
      uVar15 = uVar9;
    }
    uVar2 = 0;
    uVar11 = DAT_0041f658;
    if (DAT_0041f688 != 0) {
      uVar2 = (uVar15 << 3) / DAT_0041f688;
    }
LAB_00408810:
    do {
      if ((uVar11 == 0) || (DAT_0041f5a0 != 0)) goto LAB_00408820;
      lVar5 = -(uVar14 & 0xffffffff0);
      for (lVar12 = 0; (uint)lVar12 < param2; lVar12 = lVar12 + 1) {
        *(ulong *)((long)alStack_890 + lVar12 * 8 + lVar5 + lVar8 + lVar3 + 0x400) =
             *(long *)((long)alStack_890 + lVar12 * 8 + lVar8 + lVar3 + 0x400) +
             ((ulong)(lVar10 * DAT_0041f678) >> 3);
      }
      if (DAT_0041f6e0 != 0) {
        FUN_004047ac();
      }
      FUN_00405cb4();
      uVar15 = (*DAT_0041f718)(DAT_0041f5c0,(long)alStack_890 + lVar5 + lVar8 + lVar3 + 0x400,uVar11
                              );
      if (DAT_0041f6e0 != 0) {
        FUN_004047ac();
      }
      if ((uVar15 == 0xfffffffffffffff5) || (-1 < (long)uVar15 && uVar15 < uVar11)) {
        if (DAT_0041f6f0 == 0) {
          snd_pcm_wait(DAT_0041f5c0,100);
        }
      }
      else {
        if (uVar15 == 0xffffffffffffffe0) {
          FUN_00405570();
          goto LAB_00408810;
        }
        if (uVar15 == 0xffffffffffffffaa) {
          FUN_00405958();
          goto LAB_00408810;
        }
        if ((long)uVar15 < 0) {
          fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"pcm_readv",0x88d);
          param0 = stderr;
          pcVar13 = (char *)snd_strerror(uVar15 & 0xffffffff);
          fprintf(param0,"readv error: %s",pcVar13);
          goto LAB_00408760;
        }
      }
      if (0 < (long)uVar15) {
        if (DAT_0041f6a0 != 0) {
          for (lVar12 = 0; (uint)lVar12 < param2; lVar12 = lVar12 + 1) {
            FUN_00405f94(*(undefined8 *)((long)alStack_890 + lVar12 * 8 + lVar8 + lVar3 + 0x400),
                         uVar15);
          }
        }
        lVar10 = lVar10 + uVar15;
        uVar11 = uVar11 - uVar15;
      }
    } while( true );
  }
  bVar4 = false;
  goto LAB_0040879c;
LAB_00408770:
  puVar1 = param_1 + lVar8;
  iVar7 = open64((char *)param_1[lVar8],0x41,0x1a4);
  *(int *)((long)alStack_890 + lVar8 * 4 + lVar3 + 0x400) = iVar7;
  lVar8 = lVar8 + 1;
  if (iVar7 < 0) goto code_r0x00408790;
  goto LAB_00408648;
LAB_00408820:
  uVar15 = uVar2 * DAT_0041f678 >> 3;
  lVar10 = 0;
  while ((uint)lVar10 < param2) {
    uVar11 = FUN_0040a200(*(undefined4 *)((long)alStack_890 + lVar10 * 4 + lVar3 + 0x400),
                          *(undefined8 *)((long)alStack_890 + lVar10 * 8 + lVar8 + lVar3 + 0x400),
                          uVar15);
    if (uVar15 != uVar11) {
      perror((char *)param_1[lVar10]);
      goto LAB_00408768;
    }
    lVar10 = lVar10 + 1;
  }
  uVar15 = uVar2 * DAT_0041f688 >> 3;
  uVar9 = uVar9 - uVar15;
  DAT_0041f5b8 = DAT_0041f5b8 + uVar15;
  goto LAB_004086c4;
code_r0x00408790:
  bVar4 = true;
  perror((char *)*puVar1);
LAB_0040879c:
  for (lVar8 = 0; (uint)lVar8 < param2; lVar8 = lVar8 + 1) {
    iVar7 = *(int *)((long)alStack_890 + lVar8 * 4 + lVar3 + 0x400);
    if (-1 < iVar7) {
      close(iVar7);
    }
    if (bVar6) {
      free((void *)param_1[lVar8]);
    }
  }
  if (bVar6) {
    free(param_1);
  }
  if (!bVar4) {
    return;
  }
LAB_00408768:
                    /* WARNING: Subroutine does not return */
  FUN_0040a374(1);
}

