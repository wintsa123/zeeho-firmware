// 功能：功能未能确认；可见对 strlen、stpcpy 的调用。
// rea decompile_all
// name: FUN_001319d0
// address: 0x1319d0
// body: available
// range: 0x1319d0-0x131a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_001319d0(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  long lVar5;
  undefined8 *puVar6;
  char *__src;
  
  if (param_2 == (char *)0x0) {
    param_2 = " ";
  }
  sVar1 = strlen(param_2);
  lVar5 = 0;
  for (puVar6 = param_1; (puVar6 != (undefined8 *)0x0 && ((char *)*puVar6 != (char *)0x0));
      puVar6 = puVar6 + 1) {
    if (lVar5 != 0) {
      lVar5 = lVar5 + sVar1;
    }
    sVar3 = strlen((char *)*puVar6);
    lVar5 = lVar5 + sVar3;
  }
  pcVar2 = malloc(lVar5 + 1);
  pcVar4 = pcVar2;
  if (pcVar2 != (char *)0x0) {
    for (; (param_1 != (undefined8 *)0x0 && (__src = (char *)*param_1, __src != (char *)0x0));
        param_1 = param_1 + 1) {
      if (pcVar4 == pcVar2) {
        pcVar4 = pcVar2;
      }
      else {
        pcVar4 = stpcpy(pcVar4,param_2);
      }
      pcVar4 = stpcpy(pcVar4,__src);
    }
    *pcVar4 = '\0';
  }
  return pcVar2;
}

