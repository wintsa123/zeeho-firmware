// 功能：功能未能确认；可见对 open64、opendir 的调用。
// rea decompile_all
// name: FUN_00407d8c
// address: 0x407d8c
// body: available
// range: 0x407d8c-0x40813f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2084e85db544bdebcab5f29ad23d8134656b323e4e79d259d32aff71271743c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x407f9c to 0x402b00 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00407d8c(char *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  DIR *__dirp;
  void *pvVar6;
  size_t sVar7;
  char *pcVar8;
  dirent64 *pdVar9;
  bool bVar10;
  uint uVar11;
  ulong uVar12;
  void *__ptr;
  long lVar13;
  undefined1 auStack_178 [16];
  uint local_168;
  undefined1 auStack_f8 [248];
  
  iVar2 = FUN_00409e60(param_1,auStack_178);
  if (iVar2 == 0) {
    if ((local_168 & 0xf000) != 0x4000) {
      FUN_00405914(auStack_f8,param_2);
      iVar2 = FUN_00405b44(param_1,param_2);
      if (iVar2 != 0) {
        FUN_00405880(param_2);
        FUN_00405914(param_2,auStack_f8);
      }
      FUN_00405880(auStack_f8);
      return iVar2 != 0;
    }
    iVar2 = open64(".",0);
    __dirp = opendir(param_1);
    if (__dirp == (DIR *)0x0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      FUN_004082cc(5,"cannot open directory %s: %s\n",param_1,pcVar5);
      close(iVar2);
    }
    else {
      uVar12 = 0;
      __ptr = (void *)0x0;
LAB_00407ee8:
      uVar11 = (uint)uVar12;
      while (pdVar9 = readdir64(__dirp), pdVar9 != (dirent64 *)0x0) {
        pcVar5 = pdVar9->d_name;
        if ((pdVar9->d_name[0] != '.') ||
           ((pdVar9->d_name[1] != '\0' &&
            ((pdVar9->d_name[1] != '.' || (pdVar9->d_name[2] != '\0')))))) {
          lVar13 = 0;
          do {
            if (DAT_0041d4d4 <= (int)lVar13) {
              pvVar6 = __ptr;
              if (uVar11 % 10 == 0) {
                pvVar6 = realloc(__ptr,-(ulong)(uVar11 + 10 >> 0x1f) & 0xfffffff800000000 |
                                       (ulong)(uVar11 + 10) << 3);
                if (pvVar6 == (void *)0x0) goto LAB_00407fa0;
                puVar1 = (undefined8 *)((long)pvVar6 + uVar12 * 8);
                *puVar1 = 0;
                puVar1[1] = 0;
                puVar1[2] = 0;
                puVar1[3] = 0;
                puVar1[4] = 0;
                puVar1[5] = 0;
                puVar1[6] = 0;
                puVar1[7] = 0;
                puVar1[8] = 0;
                puVar1[9] = 0;
              }
              sVar7 = strlen(pcVar5);
              pcVar8 = malloc(sVar7 + 1);
              *(char **)((long)pvVar6 + uVar12 * 8) = pcVar8;
              __ptr = pvVar6;
              if (pcVar8 == (char *)0x0) {
LAB_00407fa0:
                FUN_00405838(__ptr,uVar12 & 0xffffffff);
                closedir(__dirp);
                close(iVar2);
                piVar4 = __errno_location();
                pcVar5 = strerror(*piVar4);
                FUN_004082cc(5,"cannot realloc: %s\n",pcVar5);
                return true;
              }
              strcpy(pcVar8,pcVar5);
              uVar12 = uVar12 + 1;
              goto LAB_00407ee8;
            }
            pcVar8 = *(char **)(DAT_0041d4d8 + lVar13 * 8);
            iVar3 = fnmatch(pcVar8,pcVar5,4);
            lVar13 = lVar13 + 1;
          } while (iVar3 != 0);
          FUN_004082cc(2,"Ignoring %s, because of %s pattern match\n",pcVar5,pcVar8);
        }
      }
      closedir(__dirp);
      if (uVar11 == 0) {
        close(iVar2);
        return false;
      }
      qsort(__ptr,(long)(int)uVar11,8,(__compar_fn_t)&LAB_0040582c);
      iVar3 = chdir(param_1);
      if (iVar3 == 0) {
        lVar13 = 0;
        bVar10 = false;
        do {
          if (*(long *)((long)__ptr + lVar13 * 8) == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("namelist[i] != NULL","config.c",0x28b,"readConfigPath");
          }
          FUN_00405914(auStack_f8,param_2);
          iVar3 = FUN_00405b44(*(undefined8 *)((long)__ptr + lVar13 * 8),param_2);
          if (iVar3 == 0) {
            FUN_00405880(auStack_f8);
          }
          else {
            bVar10 = true;
            FUN_004082cc(5,"found error in file %s, skipping\n",
                         *(undefined8 *)((long)__ptr + lVar13 * 8));
            FUN_00405880(param_2);
            FUN_00405914(param_2,auStack_f8);
            FUN_00405880(auStack_f8);
          }
          lVar13 = lVar13 + 1;
        } while ((int)lVar13 < (int)uVar11);
        iVar3 = fchdir(iVar2);
        if (iVar3 < 0) {
          FUN_004082cc(5,"could not change directory to \'.\'");
        }
        close(iVar2);
        FUN_00405838(__ptr,uVar12 & 0xffffffff);
        return bVar10;
      }
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      FUN_004082cc(5,"error in chdir(\"%s\"): %s\n",param_1,pcVar5);
      close(iVar2);
      FUN_00405838(__ptr,uVar12 & 0xffffffff);
    }
  }
  else {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    FUN_004082cc(5,"cannot stat %s: %s\n",param_1,pcVar5);
  }
  return true;
}

