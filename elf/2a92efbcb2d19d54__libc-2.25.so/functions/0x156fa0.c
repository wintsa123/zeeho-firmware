// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00156fa0
// address: 0x156fa0
// body: available
// range: 0x156fa0-0x157053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00156fa0(long *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = (int *)*param_1;
  iVar1 = piVar4[1];
  iVar3 = *piVar4 + -0x30;
  while( true ) {
    uVar2 = iVar1 - 0x30;
    piVar5 = piVar4 + 1;
    if (9 < uVar2) break;
    if (-1 < iVar3) {
      if ((iVar3 < 0xccccccd) && (iVar3 * 10 <= (int)(0x7fffffff - uVar2))) {
        iVar3 = uVar2 + iVar3 * 10;
      }
      else {
        if (9 < piVar4[2] - 0x30U) {
          *param_1 = (long)(piVar4 + 2);
          return -1;
        }
        piVar5 = piVar4 + 3;
        iVar3 = -1;
        if (9 < piVar4[3] - 0x30U) break;
      }
    }
    iVar1 = piVar5[1];
    piVar4 = piVar5;
  }
  *param_1 = (long)piVar5;
  return iVar3;
}

