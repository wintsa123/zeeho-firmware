// 功能：功能未能确认；可见对 clean_itemlist、initialize_itemlist 的调用。
// rea decompile_all
// name: FUN_00460834
// address: 0x460834
// body: available
// range: 0x460834-0x4609a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00460834(uint *param_1,undefined8 param_2)

{
  int iVar1;
  long *plVar2;
  char *__s;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  
  if ((*param_1 & 7) != 4) {
    if ((*param_1 & 3) != 0) {
      clean_itemlist();
    }
    if ((*param_1 >> 2 & 1) == 0) {
      initialize_itemlist(param_1);
    }
  }
  plVar2 = (long *)0x0;
  if (*(long *)(param_1 + 4) != 0) {
    plVar2 = (long *)strlist_create(*(int *)(*(long *)(param_1 + 4) + 0xc) + 1);
    plVar9 = *(long **)(param_1 + 4);
    __s = (char *)bash_dequote_text(param_2);
    if ((__s == (char *)0x0) || (*__s == '\0')) {
      iVar5 = 0;
    }
    else if (__s[1] == '\0') {
      iVar5 = 1;
    }
    else if (__s[2] == '\0') {
      iVar5 = 2;
    }
    else {
      sVar3 = strlen(__s);
      iVar5 = (int)sVar3;
    }
    iVar7 = 0;
    for (lVar8 = 0; (int)lVar8 < *(int *)((long)plVar9 + 0xc); lVar8 = lVar8 + 1) {
      pcVar6 = *(char **)(*plVar9 + lVar8 * 8);
      if (iVar5 == 0) {
        pcVar4 = (char *)0x0;
        if (pcVar6 != (char *)0x0) goto LAB_00460978;
LAB_00460998:
        *(char **)(*plVar2 + (long)iVar7 * 8) = pcVar4;
        iVar7 = iVar7 + 1;
      }
      else if ((*pcVar6 == *__s) && (iVar1 = strncmp(pcVar6,__s,(long)iVar5), iVar1 == 0)) {
LAB_00460978:
        sVar3 = strlen(pcVar6);
        pcVar6 = (char *)xmalloc(sVar3 + 1);
        pcVar4 = strcpy(pcVar6,*(char **)(*plVar9 + lVar8 * 8));
        goto LAB_00460998;
      }
    }
    *(int *)((long)plVar2 + 0xc) = iVar7;
    *(undefined8 *)(*plVar2 + (long)iVar7 * 8) = 0;
    if (__s != (char *)0x0) {
      free(__s);
    }
  }
  return plVar2;
}

