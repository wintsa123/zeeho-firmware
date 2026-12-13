// 功能：功能未能确认；可见对 fopen、fgets 的调用。
// rea decompile_all
// name: FUN_004069a0
// address: 0x4069a0
// body: available
// range: 0x4069a0-0x406c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004069a0(char *param_1,undefined **param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined **ppuVar3;
  byte bVar4;
  char cVar5;
  FILE *param0;
  int iVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  size_t sVar10;
  byte *__s;
  ushort **ppuVar11;
  int *piVar12;
  FILE *__stream;
  undefined8 uVar13;
  uint uVar14;
  byte *pbVar15;
  char local_400 [1024];
  
  ppuVar3 = &PTR_s__etc_fw_env_config_00437cc8;
  if (param_2 != (undefined **)0x0) {
    ppuVar3 = param_2;
  }
  iVar6 = FUN_00405df0(ppuVar3);
  if (iVar6 == 0) {
    if ((*param_1 == '-') && (param_1[1] == '\0')) {
      __stream = stdin;
    }
    else {
      __stream = fopen(param_1,"r");
      if (__stream == (FILE *)0x0) {
        fprintf(stderr,"I cannot open %s for reading\n",param_1);
        return 0xffffffff;
      }
    }
    iVar6 = 0;
    do {
      do {
        pcVar9 = fgets(local_400,0x400,__stream);
        uVar14 = 0;
        if (pcVar9 == (char *)0x0) goto LAB_00406b28;
        sVar10 = strlen(local_400);
        iVar7 = (int)sVar10 + -1;
        iVar6 = iVar6 + 1;
        if (local_400[iVar7] != '\n') {
          uVar14 = 0xffffffff;
          fprintf(stderr,"Line %d not corrected terminated or too long\n",iVar6);
          goto LAB_00406b28;
        }
        local_400[iVar7] = '\0';
      } while (((iVar7 == 0) ||
               (((iVar7 = (int)sVar10 + -2, local_400[iVar7] == '\r' &&
                 (local_400[iVar7] = '\0', iVar7 == 0)) || (local_400[0] == '#')))) ||
              (__s = (byte *)FUN_00404690(local_400), __s == (byte *)0x0));
      bVar4 = *__s;
      if (bVar4 != 0) {
        ppuVar11 = __ctype_b_loc();
        pbVar15 = __s;
        do {
          pbVar1 = pbVar15 + 1;
          bVar2 = (byte)(*ppuVar11)[bVar4] & 1;
          if (bVar4 == 0x3d) {
            bVar2 = 1;
          }
          if (bVar2 != 0) {
            sVar10 = strlen((char *)__s);
            *pbVar15 = 0;
            if ((long)pbVar1 - (long)__s < (long)(int)sVar10) {
              uVar13 = FUN_00404690(pbVar1);
              iVar7 = FUN_004070f0(__s,uVar13);
              goto joined_r0x00406ba4;
            }
            break;
          }
          bVar4 = pbVar15[1];
          pbVar15 = pbVar1;
        } while (bVar4 != 0);
      }
      uVar13 = 0;
      iVar7 = FUN_004070f0(__s,0);
joined_r0x00406ba4:
      if (iVar7 < 0) {
        cVar5 = *param_1;
        uVar14 = 0xffffffff;
        goto joined_r0x00406bb4;
      }
      iVar7 = FUN_00405a40(__s,uVar13);
      param0 = stderr;
    } while (iVar7 == 0);
    uVar14 = 0xffffffff;
    piVar12 = __errno_location();
    pcVar9 = strerror(*piVar12);
    fprintf(param0,"fw_env_write returns with error : %s\n",pcVar9);
LAB_00406b28:
    cVar5 = *param_1;
joined_r0x00406bb4:
    if ((cVar5 != '-') || (param_1[1] != '\0')) {
      fclose(__stream);
    }
    uVar8 = FUN_004059d0(ppuVar3);
    uVar14 = uVar14 | uVar8;
    if (DAT_0043a428 != (void *)0x0) {
      free(DAT_0043a428);
    }
    DAT_0043a428 = (void *)0x0;
  }
  else {
    uVar14 = 0xffffffff;
    fwrite("Error: environment not initialized\n",1,0x23,stderr);
  }
  return uVar14;
}

