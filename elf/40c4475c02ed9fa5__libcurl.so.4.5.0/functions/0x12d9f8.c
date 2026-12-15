// 功能：功能未能确认；可见对 builtin_strncpy、strlen 的调用。
// rea decompile_all
// name: FUN_0012d9f8
// address: 0x12d9f8
// body: available
// range: 0x12d9f8-0x12db53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12da78 to 0x162700 <EXTERNAL>::strdup (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0012d9f8(char *param_1,char param_2)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  long lVar4;
  size_t sVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  char local_8 [8];
  
  builtin_strncpy(local_8,"(){ %*]",8);
  if (param_1 != (char *)0x0) {
    bVar2 = false;
    lVar7 = 0;
    lVar4 = 0;
    for (pcVar3 = param_1; cVar1 = *pcVar3, cVar1 != '\0'; pcVar3 = pcVar3 + 1) {
      if (cVar1 == '\\') {
        lVar4 = lVar4 + 1;
      }
      else if (cVar1 == '\"') {
        lVar7 = lVar7 + 1;
      }
      else if (param_2 == '\0') {
        lVar8 = 0;
        while ((pcVar6 = local_8 + lVar8, *pcVar6 != '\0' && (lVar8 = lVar8 + 1, !bVar2))) {
          bVar2 = *pcVar6 == cVar1;
        }
      }
    }
    if ((lVar4 == 0 && lVar7 == 0) && (!bVar2)) {
      pcVar3 = (char *)(*(code *)PTR_strdup_00161b30)(param_1);
      return pcVar3;
    }
    sVar5 = strlen(param_1);
    lVar4 = sVar5 + (ulong)(param_2 == '\0') * 2 + lVar4 + lVar7;
    pcVar3 = (char *)(*(code *)PTR_malloc_00161b18)(lVar4 + 1);
    if (pcVar3 != (char *)0x0) {
      pcVar6 = pcVar3;
      if (param_2 == '\0') {
        *pcVar3 = '\"';
        pcVar3[lVar4 + -1] = '\"';
        pcVar6 = pcVar3 + 1;
      }
      for (; cVar1 = *param_1, cVar1 != '\0'; param_1 = param_1 + 1) {
        if (cVar1 == '\\' || cVar1 == '\"') {
          *pcVar6 = '\\';
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = *param_1;
        pcVar6 = pcVar6 + 1;
      }
      pcVar3[lVar4] = '\0';
      return pcVar3;
    }
  }
  return (char *)0x0;
}

