// 功能：功能未能确认；可见对 curl_url_cleanup 的调用。
// rea decompile_all
// name: curl_url_dup
// address: 0x13ee80
// body: available
// range: 0x13ee80-0x13f017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * curl_url_dup(long *param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
  plVar1 = (long *)(*(code *)PTR_calloc_00161b38)(0x58,1);
  if (plVar1 == (long *)0x0) {
    return (long *)0x0;
  }
  if (*param_1 == 0) {
LAB_0013eeb8:
    if (param_1[1] != 0) {
      lVar2 = (*(code *)PTR_strdup_00161b30)();
      plVar1[1] = lVar2;
      if (lVar2 == 0) goto LAB_0013ef28;
    }
    if (param_1[2] != 0) {
      lVar2 = (*(code *)PTR_strdup_00161b30)();
      plVar1[2] = lVar2;
      if (lVar2 == 0) goto LAB_0013ef28;
    }
    if (param_1[3] != 0) {
      lVar2 = (*(code *)PTR_strdup_00161b30)();
      plVar1[3] = lVar2;
      if (lVar2 == 0) goto LAB_0013ef28;
    }
    if (param_1[4] != 0) {
      lVar2 = (*(code *)PTR_strdup_00161b30)();
      plVar1[4] = lVar2;
      if (lVar2 == 0) goto LAB_0013ef28;
    }
    if (param_1[5] != 0) {
      lVar2 = (*(code *)PTR_strdup_00161b30)();
      plVar1[5] = lVar2;
      if (lVar2 == 0) goto LAB_0013ef28;
    }
    if (param_1[6] != 0) {
      lVar2 = (*(code *)PTR_strdup_00161b30)();
      plVar1[6] = lVar2;
      if (lVar2 == 0) goto LAB_0013ef28;
    }
    if (param_1[7] != 0) {
      lVar2 = (*(code *)PTR_strdup_00161b30)();
      plVar1[7] = lVar2;
      if (lVar2 == 0) goto LAB_0013ef28;
    }
    if (param_1[8] != 0) {
      lVar2 = (*(code *)PTR_strdup_00161b30)();
      plVar1[8] = lVar2;
      if (lVar2 == 0) goto LAB_0013ef28;
    }
    plVar1[10] = param_1[10];
    plVar3 = plVar1;
  }
  else {
    lVar2 = (*(code *)PTR_strdup_00161b30)();
    *plVar1 = lVar2;
    if (lVar2 != 0) goto LAB_0013eeb8;
LAB_0013ef28:
    plVar3 = (long *)0x0;
    curl_url_cleanup(plVar1);
  }
  return plVar3;
}

