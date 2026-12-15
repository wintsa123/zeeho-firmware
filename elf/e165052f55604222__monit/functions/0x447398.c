// 功能：功能未能确认；可见对 Exception_throw 的调用。
// rea decompile_all
// name: StringBuffer_lastIndexOf
// address: 0x447398
// body: available
// range: 0x447398-0x447447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int StringBuffer_lastIndexOf(int *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  if (param_1 == (int *)0x0) {
    Exception_throw(&AssertException,"StringBuffer_lastIndexOf","src/util/StringBuffer.c",0xe6,"S");
  }
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    iVar2 = *param_1 + -1;
    lVar3 = (long)iVar2;
    for (; -1 < iVar2; iVar2 = iVar2 + -1) {
      if (*(char *)(*(long *)(param_1 + 2) + lVar3) == *param_2) {
        lVar4 = 1;
        do {
          pcVar1 = param_2 + lVar4;
          if (*pcVar1 == '\0') {
            return iVar2;
          }
          lVar4 = lVar4 + 1;
        } while (*(char *)(*(long *)(param_1 + 2) + lVar3 + lVar4 + -1) == *pcVar1);
      }
      lVar3 = lVar3 + -1;
    }
  }
  return -1;
}

