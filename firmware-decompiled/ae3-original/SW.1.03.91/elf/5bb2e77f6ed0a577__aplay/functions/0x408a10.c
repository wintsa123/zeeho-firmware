// 功能：功能未能确认；可见对 snd_pcm_format_size、strcmp 的调用。
// rea decompile_all
// name: FUN_00408a10
// address: 0x408a10
// body: available
// range: 0x408a10-0x40900f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x408c00 to 0x40a374 FUN_0040a374 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00408a10(char *param_1)

{
  ulong uVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  FILE *param0;
  int iVar5;
  ulong uVar6;
  long lVar7;
  int *piVar8;
  tm *ptVar9;
  size_t sVar10;
  time_t *ptVar11;
  long lVar12;
  char *pcVar13;
  int iVar14;
  long lVar15;
  time_t *param4;
  long local_20a0;
  ulong local_2098;
  undefined1 auStack_2090 [16];
  uint local_2080;
  char acStack_2010 [4104];
  time_t local_1008 [513];
  
  uVar6 = FUN_00404730();
  lVar15 = (long)DAT_0041f720;
  if (uVar6 == 0) {
    uVar6 = 0x7fffffffffffffff;
  }
  lVar7 = snd_pcm_format_size(DAT_0041f5ac,DAT_0041f5b4 * DAT_0041f5b0);
  DAT_0041f728 = lVar15 * lVar7;
  if (uVar6 == 0x7fffffffffffffff) {
    lVar15 = 0x7ffffffffffffffe;
  }
  else {
    uVar1 = -(uVar6 & 1);
    if (-1 < (long)uVar6) {
      uVar1 = uVar6 & 1;
    }
    lVar15 = uVar1 + uVar6;
  }
  FUN_00405a88(DAT_0041f550,param_1);
  FUN_004049a4();
  if ((param_1 == (char *)0x0) || (iVar5 = strcmp(param_1,"-"), iVar5 == 0)) {
    DAT_0041f528 = fileno(stdout);
    if (*(long *)(&UNK_0040afd8 + (long)DAT_0041f550 * 0x20) < lVar15) {
      lVar15 = *(long *)(&UNK_0040afd8 + (long)DAT_0041f550 * 0x20);
    }
    bVar4 = true;
    pcVar13 = "stdout";
  }
  else {
    bVar4 = false;
    pcVar13 = param_1;
  }
  FUN_004045c8();
  iVar5 = 0;
LAB_00408b0c:
  if (bVar4) goto LAB_00408d58;
  if (iVar5 == 0) {
    iVar14 = 0;
    if (DAT_0041f730 != 0) goto LAB_00408ba0;
LAB_00408b24:
    iVar5 = FUN_0040ae10(pcVar13,auStack_2090);
    if ((iVar5 == 0) && ((local_2080 & 0xf000) == 0x8000)) {
      remove(pcVar13);
    }
    iVar5 = open64(pcVar13,0x41,0x1a4);
    if (iVar5 == -1) {
      piVar8 = __errno_location();
      if (((*piVar8 != 2) || (DAT_0041f730 == 0)) || (iVar5 = FUN_0040acac(pcVar13), iVar5 != 0)) {
        DAT_0041f528 = -1;
        goto LAB_00408bc4;
      }
      iVar5 = open64(pcVar13,0x41,0x1a4);
    }
    DAT_0041f528 = iVar5;
    if (-1 < iVar5) {
      iVar5 = iVar14 + 1;
LAB_00408d58:
      lVar7 = *(long *)(&UNK_0040afd8 + (long)DAT_0041f550 * 0x20);
      if (lVar15 < *(long *)(&UNK_0040afd8 + (long)DAT_0041f550 * 0x20)) {
        lVar7 = lVar15;
      }
      if ((DAT_0041f728 != 0) && (DAT_0041f728 < lVar7)) {
        lVar7 = DAT_0041f728;
      }
      if (*(code **)(&DAT_0040afc0 + (long)DAT_0041f550 * 0x20) != (code *)0x0) {
        (**(code **)(&DAT_0040afc0 + (long)DAT_0041f550 * 0x20))(DAT_0041f528,lVar7);
      }
      DAT_0041f5b8 = 0;
      do {
        if (((lVar7 < 1) || (DAT_0041f588 != 0)) || (DAT_0041f5a0 != 0)) goto LAB_00408e34;
        local_20a0 = DAT_0041f698;
        local_2098 = DAT_0041f658;
        lVar2 = DAT_0041f690;
        if (lVar7 < DAT_0041f690) {
          lVar2 = lVar7;
        }
        while ((local_2098 != 0 && (DAT_0041f5a0 == 0))) {
          if (DAT_0041f6e0 != 0) {
            FUN_004047ac();
          }
          FUN_00405cb4();
          uVar6 = (*DAT_0041f738)(DAT_0041f5c0,local_20a0,local_2098);
          if (DAT_0041f6e0 != 0) {
            FUN_004047ac();
          }
          if ((uVar6 == 0xfffffffffffffff5) || (-1 < (long)uVar6 && uVar6 < local_2098)) {
            if (DAT_0041f6f0 == 0) {
              snd_pcm_wait(DAT_0041f5c0,100);
            }
LAB_00408f30:
            if (0 < (long)uVar6) {
              if (DAT_0041f6a0 != 0) {
                FUN_00405f94(local_20a0,DAT_0041f5b0 * uVar6);
              }
              local_2098 = local_2098 - uVar6;
              local_20a0 = local_20a0 + (uVar6 * DAT_0041f688 >> 3);
            }
          }
          else if (uVar6 == 0xffffffffffffffe0) {
            FUN_00405570();
          }
          else {
            if (uVar6 != 0xffffffffffffffaa) {
              if (-1 < (long)uVar6) goto LAB_00408f30;
              fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"pcm_read",0x861);
              param0 = stderr;
              pcVar13 = (char *)snd_strerror(uVar6 & 0xffffffff);
              fprintf(param0,"read error: %s",pcVar13);
              _IO_putc(10,stderr);
              goto LAB_00408bfc;
            }
            FUN_00405958();
          }
        }
        lVar12 = FUN_0040a200(DAT_0041f528,DAT_0041f698,lVar2);
        if (lVar2 != lVar12) goto code_r0x00408e20;
        lVar15 = lVar15 - lVar2;
        lVar7 = lVar7 - lVar2;
        DAT_0041f5b8 = DAT_0041f5b8 + lVar2;
      } while( true );
    }
  }
  else {
    if (DAT_0041f730 == 0) {
      strncpy((char *)local_1008,param_1,0x1001);
      sVar10 = strlen((char *)local_1008);
      param4 = (time_t *)((long)local_1008 + sVar10);
      for (ptVar11 = param4;
          (cVar3 = (char)*ptVar11, local_1008 < ptVar11 && (1 < (byte)(cVar3 - 0x2eU)));
          ptVar11 = (time_t *)((long)ptVar11 + -1)) {
      }
      if (cVar3 == '.') {
        param4 = (time_t *)((long)ptVar11 + 1);
        *(char *)ptVar11 = '\0';
      }
      else if (cVar3 != '/') {
        param4 = ptVar11;
      }
      if (iVar5 == 1) {
        if ((char)*param4 == '\0') {
          snprintf(acStack_2010,0x1001,"%s-01",(char *)local_1008);
        }
        else {
          snprintf(acStack_2010,0x1001,"%s-01.%s",(char *)local_1008,(char *)param4);
        }
        iVar5 = 2;
        remove(acStack_2010);
        rename(param_1,acStack_2010);
      }
      iVar14 = iVar5;
      if ((char)*param4 == '\0') {
        snprintf(acStack_2010,0x1001,"%s-%02i",(char *)local_1008,iVar5);
      }
      else {
        snprintf(acStack_2010,0x1001,"%s-%02i.%s",(char *)local_1008,iVar5,(char *)param4);
      }
LAB_00408cc4:
      pcVar13 = acStack_2010;
      goto LAB_00408b24;
    }
LAB_00408ba0:
    local_1008[0] = time((time_t *)0x0);
    ptVar9 = localtime(local_1008);
    if (ptVar9 != (tm *)0x0) {
      lVar7 = FUN_0040ab44(acStack_2010,0x1001,param_1,ptVar9,iVar5 + 1);
      iVar14 = iVar5;
      if (lVar7 == 0) {
        fputs("mystrftime returned 0",stderr);
        goto LAB_00408bfc;
      }
      goto LAB_00408cc4;
    }
    pcVar13 = "localtime";
  }
LAB_00408bc4:
  perror(pcVar13);
  goto LAB_00408bfc;
code_r0x00408e20:
  perror(pcVar13);
  DAT_0041f5a0 = 1;
LAB_00408e34:
  if (DAT_0041f588 != 0) {
    DAT_0041f588 = 0;
    signal(10,(__sighandler_t)&LAB_0040a0ec);
  }
  if ((*(code **)(&UNK_0040afc8 + (long)DAT_0041f550 * 0x20) != (code *)0x0) && (!bVar4)) {
    (**(code **)(&UNK_0040afc8 + (long)DAT_0041f550 * 0x20))(DAT_0041f528);
    DAT_0041f528 = -1;
  }
  if (DAT_0041f5a0 != 0) {
LAB_00408bfc:
                    /* WARNING: Subroutine does not return */
    FUN_0040a374(1);
  }
  if ((((DAT_0041f550 != 0) || (DAT_0041f5a4 != 0)) || (DAT_0041f5a8 != 0)) && (lVar15 < 1)) {
    return;
  }
  goto LAB_00408b0c;
}

