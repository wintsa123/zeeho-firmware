// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: strlist_prefix_suffix
// address: 0x47b888
// body: available
// range: 0x47b888-0x47ba33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * strlist_prefix_suffix(long *param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  if (param_1 == (long *)0x0) {
    return (long *)0x0;
  }
  if (*param_1 == 0) {
    return param_1;
  }
  if (*(int *)((long)param_1 + 0xc) == 0) {
    return param_1;
  }
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    if (param_3 == (char *)0x0) {
      return param_1;
    }
    iVar5 = 0;
LAB_0047b9e8:
    if (*param_3 == '\0') goto LAB_0047b8f0;
    if (param_3[1] == '\0') {
      iVar3 = 1;
    }
    else if (param_3[2] == '\0') {
      iVar3 = 2;
    }
    else {
      sVar1 = strlen(param_3);
      iVar3 = (int)sVar1;
    }
  }
  else {
    if (param_2[1] == '\0') {
      iVar5 = 1;
LAB_0047b9c4:
      if (param_3 == (char *)0x0) {
        iVar3 = 0;
        goto LAB_0047b9cc;
      }
      goto LAB_0047b9e8;
    }
    if (param_2[2] == '\0') {
      iVar5 = 2;
      goto LAB_0047b9c4;
    }
    sVar1 = strlen(param_2);
    iVar5 = (int)sVar1;
    if (param_3 != (char *)0x0) goto LAB_0047b9e8;
LAB_0047b8f0:
    iVar3 = 0;
  }
  if (iVar3 == 0 && iVar5 == 0) {
    return param_1;
  }
LAB_0047b9cc:
  for (lVar6 = 0; (int)lVar6 < *(int *)((long)param_1 + 0xc); lVar6 = lVar6 + 1) {
    lVar7 = lVar6 * 8;
    pcVar2 = *(char **)(*param_1 + lVar7);
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
      iVar4 = 0;
    }
    else if (pcVar2[1] == '\0') {
      iVar4 = 1;
    }
    else if (pcVar2[2] == '\0') {
      iVar4 = 2;
    }
    else {
      sVar1 = strlen(pcVar2);
      iVar4 = (int)sVar1;
    }
    pcVar2 = (char *)xmalloc((long)(iVar4 + iVar5 + iVar3 + 2));
    if (iVar5 != 0) {
      strcpy(pcVar2,param_2);
    }
    strcpy(pcVar2 + iVar5,*(char **)(*param_1 + lVar7));
    if (iVar3 != 0) {
      strcpy(pcVar2 + (long)iVar5 + (long)iVar4,param_3);
    }
    free(*(void **)(*param_1 + lVar7));
    *(char **)(*param_1 + lVar7) = pcVar2;
  }
  return param_1;
}

