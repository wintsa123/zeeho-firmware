// 功能：功能未能确认；可见对 get_working_directory、make_absolute 的调用。
// rea decompile_all
// name: FUN_00463224
// address: 0x463224
// body: available
// range: 0x463224-0x4633cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00463224(char *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  char *__ptr;
  char *pcVar6;
  size_t sVar7;
  int *piVar8;
  undefined4 uVar9;
  
  if ((the_current_working_directory == 0) &&
     (pvVar5 = (void *)get_working_directory("chdir"), pvVar5 != (void *)0x0)) {
    free(pvVar5);
  }
  __ptr = (char *)make_absolute(param_1,the_current_working_directory);
  if (param_2 == 0) {
    pcVar6 = (char *)sh_canonpath(__ptr,3);
  }
  else {
    pcVar6 = (char *)sh_physpath(__ptr,0);
  }
  sVar7 = strlen(param_1);
  if (pcVar6 == (char *)0x0) {
LAB_00463314:
    bVar2 = true;
  }
  else {
    if (*pcVar6 == '\0') {
      free(pcVar6);
      goto LAB_00463314;
    }
    bVar2 = false;
    free(__ptr);
    __ptr = pcVar6;
  }
  if (posixly_correct == 0) {
LAB_0046331c:
    pcVar6 = param_1;
    if (param_2 == 0) {
      pcVar6 = __ptr;
    }
  }
  else {
    bVar1 = bVar2;
    if (param_2 != 0) {
      bVar1 = false;
    }
    if (!bVar1) goto LAB_0046331c;
    piVar8 = __errno_location();
    iVar3 = *piVar8;
    if ((iVar3 != 0x24) || (0x1000 < (int)sVar7)) {
      if (iVar3 != 0x24 && iVar3 != 2) {
        *piVar8 = 0x14;
      }
      goto LAB_004632f0;
    }
    pcVar6 = __ptr;
  }
  iVar3 = chdir(pcVar6);
  if (iVar3 == 0) {
    if ((!bVar2) || (pvVar5 = (void *)FUN_00463030(&DAT_0049456e), pvVar5 == (void *)0x0)) {
      set_working_directory(__ptr);
    }
    else {
      free(pvVar5);
    }
    free(__ptr);
    return 1;
  }
  if (param_2 == 0) {
    piVar8 = __errno_location();
    iVar3 = *piVar8;
    iVar4 = chdir(param_1);
    if (iVar4 == 0) {
      pvVar5 = (void *)FUN_00463030(&DAT_0049456e);
      if (pvVar5 == (void *)0x0) {
        set_working_directory(__ptr);
      }
      else {
        free(pvVar5);
      }
      uVar9 = 1;
    }
    else {
      *piVar8 = iVar3;
      uVar9 = 0;
    }
    free(__ptr);
    return uVar9;
  }
LAB_004632f0:
  free(__ptr);
  return 0;
}

