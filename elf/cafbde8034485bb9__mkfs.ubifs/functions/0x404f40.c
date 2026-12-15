// 功能：功能未能确认；可见对 opendir、__errno_location 的调用。
// rea decompile_all
// name: FUN_00404f40
// address: 0x404f40
// body: available
// range: 0x404f40-0x4054a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00404f40(char *param_1,undefined8 param_2,long param_3,int param_4)

{
  long lVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  DIR *__dirp;
  int *piVar5;
  char *pcVar6;
  undefined8 *puVar7;
  dirent64 *pdVar8;
  char *pcVar9;
  undefined8 *puVar10;
  size_t sVar11;
  long lVar12;
  long lVar13;
  undefined1 local_91;
  undefined1 auStack_90 [8];
  long local_88;
  undefined4 local_80 [4];
  uint local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 local_60;
  
  lVar1 = DAT_0041e390 + 1;
  DAT_0041e390 = lVar1;
  if (1 < DAT_0041e380) {
    printf("mkfs.ubifs: %s: %s\n","add_directory",param_1);
  }
  if (param_4 == 0) {
    __dirp = (DIR *)0x0;
  }
  else {
    __dirp = opendir(param_1);
    if (__dirp == (DIR *)0x0) {
      piVar5 = __errno_location();
      iVar3 = *piVar5;
      fprintf(stderr,"Error: cannot open directory \'%s\'\n",param_1);
      pFVar2 = stderr;
      pcVar6 = strerror(iVar3);
      fprintf(pFVar2,"       %s (error %d)\n",pcVar6,iVar3);
      return 0xffffffff;
    }
  }
  lVar13 = 0;
  iVar3 = 2;
  pcVar6 = (char *)0x0;
  lVar12 = 0xa0;
  puVar7 = (undefined8 *)FUN_004071c0(param_1 + (long)DAT_0041e278 + -1);
  while (param_4 != 0) {
    piVar5 = __errno_location();
    *piVar5 = 0;
    pdVar8 = readdir64(__dirp);
    if (pdVar8 == (dirent64 *)0x0) {
      iVar4 = *piVar5;
      if (iVar4 != 0) {
        fprintf(stderr,"Error: error reading directory \'%s\'\n",param_1);
        pFVar2 = stderr;
        pcVar9 = strerror(iVar4);
        fprintf(pFVar2,"       %s (error %d)\n",pcVar9,iVar4);
      }
      break;
    }
    pcVar9 = pdVar8->d_name;
    iVar4 = strcmp(".",pcVar9);
    if ((iVar4 != 0) && (iVar4 = strcmp("..",pcVar9), iVar4 != 0)) {
      if (puVar7 != (undefined8 *)0x0) {
        lVar13 = FUN_004071dc(puVar7,pcVar9);
      }
      free(pcVar6);
      pcVar6 = (char *)FUN_00403474(param_1,pcVar9);
      iVar4 = FUN_0040a308(pcVar6,local_80);
      if (iVar4 == -1) {
        iVar3 = *piVar5;
        fprintf(stderr,"Error: lstat failed for file \'%s\'\n",pcVar6);
        goto LAB_004051b0;
      }
      if (DAT_0041e288 != 0) {
        local_68 = 0;
      }
      if ((lVar13 != 0) && (iVar4 = FUN_004071f8(local_80,puVar7,lVar13), iVar4 != 0))
      goto LAB_00405274;
      DAT_0041e388 = DAT_0041e388 + 1;
      local_88 = DAT_0041e388;
      if ((local_70 & 0xf000) == 0x4000) {
        iVar4 = FUN_00404f40(pcVar6,DAT_0041e388,local_80,1);
        if (iVar4 != 0) goto LAB_00405274;
        iVar3 = iVar3 + 1;
        local_91 = 1;
      }
      else {
        iVar4 = FUN_00404884(pcVar6,&local_88,0,&local_91,local_80);
        if (iVar4 != 0) goto LAB_00405274;
      }
      iVar4 = FUN_00404de8(param_2,pcVar9,local_88,local_91);
      if (iVar4 != 0) goto LAB_00405274;
      sVar11 = strlen(pcVar9);
      lVar12 = (sVar11 + 0x40 & 0xfffffffffffffff8) + lVar12;
    }
  }
  puVar10 = (undefined8 *)FUN_00407348(puVar7,auStack_90);
  while (pFVar2 = stderr, puVar10 != (undefined8 *)0x0) {
    if ((*(uint *)(puVar10 + 1) & 0xf000) == 0x8000) {
      pcVar9 = (char *)*puVar7;
      iVar3 = strcmp(pcVar9,"/");
      if (iVar3 == 0) {
        pcVar9 = "";
      }
      fprintf(pFVar2,
              "Error: Bad device table entry %s/%s - it is prohibited to create regular files via device table\n"
              ,pcVar9,(char *)*puVar10);
      goto LAB_00405274;
    }
    memcpy(local_80,&DAT_0041e2e0,0x80);
    local_68 = *(undefined8 *)((long)puVar10 + 0xc);
    local_70 = *(uint *)(puVar10 + 1);
    local_60 = puVar10[3];
    local_6c = 1;
    free(pcVar6);
    pcVar6 = (char *)FUN_00403474(param_1,*puVar10);
    DAT_0041e388 = DAT_0041e388 + 1;
    local_88 = DAT_0041e388;
    if ((*(uint *)(puVar10 + 1) & 0xf000) == 0x4000) {
      iVar4 = FUN_00404f40(pcVar6,DAT_0041e388,local_80,0);
      if (iVar4 != 0) goto LAB_00405274;
      iVar3 = iVar3 + 1;
      local_91 = 1;
    }
    else {
      iVar4 = FUN_00404884(pcVar6,&local_88,0,&local_91,local_80);
      if (iVar4 != 0) goto LAB_00405274;
    }
    iVar4 = FUN_00404de8(param_2,*puVar10,local_88,local_91);
    if (iVar4 != 0) goto LAB_00405274;
    sVar11 = strlen((char *)*puVar10);
    lVar12 = (sVar11 + 0x40 & 0xfffffffffffffff8) + lVar12;
    puVar10 = (undefined8 *)FUN_004073a8(puVar7,auStack_90);
  }
  local_80[0] = 0;
  DAT_0041e2c8 = lVar1;
  *(int *)(param_3 + 0x14) = iVar3;
  *(long *)(param_3 + 0x30) = lVar12;
  if (__dirp != (DIR *)0x0) {
    iVar3 = dirfd(__dirp);
    if (iVar3 == -1) {
      piVar5 = __errno_location();
      iVar3 = *piVar5;
      fputs("Error: dirfd failed\n",stderr);
LAB_004051b0:
      pFVar2 = stderr;
      pcVar9 = strerror(iVar3);
      fprintf(pFVar2,"       %s (error %d)\n",pcVar9,iVar3);
      goto LAB_00405274;
    }
    iVar3 = ioctl(iVar3,0x80086601,local_80);
    if (iVar3 == -1) {
      local_80[0] = 0;
    }
  }
  iVar3 = FUN_004045e4(param_3,param_2,0,0,local_80[0]);
  if (iVar3 == 0) {
    free(pcVar6);
    if ((param_4 == 0) || (iVar3 = closedir(__dirp), iVar3 != -1)) {
      return 0;
    }
    piVar5 = __errno_location();
    iVar3 = *piVar5;
    fprintf(stderr,"Error: error closing directory \'%s\'\n",param_1);
    pFVar2 = stderr;
    pcVar6 = strerror(iVar3);
    fprintf(pFVar2,"       %s (error %d)\n",pcVar6,iVar3);
    return 0xffffffff;
  }
LAB_00405274:
  free(pcVar6);
  if (param_4 != 0) {
    closedir(__dirp);
  }
  return 0xffffffff;
}

