// 功能：功能未能确认；可见对 __errno_location、personality 的调用。
// rea decompile_all
// name: FUN_004726f8
// address: 0x4726f8
// body: available
// range: 0x4726f8-0x4727f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004726f8(char *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined8 uVar5;
  
  *param_1 = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  if (param_2 != 0) {
    piVar4 = __errno_location();
    *piVar4 = 0;
    iVar2 = personality(0xffffffff);
    *(int *)(param_1 + 4) = iVar2;
    piVar4 = __errno_location();
    if ((*piVar4 == 0) && ((*(uint *)(param_1 + 4) & 0x40000) == 0)) {
      *param_1 = '\x01';
      personality((long)(int)(*(uint *)(param_1 + 4) | 0x40000));
    }
    piVar4 = __errno_location();
    if ((*piVar4 == 0) &&
       ((*param_1 == '\0' || (uVar3 = personality(0xffffffff), (uVar3 & 0x40000) != 0)))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      piVar4 = __errno_location();
      uVar5 = FUN_00478250(*piVar4);
      FUN_0040d450("Error disabling address space randomization: %s",uVar5);
    }
  }
  return;
}

