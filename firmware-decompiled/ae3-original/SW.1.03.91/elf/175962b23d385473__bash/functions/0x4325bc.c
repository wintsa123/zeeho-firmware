// 功能：功能未能确认；可见对 strlen、all_visible_variables 的调用。
// rea decompile_all
// name: all_variables_matching_prefix
// address: 0x4325bc
// body: available
// range: 0x4325bc-0x4326ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long all_variables_matching_prefix(char *param_1)

{
  int iVar1;
  size_t sVar2;
  long *__ptr;
  long lVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  char *pcVar7;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    iVar4 = 0;
  }
  else if (param_1[1] == '\0') {
    iVar4 = 1;
  }
  else if (param_1[2] == '\0') {
    iVar4 = 2;
  }
  else {
    sVar2 = strlen(param_1);
    iVar4 = (int)sVar2;
  }
  __ptr = (long *)all_visible_variables();
  lVar3 = 0;
  do {
    iVar5 = (int)lVar3;
    if (__ptr == (long *)0x0) break;
    plVar6 = __ptr + lVar3;
    lVar3 = lVar3 + 1;
  } while (*plVar6 != 0);
  if (__ptr == (long *)0x0 || iVar5 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = strvec_create(iVar5 + 1);
    iVar5 = 0;
    for (plVar6 = __ptr; (undefined8 *)*plVar6 != (undefined8 *)0x0; plVar6 = plVar6 + 1) {
      pcVar7 = *(char **)*plVar6;
      if ((iVar4 == 0) ||
         ((*param_1 == *pcVar7 && (iVar1 = strncmp(param_1,pcVar7,(long)iVar4), iVar1 == 0)))) {
        sVar2 = strlen(pcVar7);
        pcVar7 = (char *)xmalloc(sVar2 + 1);
        pcVar7 = strcpy(pcVar7,*(char **)*plVar6);
        *(char **)(lVar3 + (long)iVar5 * 8) = pcVar7;
        iVar5 = iVar5 + 1;
      }
    }
    *(undefined8 *)(lVar3 + (long)iVar5 * 8) = 0;
    free(__ptr);
  }
  return lVar3;
}

