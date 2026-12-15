// 功能：功能未能确认；可见对 getenv 的调用。
// rea decompile_all
// name: FUN_001a1a78
// address: 0x1a1a78
// body: available
// range: 0x1a1a78-0x1a1bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_001a1a78(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  
  pcVar2 = param_1;
LAB_001a1aa8:
  do {
    cVar3 = pcVar2[1];
    while( true ) {
      if (cVar3 == '\0') {
        return param_1;
      }
      if (cVar3 == '[') break;
      if ((((byte)(cVar3 - 0x2aU) < 2 || (cVar3 == '?' || cVar3 == '@')) || cVar3 == '!') &&
         (pcVar2[2] == '(')) goto LAB_001a1b90;
      if (cVar3 == ')') {
        return pcVar2 + 2;
      }
      cVar3 = pcVar2[2];
      pcVar2 = pcVar2 + 1;
    }
    if (DAT_00249b28 == 0) {
      pcVar1 = getenv("POSIXLY_CORRECT");
      DAT_00249b28 = -1;
      if (pcVar1 != (char *)0x0) {
        DAT_00249b28 = 1;
      }
    }
    cVar3 = pcVar2[2];
    if ((cVar3 == '!') || (cVar3 == '^' && DAT_00249b28 < 0)) {
      cVar3 = pcVar2[3];
      pcVar2 = pcVar2 + 3;
    }
    else {
      pcVar2 = pcVar2 + 2;
    }
    if (cVar3 == ']') {
      cVar3 = pcVar2[1];
      pcVar2 = pcVar2 + 1;
    }
    while (cVar3 != ']') {
      if (cVar3 == '\0') {
        return param_1;
      }
      cVar3 = pcVar2[1];
      pcVar2 = pcVar2 + 1;
    }
  } while( true );
LAB_001a1b90:
  pcVar2 = (char *)FUN_001a1a78(pcVar2 + 2);
  if (*pcVar2 == '\0') {
    return param_1;
  }
  goto LAB_001a1aa8;
}

