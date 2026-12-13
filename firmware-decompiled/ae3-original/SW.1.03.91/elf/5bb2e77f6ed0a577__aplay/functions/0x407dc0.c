// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_00407dc0
// address: 0x407dc0
// body: available
// range: 0x407dc0-0x4083df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x407f78 to 0x40a374 FUN_0040a374 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4081fc to 0x403600 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407dc0(undefined8 *param_1,uint param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  FILE *param0;
  uint uVar6;
  uint param2;
  int iVar7;
  long lVar8;
  size_t __n;
  long lVar9;
  long lVar10;
  undefined1 *puVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  char *pcVar17;
  ulong uVar18;
  long alStack_8b0 [128];
  undefined1 *local_428;
  uint local_418;
  long local_410;
  char acStack_400 [1024];
  
  param2 = (uint)DAT_0041f700;
  uVar18 = (ulong)(uint)DAT_0041f700;
  lVar3 = -(uVar18 * 4 + 0x12 & 0x7fffffff0);
  for (lVar8 = 0; (uint)lVar8 < param2; lVar8 = lVar8 + 1) {
    *(undefined4 *)((long)alStack_8b0 + lVar8 * 4 + lVar3 + 0x400) = 0xffffffff;
  }
  if (param_2 == 1 && 1 < param2) {
    pcVar17 = (char *)*param_1;
    uVar15 = 0;
    __n = strlen(pcVar17);
    memcpy(acStack_400,pcVar17,__n);
    strcpy(acStack_400 + __n,".%d");
    param_1 = malloc(uVar18 << 3);
    do {
      pcVar17 = malloc(__n + 4);
      param_1[uVar15] = pcVar17;
      uVar14 = uVar15 & 0xffffffff;
      uVar15 = uVar15 + 1;
      sprintf(pcVar17,acStack_400,uVar14);
    } while ((uint)uVar15 < param2);
    bVar5 = true;
LAB_00407e9c:
    lVar8 = 0;
LAB_00407ea0:
    if ((uint)lVar8 < param2) goto LAB_00407fe8;
    uVar15 = uVar18 * 8 + 0x16;
    _DAT_0041f5ac = CONCAT44((uint)DAT_0041f700,DAT_0041f6fc);
    DAT_0041f5b4 = DAT_0041f700._4_4_;
    lVar9 = FUN_00404730();
    lVar8 = -(uVar15 & 0xffffffff0);
    DAT_0041f530 = lVar9;
    FUN_00405a88(0,*param_1);
    FUN_004049a4();
    uVar14 = 0;
    if (uVar18 != 0) {
      uVar14 = DAT_0041f690 / uVar18;
    }
    lVar13 = DAT_0041f698;
    for (lVar10 = 0; (uint)lVar10 < param2; lVar10 = lVar10 + 1) {
      *(long *)((long)alStack_8b0 + lVar10 * 8 + lVar8 + lVar3 + 0x400) = lVar13;
      lVar13 = lVar13 + uVar14;
    }
    local_418 = param2;
LAB_00407f20:
    if ((0 < lVar9) && (DAT_0041f5a0 == 0)) {
      uVar2 = 0;
      if (uVar18 != 0) {
        uVar2 = lVar9 / (long)uVar18;
      }
      uVar16 = 0;
      uVar12 = uVar14;
      if (uVar2 < uVar14) {
        uVar12 = uVar2;
      }
      do {
        iVar7 = FUN_004046ac(*(undefined4 *)((long)alStack_8b0 + lVar3 + 0x400),
                             *(undefined8 *)((long)alStack_8b0 + lVar8 + lVar3 + 0x400),uVar12);
        if (iVar7 < 0) {
          pcVar17 = (char *)param_1[local_418];
LAB_00407f70:
          perror(pcVar17);
          goto LAB_00407f74;
        }
        lVar10 = 1;
        while (local_418 = (uint)lVar10, local_418 < param2) {
          lVar13 = FUN_004046ac(*(undefined4 *)((long)alStack_8b0 + lVar10 * 4 + lVar3 + 0x400),
                                *(undefined8 *)
                                 ((long)alStack_8b0 + lVar10 * 8 + lVar8 + lVar3 + 0x400),
                                (long)iVar7);
          if (lVar13 != iVar7) {
            pcVar17 = (char *)param_1[lVar10];
            goto LAB_00407f70;
          }
          lVar10 = lVar10 + 1;
        }
      } while ((iVar7 != 0) && (uVar16 = uVar16 + (long)iVar7, uVar16 < uVar12));
      uVar2 = 0;
      if (DAT_0041f678 != 0) {
        uVar2 = (uVar16 << 3) / DAT_0041f678;
      }
      if (uVar2 != DAT_0041f658) {
        uVar16 = DAT_0041f658 - uVar2;
        for (lVar10 = 0; (uint)lVar10 < param2; lVar10 = lVar10 + 1) {
          snd_pcm_format_set_silence
                    (_DAT_0041f5ac & 0xffffffff,
                     *(long *)((long)alStack_8b0 + lVar10 * 8 + lVar8 + lVar3 + 0x400) +
                     (uVar2 * DAT_0041f678 >> 3),uVar16 & 0xffffffff);
        }
      }
      lVar10 = DAT_0041f670;
      uVar16 = DAT_0041f658;
      if (DAT_0041f670 == 0) {
        local_428 = (undefined1 *)((long)alStack_8b0 + lVar8 + lVar3 + 0x400);
      }
      else {
        if (DAT_0041f708 == (undefined1 *)0x0) {
          uVar6 = DAT_0041f5b0;
          puVar11 = malloc((ulong)DAT_0041f5b0 << 3);
          DAT_0041f708 = puVar11;
          if (puVar11 == (undefined1 *)0x0) {
            fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"remap_datav",0x7db);
            fputs("not enough memory",stderr);
            _IO_putc(10,stderr);
                    /* WARNING: Subroutine does not return */
            exit(1);
          }
          for (lVar13 = 0; (uint)lVar13 < uVar6; lVar13 = lVar13 + 1) {
            *(undefined8 *)(puVar11 + lVar13 * 8) =
                 *(undefined8 *)
                  ((long)alStack_8b0 +
                  (ulong)*(uint *)(lVar10 + lVar13 * 4) * 8 + lVar8 + lVar3 + 0x400);
          }
        }
        local_428 = DAT_0041f708;
      }
      local_410 = 0;
LAB_00408120:
      do {
        if ((uVar16 == 0) || (DAT_0041f5a0 != 0)) goto LAB_0040812c;
        lVar13 = -(uVar15 & 0xffffffff0);
        for (lVar10 = 0; (uint)lVar10 < param2; lVar10 = lVar10 + 1) {
          *(ulong *)((long)alStack_8b0 + lVar10 * 8 + lVar13 + lVar8 + lVar3 + 0x400) =
               *(long *)(local_428 + lVar10 * 8) + (local_410 * DAT_0041f678 >> 3);
        }
        if (DAT_0041f6e0 != 0) {
          FUN_004047ac();
        }
        FUN_00405cb4();
        uVar12 = (*DAT_0041f710)(DAT_0041f5c0,(long)alStack_8b0 + lVar13 + lVar8 + lVar3 + 0x400,
                                 uVar16);
        if (DAT_0041f6e0 != 0) {
          FUN_004047ac();
        }
        if ((uVar12 == 0xfffffffffffffff5) || (-1 < (long)uVar12 && uVar12 < uVar16)) {
          if (DAT_0041f6f0 == 0) {
            snd_pcm_wait(DAT_0041f5c0,100);
          }
        }
        else {
          if (uVar12 == 0xffffffffffffffe0) {
            FUN_00405570();
            goto LAB_00408120;
          }
          if (uVar12 == 0xffffffffffffffaa) {
            FUN_00405958();
            goto LAB_00408120;
          }
          if ((long)uVar12 < 0) {
            fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"pcm_writev",0x835);
            param0 = stderr;
            pcVar17 = (char *)snd_strerror(uVar12 & 0xffffffff);
            fprintf(param0,"writev error: %s",pcVar17);
            goto LAB_00407fd8;
          }
        }
        if (0 < (long)uVar12) {
          if (DAT_0041f6a0 != 0) {
            for (lVar10 = 0; (uint)lVar10 < param2; lVar10 = lVar10 + 1) {
              FUN_00405f94(*(undefined8 *)(local_428 + lVar10 * 8),uVar12);
            }
          }
          uVar16 = uVar16 - uVar12;
          local_410 = local_410 + uVar12;
        }
      } while( true );
    }
    goto LAB_00408138;
  }
  bVar5 = false;
  if (param2 == param_2) goto LAB_00407e9c;
  fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"playbackv",0xd13);
  fprintf(stderr,"You need to specify %d files",param2);
