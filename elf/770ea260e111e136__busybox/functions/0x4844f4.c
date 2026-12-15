// 功能：功能未能确认；可见对 access、isatty 的调用。
// rea decompile_all
// name: FUN_004844f4
// address: 0x4844f4
// body: available
// range: 0x4844f4-0x484733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004844f4(char *param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  DIR *__dirp;
  dirent64 *pdVar3;
  void *__ptr;
  undefined4 uVar4;
  undefined1 auStack_80 [16];
  uint local_70;
  
  iVar1 = FUN_004076d0(param_1,auStack_80);
  if (iVar1 < 0) {
    if (*DAT_004be030 != 2) {
      pcVar2 = "can\'t stat \'%s\'";
      goto LAB_00484538;
    }
    if ((param_2 >> 3 & 1) != 0) {
      return 0;
    }
  }
  else if ((local_70 & 0xf000) == 0x4000) {
    if ((param_2 >> 2 & 1) == 0) {
      FUN_00408420("\'%s\' is a directory",param_1);
      return 0xffffffff;
    }
    if (((((param_2 >> 3 & 1) == 0) && (iVar1 = access(param_1,2), iVar1 < 0)) &&
        (iVar1 = isatty(0), iVar1 != 0)) || ((param_2 >> 4 & 1) != 0)) {
      iVar1 = fprintf(stderr,"%s: descend into directory \'%s\'? ",DAT_004be028,param_1);
      iVar1 = FUN_0047958c(iVar1);
      if (iVar1 == 0) {
        return 0;
      }
    }
    __dirp = opendir(param_1);
    if (__dirp == (DIR *)0x0) {
      return 0xffffffff;
    }
    uVar4 = 0;
    while (pdVar3 = readdir64(__dirp), pdVar3 != (dirent64 *)0x0) {
      __ptr = (void *)FUN_00479cac(param_1,pdVar3->d_name);
      if (__ptr != (void *)0x0) {
        iVar1 = FUN_004844f4(__ptr,param_2);
        if (iVar1 < 0) {
          uVar4 = 0xffffffff;
        }
        free(__ptr);
      }
    }
    iVar1 = closedir(__dirp);
    if (iVar1 < 0) {
      pcVar2 = "can\'t close \'%s\'";
      goto LAB_00484538;
    }
    if ((param_2 >> 4 & 1) != 0) {
      iVar1 = fprintf(stderr,"%s: remove directory \'%s\'? ",DAT_004be028,param_1);
      iVar1 = FUN_0047958c(iVar1);
      if (iVar1 == 0) {
        return uVar4;
      }
    }
    iVar1 = rmdir(param_1);
    if (-1 < iVar1) {
      if ((param_2 >> 0xc & 1) == 0) {
        return uVar4;
      }
      printf("removed directory: \'%s\'\n",param_1);
      return uVar4;
    }
  }
  else {
    if ((((((param_2 >> 3 & 1) == 0) && (iVar1 = access(param_1,2), iVar1 < 0)) &&
         ((local_70 & 0xf000) != 0xa000)) && (iVar1 = isatty(0), iVar1 != 0)) ||
       ((param_2 >> 4 & 1) != 0)) {
      iVar1 = fprintf(stderr,"%s: remove \'%s\'? ",DAT_004be028,param_1);
      iVar1 = FUN_0047958c(iVar1);
      if (iVar1 == 0) {
        return 0;
      }
    }
    iVar1 = unlink(param_1);
    if (-1 < iVar1) {
      if ((param_2 >> 0xc & 1) == 0) {
        return 0;
      }
      printf("removed \'%s\'\n",param_1);
      return 0;
    }
  }
  pcVar2 = "can\'t remove \'%s\'";
LAB_00484538:
  FUN_0040801c(pcVar2,param_1);
  return 0xffffffff;
}

