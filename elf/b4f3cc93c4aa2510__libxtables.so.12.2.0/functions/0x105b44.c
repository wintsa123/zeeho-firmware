// 功能：功能未能确认；可见对 xtables_numeric_to_ipmask、xtables_strtoui 的调用。
// rea decompile_all
// name: FUN_00105b44
// address: 0x105b44
// body: available
// range: 0x105b44-0x105bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00105b44(long param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  int local_4;
  
  if (param_1 == 0) {
    DAT_0011b798 = 0xffffffff;
    return &DAT_0011b798;
  }
  puVar3 = (undefined4 *)xtables_numeric_to_ipmask();
  if (puVar3 == (undefined4 *)0x0) {
    cVar2 = xtables_strtoui(param_1,0,&local_4,0,0x20);
    if (cVar2 == '\0') {
      (**(code **)(xt_params + 0x28))(2,"invalid mask `%s\' specified",param_1);
    }
    if (local_4 == 0) {
      DAT_0011b798 = 0;
    }
    else {
      uVar1 = -1 << (ulong)(0x20U - local_4 & 0x1f);
      uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
      DAT_0011b798 = uVar1 >> 0x10 | uVar1 << 0x10;
    }
    puVar3 = &DAT_0011b798;
  }
  return puVar3;
}

