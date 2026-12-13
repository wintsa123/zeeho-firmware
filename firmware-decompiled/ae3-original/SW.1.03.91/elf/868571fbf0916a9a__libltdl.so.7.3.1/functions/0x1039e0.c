// 功能：功能未能确认；可见对 __assert_fail、strlen 的调用。
// rea decompile_all
// name: FUN_001039e0
// address: 0x1039e0
// body: available
// range: 0x1039e0-0x103c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d84d7d013d5476a62604ff36e9bd34fc1eeb7b0c0133759f2dd3c8fc2730cd53
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103a34 to 0x102480 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001039e0(char *param_1,undefined8 *param_2,undefined8 param_3)

{
  uchar *puVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  DIR *__dirp;
  dirent64 *pdVar6;
  size_t sVar7;
  uint __line;
  char *pcVar8;
  uchar *puVar9;
  uchar *puVar10;
  long lVar11;
  code *pcVar12;
  void *local_10;
  undefined8 uStack_8;
  
  local_10 = (void *)0x0;
  uStack_8 = 0;
  pcVar12 = (code *)*param_2;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    pcVar4 = "dirnam && *dirnam";
    pcVar8 = "list_files_by_dir";
    __line = 0x730;
LAB_00103a34:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar4,"ltdl.c",__line,pcVar8);
  }
  sVar5 = strlen(param_1);
  if (param_1[sVar5 - 1] == '/') {
    pcVar4 = "dirnam[LT_STRLEN(dirnam) -1] != \'/\'";
    pcVar8 = "list_files_by_dir";
    __line = 0x733;
    goto LAB_00103a34;
  }
  __dirp = opendir(param_1);
  if (__dirp != (DIR *)0x0) {
    do {
      do {
        pdVar6 = readdir64(__dirp);
        bVar2 = false;
        if (pdVar6 == (dirent64 *)0x0) goto LAB_00103b34;
      } while (pdVar6->d_name[0] == '.');
      if (*param_1 == '\0') {
        sVar5 = 0;
      }
      else {
        sVar5 = strlen(param_1);
      }
      pcVar4 = pdVar6->d_name;
      sVar7 = strlen(pcVar4);
      puVar10 = (uchar *)(pcVar4 + sVar7);
      puVar9 = puVar10;
      while ((pcVar4 < puVar9 + -1 &&
             (pcVar8 = strchr(".0123456789",(uint)puVar9[-1]), pcVar8 != (char *)0x0))) {
        puVar9 = puVar9 + -1;
      }
      puVar1 = puVar10;
      if (*puVar9 == '.') {
        puVar10 = puVar9;
        puVar1 = puVar9;
      }
      do {
        puVar10 = puVar10 + -1;
        if (puVar10 <= pcVar4) {
          puVar10 = puVar1;
          break;
        }
      } while (*puVar10 != '.');
      lVar11 = ((long)puVar10 - (long)pcVar4) + sVar5;
      pcVar8 = (char *)lt__malloc(lVar11 + 2);
      if (pcVar8 == (char *)0x0) break;
      strcpy(pcVar8,param_1);
      strcat(pcVar8,"/");
      strncat(pcVar8,pcVar4,(long)puVar10 - (long)pcVar4);
      pcVar8[lVar11 + 1] = '\0';
      if (*pcVar8 == '\0') {
        pcVar4 = "entry && *entry";
        pcVar8 = "lt_argz_insertinorder";
        __line = 0x6dd;
        goto LAB_00103a34;
      }
      if (local_10 == (void *)0x0) {
LAB_00103c10:
        pcVar4 = (char *)0x0;
LAB_00103c14:
        iVar3 = FUN_00103770(&local_10,&uStack_8,pcVar4,pcVar8);
        bVar2 = iVar3 != 0;
      }
      else {
        pcVar4 = (char *)0x0;
        do {
          pcVar4 = (char *)argz_next(local_10,uStack_8,pcVar4);
          if (pcVar4 == (char *)0x0) goto LAB_00103c10;
          iVar3 = strcmp(pcVar8,pcVar4);
          if (iVar3 < 0) goto LAB_00103c14;
          bVar2 = false;
        } while (iVar3 != 0);
      }
      free(pcVar8);
    } while (!bVar2);
    bVar2 = true;
LAB_00103b34:
    closedir(__dirp);
    if ((!bVar2) && (local_10 != (void *)0x0)) {
      lVar11 = 0;
      do {
        lVar11 = argz_next(local_10,uStack_8,lVar11);
        if (lVar11 == 0) goto LAB_00103b60;
        iVar3 = (*pcVar12)(lVar11,param_3);
      } while (iVar3 == 0);
      goto LAB_00103b64;
    }
  }
LAB_00103b60:
  iVar3 = 0;
LAB_00103b64:
  free(local_10);
  return iVar3;
}

