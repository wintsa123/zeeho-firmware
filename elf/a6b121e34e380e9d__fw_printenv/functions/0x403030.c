// 功能：功能未能确认；可见对 fopen、fgets 的调用。
// rea decompile_all
// name: FUN_00403030
// address: 0x403030
// body: available
// range: 0x403030-0x4036fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 45fe37d181fbe170daca2036046e0f7534db795f55de05808aa1a140b1d6d6e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00403030(undefined **param_1)

{
  undefined **ppuVar1;
  long lVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  FILE *__stream;
  char *pcVar10;
  int *piVar11;
  int *__ptr;
  size_t sVar12;
  undefined4 uVar13;
  undefined8 local_88;
  char local_80 [128];
  
  ppuVar1 = &PTR_s__etc_fw_env_config_004177a0;
  if (param_1 != (undefined **)0x0) {
    ppuVar1 = param_1;
  }
  __stream = fopen(*ppuVar1,"r");
  if (__stream == (FILE *)0x0) {
LAB_00403438:
    fprintf(stderr,"Cannot parse config file \'%s\': %m\n",*ppuVar1);
    return 0xffffffea;
  }
  do {
    pcVar10 = fgets(local_80,0x80,__stream);
    if (pcVar10 == (char *)0x0) {
      fclose(__stream);
      DAT_0041785c = 0xffffffff;
      piVar11 = __errno_location();
      *piVar11 = 0x16;
      goto LAB_00403438;
    }
  } while ((local_80[0] == '#') ||
          (iVar6 = sscanf(local_80,"%ms %lli %lx %lx %lx",&local_88,&DAT_00417800,&DAT_00417808,
                          &DAT_00417810,&DAT_00417818), iVar6 < 3));
  DAT_004177f8 = local_88;
  do {
    pcVar10 = fgets(local_80,0x80,__stream);
    if (pcVar10 == (char *)0x0) {
      fclose(__stream);
      DAT_0041785c = 0;
      goto LAB_00403154;
    }
  } while ((local_80[0] == '#') ||
          (iVar6 = sscanf(local_80,"%ms %lli %lx %lx %lx",&local_88,&DAT_00417830,&DAT_00417838,
                          &DAT_00417840,&DAT_00417848), iVar6 < 3));
  DAT_00417828 = local_88;
  fclose(__stream);
  DAT_0041785c = 1;
LAB_00403154:
  iVar6 = FUN_00401940(0);
  if (DAT_0041785c == 0) {
    if (iVar6 < 0) {
      return 0xffffffea;
    }
    sVar12 = (&DAT_00417808)[(long)DAT_00417858 * 6];
LAB_00403180:
    DAT_00417890 = sVar12 - 4;
    piVar11 = calloc(1,sVar12);
  }
  else {
    iVar7 = FUN_00401940(1);
    if (iVar6 < 0 && iVar7 < 0) {
      return 0xffffffea;
    }
    if (DAT_00417808 != DAT_00417838) {
      pcVar10 = "Redundant environments have unequal size";
      sVar12 = 0x28;
      uVar13 = 0xffffffea;
      goto LAB_00403618;
    }
    sVar12 = (&DAT_00417808)[(long)DAT_00417858 * 6];
    if (DAT_0041785c == 0) goto LAB_00403180;
    DAT_00417890 = sVar12 - 5;
    piVar11 = calloc(1,sVar12);
  }
  if (piVar11 == (int *)0x0) {
    fprintf(stderr,"Not enough memory for environment (%ld bytes)\n",sVar12);
    return 0xfffffff4;
  }
  DAT_00417878 = (byte *)(piVar11 + 1);
  DAT_00417860 = piVar11;
  DAT_00417868 = piVar11;
  if (DAT_0041785c == 0) {
    DAT_00417870 = (byte *)0x0;
    DAT_00417858 = 0;
    iVar6 = FUN_00402100(0);
  }
  else {
    DAT_00417858 = 0;
    DAT_00417870 = DAT_00417878;
    DAT_00417878 = (byte *)((long)piVar11 + 5);
    iVar6 = FUN_00402100(0);
  }
  if (iVar6 != 0) {
    uVar13 = 0xfffffffb;
    goto LAB_004031e0;
  }
  iVar7 = FUN_00403fe0(0,DAT_00417878,DAT_00417890 & 0xffffffff);
  sVar12 = DAT_00417838;
  iVar6 = *DAT_00417868;
  if (DAT_0041785c == 0) {
    if (iVar6 == iVar7) {
      return 0;
    }
    uVar13 = 0xffffffff;
    fwrite("Warning: Bad CRC, using default environment\n",1,0x2c,stderr);
    sVar12 = 0x35;
    pcVar10 = "Error: Please reboot, uboot will fix the environment\n";
LAB_00403618:
    fwrite(pcVar10,1,sVar12,stderr);
    return uVar13;
  }
  DAT_00417858 = 1;
  bVar3 = *DAT_00417870;
  __ptr = calloc(1,DAT_00417838);
  if (__ptr == (int *)0x0) {
    uVar13 = 0xfffffff4;
    fprintf(stderr,"Not enough memory for environment (%ld bytes)\n",sVar12);
    goto LAB_004031e0;
  }
  DAT_00417860 = __ptr;
  iVar8 = FUN_00402100(0);
  if (iVar8 == 0) {
    cVar4 = (&DAT_00417820)[(long)DAT_00417858 * 0x30];
    if (cVar4 == '\x03') {
      lVar2 = 0x30;
      if (DAT_00417858 != 0) {
        lVar2 = 0;
      }
      if ((&DAT_00417820)[lVar2] == '\x03') {
LAB_004034b0:
        DAT_00417880 = 1;
LAB_004034c0:
        iVar9 = FUN_00403fe0(0,(long)__ptr + 5,DAT_00417890 & 0xffffffff);
        iVar8 = *__ptr;
        if (iVar6 != iVar7 || iVar8 == iVar9) {
          if (iVar8 == iVar9 && iVar6 != iVar7) goto LAB_004035d8;
          if (iVar6 != iVar7 && iVar8 != iVar9) {
            fwrite("Warning: Bad CRC, using default environment\n",1,0x2c,stderr);
            memcpy(DAT_00417878,s_earlyprintk_sunxi_uart_0x0500000_00417258,0x547);
          }
          else {
            bVar5 = *(byte *)(__ptr + 1);
            if (DAT_00417880 == 1) {
              if (((bVar3 != 1) || (bVar5 != DAT_00417888)) &&
                 ((bVar3 == DAT_00417888 && bVar5 == 1 ||
                  (((bVar3 != bVar5 && (bVar3 != 0xff)) && (bVar5 == 0xff)))))) {
LAB_004035d8:
                DAT_00417870 = (byte *)(__ptr + 1);
                DAT_00417858 = 1;
                DAT_00417860 = __ptr;
                DAT_00417868 = __ptr;
                DAT_00417878 = (byte *)((long)__ptr + 5);
                free(piVar11);
                return 0;
              }
            }
            else {
              if (DAT_00417880 != 2) {
                fprintf(stderr,"Unknown flag scheme %u \n",DAT_00417880);
                return 0xffffffff;
              }
              if ((bVar3 == 0xff && bVar5 == 0) || ((bVar5 != 0xff || bVar3 != 0) && bVar3 < bVar5))
              goto LAB_004035d8;
            }
          }
        }
        DAT_00417858 = 0;
        DAT_00417860 = piVar11;
        free(__ptr);
        return 0;
      }
    }
    else if (cVar4 == '\x04') {
      lVar2 = 0x30;
      if (DAT_00417858 != 0) {
        lVar2 = 0;
      }
      if ((&DAT_00417820)[lVar2] == '\x04') goto LAB_00403538;
    }
    else if (cVar4 == '\x06') {
      lVar2 = 0x30;
      if (DAT_00417858 != 0) {
        lVar2 = 0;
      }
      if ((&DAT_00417820)[lVar2] == '\x06') goto LAB_004034b0;
    }
    else if (cVar4 == '\a') {
      lVar2 = 0x30;
      if (DAT_00417858 != 0) {
        lVar2 = 0;
      }
      if ((&DAT_00417820)[lVar2] == '\a') goto LAB_00403538;
    }
    else if (((cVar4 == '\0') && ((&DAT_00417820)[(ulong)(DAT_00417858 == 0) * 0x30] == '\0')) &&
            ((&DAT_00417824)[(long)DAT_00417858 * 0xc] ==
             (&DAT_00417824)[(ulong)(DAT_00417858 == 0) * 0xc])) {
LAB_00403538:
      DAT_00417880 = 2;
      goto LAB_004034c0;
    }
    uVar13 = 0xffffffea;
    fwrite("Incompatible flash types!\n",1,0x1a,stderr);
  }
  else {
    uVar13 = 0xfffffffb;
  }
  free(piVar11);
LAB_004031e0:
  free(piVar11);
  return uVar13;
}