LAB_00407fd8:
  _IO_putc(10,stderr);
  goto LAB_00407f74;
LAB_00407fe8:
  puVar1 = param_1 + lVar8;
  iVar7 = open64((char *)param_1[lVar8],0,0);
  *(int *)((long)alStack_8b0 + lVar8 * 4 + lVar3 + 0x400) = iVar7;
  lVar8 = lVar8 + 1;
  if (iVar7 < 0) goto code_r0x0040800c;
  goto LAB_00407ea0;
code_r0x0040800c:
  bVar4 = true;
  perror((char *)*puVar1);
  goto LAB_00408018;
LAB_0040812c:
  if (uVar2 != (long)(int)local_410) goto LAB_00408138;
  lVar9 = lVar9 - ((long)(uVar2 * DAT_0041f688 * 0x20000000) >> 0x20);
  goto LAB_00407f20;
LAB_00408138:
  bVar4 = false;
  snd_pcm_nonblock(DAT_0041f5c0,0);
  snd_pcm_drain(DAT_0041f5c0);
  snd_pcm_nonblock(DAT_0041f5c0,DAT_0041f6f8);
LAB_00408018:
  for (lVar8 = 0; (uint)lVar8 < param2; lVar8 = lVar8 + 1) {
    iVar7 = *(int *)((long)alStack_8b0 + lVar8 * 4 + lVar3 + 0x400);
    if (-1 < iVar7) {
      close(iVar7);
    }
    if (bVar5) {
      free((void *)param_1[lVar8]);
    }
  }
  if (bVar5) {
    free(param_1);
  }
  if (!bVar4) {
    return;
  }
LAB_00407f74:
                    /* WARNING: Subroutine does not return */
  FUN_0040a374(1);
}

