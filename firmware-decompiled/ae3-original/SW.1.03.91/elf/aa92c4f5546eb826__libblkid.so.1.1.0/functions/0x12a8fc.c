// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0012a8fc
// address: 0x12a8fc
// body: available
// range: 0x12a8e4-0x12a9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0012a8fc(char *param_1,long param_2,ulong param_3,code *param_4)

{
  int iVar1;
  char *pcVar2;
  ulong uVar3;
  char *pcVar4;
  
  if (((*param_1 == '\0') || (param_2 == 0 || param_3 == 0)) || (param_4 == (code *)0x0)) {
LAB_0012a8e4:
    uVar3 = 0xffffffff;
  }
  else {
    pcVar2 = (char *)0x0;
    uVar3 = 0;
    do {
      if (*param_1 == '\0') break;
      if (param_3 <= uVar3) {
        return 0xfffffffe;
      }
      if (pcVar2 == (char *)0x0) {
        pcVar2 = param_1;
      }
      pcVar4 = param_1;
      if (*param_1 != ',') {
        pcVar4 = (char *)0x0;
      }
      if (param_1[1] == '\0') {
        pcVar4 = param_1 + 1;
      }
      if (pcVar4 != (char *)0x0) {
        if ((pcVar4 <= pcVar2) ||
           (iVar1 = (*param_4)(pcVar2,(long)pcVar4 - (long)pcVar2), iVar1 == -1)) goto LAB_0012a8e4;
        *(int *)(param_2 + uVar3 * 4) = iVar1;
        uVar3 = uVar3 + 1;
        if (*pcVar4 == '\0') break;
        pcVar2 = (char *)0x0;
      }
      param_1 = param_1 + 1;
    } while (param_1 != (char *)0x0);
    uVar3 = uVar3 & 0xffffffff;
  }
  return uVar3;
}

