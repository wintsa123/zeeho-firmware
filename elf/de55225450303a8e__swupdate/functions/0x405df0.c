// 功能：功能未能确认；可见对 fopen、fgets 的调用。
// rea decompile_all
// name: FUN_00405df0
// address: 0x405df0
// body: available
// range: 0x405df0-0x4064bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00405df0(undefined **param_1)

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
  
  ppuVar1 = &PTR_s__etc_fw_env_config_00437cc8;
  if (param_1 != (undefined **)0x0) {
    ppuVar1 = param_1;
  }
  __stream = fopen(*ppuVar1,"r");
  if (__stream == (FILE *)0x0) {
LAB_004061f8:
    fprintf(stderr,"Cannot parse config file \'%s\': %m\n",*ppuVar1);
    return 0xffffffea;
  }
  do {
    pcVar10 = fgets(local_80,0x80,__stream);
    if (pcVar10 == (char *)0x0) {
      fclose(__stream);
      DAT_0043a424 = 0xffffffff;
      piVar11 = __errno_location();
      *piVar11 = 0x16;
      goto LAB_004061f8;
    }
  } while ((local_80[0] == '#') ||
          (iVar6 = sscanf(local_80,"%ms %lli %lx %lx %lx",&local_88,&DAT_0043a3c8,&DAT_0043a3d0,
                          &DAT_0043a3d8,&DAT_0043a3e0), iVar6 < 3));
  DAT_0043a3c0 = local_88;
  do {
    pcVar10 = fgets(local_80,0x80,__stream);
    if (pcVar10 == (char *)0x0) {
      fclose(__stream);
      DAT_0043a424 = 0;
      goto LAB_00405f14;
    }
  } while ((local_80[0] == '#') ||
          (iVar6 = sscanf(local_80,"%ms %lli %lx %lx %lx",&local_88,&DAT_0043a3f8,&DAT_0043a400,
                          &DAT_0043a408,&DAT_0043a410), iVar6 < 3));
  DAT_0043a3f0 = local_88;
  fclose(__stream);
  DAT_0043a424 = 1;
