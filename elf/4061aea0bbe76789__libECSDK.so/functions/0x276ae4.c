// 功能：功能未能确认；可见对 utf8codepointsize 的调用。
// rea decompile_all
// name: FUN_00276ae4
// address: 0x276ae4
// body: available
// range: 0x276ae4-0x276ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00276ae4(char *param_1,char *param_2,ulong param_3)

{
  char cVar1;
  ulong uVar2;
  char *pcVar4;
  char *pcVar3;
  ulong uVar5;
  ulong uVar6;
  
  if (param_3 == 0) {
    return param_1;
  }
  cVar1 = *param_2;
  *param_1 = cVar1;
  if (cVar1 == '\0') {
    uVar5 = 0;
    if ((param_1[-1] & 0xc0U) == 0x80) {
      uVar6 = 0xffffffffffffffff;
      goto LAB_00276b38;
    }
  }
  else {
    uVar6 = 0;
    while ((uVar5 = uVar6 + 1, param_3 != uVar5 &&
           (cVar1 = param_2[uVar5], param_1[uVar5] = cVar1, cVar1 != '\0'))) {
      uVar6 = uVar5;
    }
    if (uVar6 != 0) {
      do {
        if ((param_1[uVar6] & 0xc0U) != 0x80) break;
LAB_00276b38:
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      if (uVar5 <= uVar6) goto LAB_00276b58;
    }
    uVar2 = utf8codepointsize(param_1[uVar6]);
    if (uVar5 - uVar6 < uVar2) {
      uVar5 = uVar6;
    }
  }
LAB_00276b58:
  if (uVar5 < param_3) {
    pcVar4 = param_1 + uVar5;
    do {
      pcVar3 = pcVar4 + 1;
      *pcVar4 = '\0';
      pcVar4 = pcVar3;
    } while (pcVar3 != param_1 + param_3);
  }
  return param_1;
}

