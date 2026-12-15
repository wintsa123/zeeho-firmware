// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00100f5c
// address: 0x100f5c
// body: available
// range: 0x100f5c-0x100fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d0cf6ea8cdffe85cd39e1b8299f010128f01dc8ea66ac17af6e3bdb26bdc5191
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100f5c(long param_1)

{
  long lVar1;
  char *pcVar2;
  long extraout_x1;
  code *pcVar3;
  
  lVar1 = *(long *)(param_1 + 8);
  if (*(int *)(param_1 + 0x18) != 0) goto LAB_00100f90;
  pcVar2 = "IPVS: At least one option is required";
  pcVar3 = *(code **)(_xt_params + 0x28);
  while( true ) {
    (*pcVar3)(2,pcVar2);
    lVar1 = extraout_x1;
LAB_00100f90:
    if ((*(byte *)(lVar1 + 0x27) & 0x7e) == 0) break;
    if ((*(byte *)(lVar1 + 0x26) & 1) == 0) {
      *(byte *)(lVar1 + 0x27) = *(byte *)(lVar1 + 0x27) | 1;
      return;
    }
    pcVar2 = "! --ipvs cannot be together with other options";
    pcVar3 = *(code **)(_xt_params + 0x28);
  }
  return;
}