LAB_00405f14:
  iVar6 = FUN_00404700(0);
  if (DAT_0043a424 == 0) {
    if (iVar6 < 0) {
      return 0xffffffea;
    }
    sVar12 = (&DAT_0043a3d0)[(long)DAT_0043a420 * 6];
LAB_00405f40:
    DAT_0043a458 = sVar12 - 4;
    piVar11 = calloc(1,sVar12);
  }
  else {
    iVar7 = FUN_00404700(1);
    if (iVar6 < 0 && iVar7 < 0) {
      return 0xffffffea;
    }
    if (DAT_0043a3d0 != DAT_0043a400) {
      pcVar10 = "Redundant environments have unequal size";
      sVar12 = 0x28;
      uVar13 = 0xffffffea;
      goto LAB_004063d8;
    }
    sVar12 = (&DAT_0043a3d0)[(long)DAT_0043a420 * 6];
    if (DAT_0043a424 == 0) goto LAB_00405f40;
    DAT_0043a458 = sVar12 - 5;
    piVar11 = calloc(1,sVar12);
  }
  if (piVar11 == (int *)0x0) {
    fprintf(stderr,"Not enough memory for environment (%ld bytes)\n",sVar12);
    return 0xfffffff4;
  }
  DAT_0043a440 = (byte *)(piVar11 + 1);
  DAT_0043a428 = piVar11;
  DAT_0043a430 = piVar11;
  if (DAT_0043a424 == 0) {
    DAT_0043a438 = (byte *)0x0;
    DAT_0043a420 = 0;
    iVar6 = FUN_00404ec0(0);
  }
  else {
    DAT_0043a420 = 0;
    DAT_0043a438 = DAT_0043a440;
    DAT_0043a440 = (byte *)((long)piVar11 + 5);
    iVar6 = FUN_00404ec0(0);
  }
  if (iVar6 != 0) {
    uVar13 = 0xfffffffb;
    goto LAB_00405fa0;
  }
  iVar7 = crc32(0,DAT_0043a440,DAT_0043a458 & 0xffffffff);
  sVar12 = DAT_0043a400;
  iVar6 = *DAT_0043a430;
  if (DAT_0043a424 == 0) {
    if (iVar6 == iVar7) {
      return 0;
    }
    uVar13 = 0xffffffff;
    fwrite("Warning: Bad CRC, using default environment\n",1,0x2c,stderr);
    sVar12 = 0x35;
    pcVar10 = "Error: Please reboot, uboot will fix the environment\n";
LAB_004063d8:
    fwrite(pcVar10,1,sVar12,stderr);
    return uVar13;
  }
  DAT_0043a420 = 1;
  bVar3 = *DAT_0043a438;
  __ptr = calloc(1,DAT_0043a400);
  if (__ptr == (int *)0x0) {
    uVar13 = 0xfffffff4;
    fprintf(stderr,"Not enough memory for environment (%ld bytes)\n",sVar12);
    goto LAB_00405fa0;
  }
  DAT_0043a428 = __ptr;
  iVar8 = FUN_00404ec0(0);
  if (iVar8 == 0) {
    cVar4 = (&DAT_0043a3e8)[(long)DAT_0043a420 * 0x30];
    if (cVar4 == '\x03') {
      lVar2 = 0x30;
      if (DAT_0043a420 != 0) {
        lVar2 = 0;
      }
      if ((&DAT_0043a3e8)[lVar2] == '\x03') {
LAB_00406270:
        DAT_0043a448 = 1;
LAB_00406280:
        iVar9 = crc32(0,(long)__ptr + 5,DAT_0043a458 & 0xffffffff);
        iVar8 = *__ptr;
        if (iVar6 != iVar7 || iVar8 == iVar9) {
          if (iVar8 == iVar9 && iVar6 != iVar7) goto LAB_00406398;
          if (iVar6 != iVar7 && iVar8 != iVar9) {
            fwrite("Warning: Bad CRC, using default environment\n",1,0x2c,stderr);
            memcpy(DAT_0043a440,s_earlyprintk_sunxi_uart_0x0500000_00437780,0x547);
          }
          else {
            bVar5 = *(byte *)(__ptr + 1);
            if (DAT_0043a448 == 1) {
              if (((bVar3 != 1) || (bVar5 != DAT_0043a450)) &&
                 ((bVar3 == DAT_0043a450 && bVar5 == 1 ||
                  (((bVar3 != bVar5 && (bVar3 != 0xff)) && (bVar5 == 0xff)))))) {
LAB_00406398:
                DAT_0043a438 = (byte *)(__ptr + 1);
                DAT_0043a420 = 1;
                DAT_0043a428 = __ptr;
                DAT_0043a430 = __ptr;
                DAT_0043a440 = (byte *)((long)__ptr + 5);
                free(piVar11);
                return 0;
              }
            }
            else {
              if (DAT_0043a448 != 2) {
                fprintf(stderr,"Unknown flag scheme %u \n",DAT_0043a448);
                return 0xffffffff;
              }
              if ((bVar3 == 0xff && bVar5 == 0) || ((bVar5 != 0xff || bVar3 != 0) && bVar3 < bVar5))
              goto LAB_00406398;
            }
          }
        }
        DAT_0043a420 = 0;
        DAT_0043a428 = piVar11;
        free(__ptr);
        return 0;
      }
    }
    else if (cVar4 == '\x04') {
      lVar2 = 0x30;
      if (DAT_0043a420 != 0) {
        lVar2 = 0;
      }
      if ((&DAT_0043a3e8)[lVar2] == '\x04') goto LAB_004062f8;
    }
    else if (cVar4 == '\x06') {
      lVar2 = 0x30;
      if (DAT_0043a420 != 0) {
        lVar2 = 0;
      }
      if ((&DAT_0043a3e8)[lVar2] == '\x06') goto LAB_00406270;
    }
    else if (cVar4 == '\a') {
      lVar2 = 0x30;
      if (DAT_0043a420 != 0) {
        lVar2 = 0;
      }
      if ((&DAT_0043a3e8)[lVar2] == '\a') goto LAB_004062f8;
    }
    else if (((cVar4 == '\0') && ((&DAT_0043a3e8)[(ulong)(DAT_0043a420 == 0) * 0x30] == '\0')) &&
            ((&DAT_0043a3ec)[(long)DAT_0043a420 * 0xc] ==
             (&DAT_0043a3ec)[(ulong)(DAT_0043a420 == 0) * 0xc])) {
LAB_004062f8:
      DAT_0043a448 = 2;
      goto LAB_00406280;
    }
    uVar13 = 0xffffffea;
    fwrite("Incompatible flash types!\n",1,0x1a,stderr);
  }
  else {
    uVar13 = 0xfffffffb;
  }
  free(piVar11);
LAB_00405fa0:
  free(piVar11);
  return uVar13;
}

