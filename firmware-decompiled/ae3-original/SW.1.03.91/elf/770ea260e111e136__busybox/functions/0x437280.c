// 功能：功能未能确认；可见对 opendir、readdir64 的调用。
// rea decompile_all
// name: FUN_00437280
// address: 0x437280
// body: available
// range: 0x437280-0x43755f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00437280(long *param_1,char *param_2,int param_3,uint param_4)

{
  char *pcVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  char *pcVar9;
  DIR *__dirp;
  long lVar10;
  dirent64 *pdVar11;
  ulong uVar12;
  char *__pattern;
  ulong uVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  undefined1 auStack_80 [128];
  
  bVar3 = false;
  pcVar16 = (char *)(*param_1 + (ulong)param_4);
  __pattern = param_2;
  for (pcVar14 = param_2; cVar4 = *pcVar14, cVar4 != '\0'; pcVar14 = pcVar14 + (long)(int)uVar6 + 1)
  {
    if (cVar4 == '*' || cVar4 == '?') {
LAB_00437378:
      uVar6 = 0;
      bVar3 = true;
    }
    else {
      if (cVar4 == '[') {
        pcVar9 = pcVar14 + 1;
        if (pcVar14[1] == '!') {
          pcVar9 = pcVar14 + 2;
        }
        do {
          uVar12 = (ulong)(*pcVar9 == '\\');
          if (pcVar9[uVar12] == '/' || pcVar9[uVar12] == '\0') {
            uVar6 = 0;
            goto LAB_004373a8;
          }
          pcVar15 = pcVar9 + uVar12 + 1;
          pcVar9 = pcVar9 + uVar12 + 1;
        } while (*pcVar15 != ']');
        goto LAB_00437378;
      }
      uVar12 = (ulong)(cVar4 == '\\');
      uVar6 = (uint)(cVar4 == '\\');
      if (pcVar14[uVar12] == '/') {
        if (bVar3) goto LAB_004373c4;
        __pattern = pcVar14 + uVar12 + 1;
      }
    }
LAB_004373a8:
  }
  if (bVar3) {
    uVar12 = 0;
LAB_004373c4:
    if (param_2 < __pattern) {
      pcVar9 = param_2;
      pcVar15 = pcVar16;
      do {
        if (*pcVar9 == '\\') {
          pcVar9 = pcVar9 + 1;
        }
        pcVar1 = pcVar9 + 1;
        pcVar16 = pcVar15 + 1;
        *pcVar15 = *pcVar9;
        pcVar9 = pcVar1;
        pcVar15 = pcVar16;
      } while (pcVar1 < __pattern);
    }
    *pcVar16 = '\0';
    pcVar9 = (char *)*param_1;
    uVar13 = (long)pcVar16 - (long)pcVar9;
    if ((int)uVar13 == 0) {
      pcVar9 = ".";
    }
    __dirp = opendir(pcVar9);
    uVar8 = 0;
    if (__dirp != (DIR *)0x0) {
      bVar3 = *pcVar14 != '\0';
      if (bVar3) {
        *pcVar14 = '\0';
        pcVar14 = pcVar14 + (long)(int)uVar12 + 1;
      }
      lVar5 = DAT_004be048;
      param_3 = param_3 - ((int)pcVar14 - (int)param_2);
      pcVar9 = __pattern;
      if (*__pattern == '\\') {
        pcVar9 = __pattern + 1;
      }
      cVar4 = *pcVar9;
      while ((*(int *)(lVar5 + 0x44) == 0 &&
             (pdVar11 = readdir64(__dirp), pdVar11 != (dirent64 *)0x0))) {
        if ((pdVar11->d_name[0] != '.') || (cVar4 == '.')) {
          pcVar9 = pdVar11->d_name;
          iVar7 = fnmatch(__pattern,pcVar9,0);
          if (iVar7 == 0) {
            if (bVar3) {
              pcVar16 = stpcpy(pcVar16,pcVar9);
              *pcVar16 = '/';
              iVar7 = ((int)pcVar16 - (int)*param_1) + 1;
              iVar2 = param_3 + iVar7;
              if (*(uint *)(param_1 + 1) < iVar2 + 0xffU) {
                lVar10 = FUN_00408b70();
                *param_1 = lVar10;
                *(int *)(param_1 + 1) = iVar2 + 0x10ff;
              }
              FUN_00437280(param_1,pcVar14,param_3,iVar7);
              pcVar16 = (char *)(*param_1 + (uVar13 & 0xffffffff));
            }
            else {
              strcpy(pcVar16,pcVar9);
              FUN_00435130(*param_1);
            }
          }
        }
      }
      uVar6 = closedir(__dirp);
      uVar8 = (ulong)uVar6;
      if (bVar3) {
        uVar6 = 0x2f;
        if ((int)uVar12 != 0) {
          uVar6 = 0x5c;
        }
        uVar8 = (ulong)uVar6;
        pcVar14[-1 - uVar12] = (char)uVar6;
      }
    }
  }
  else {
    uVar8 = 0;
    if (param_4 != 0) {
      do {
        if (*param_2 == '\\') {
          param_2 = param_2 + 1;
        }
        *pcVar16 = *param_2;
        cVar4 = *param_2;
        param_2 = param_2 + 1;
        pcVar16 = pcVar16 + 1;
      } while (cVar4 != '\0');
      uVar8 = FUN_004076d0(*param_1,auStack_80);
      if ((int)uVar8 == 0) {
        uVar8 = FUN_00435130(*param_1);
      }
    }
  }
  return uVar8;
}

