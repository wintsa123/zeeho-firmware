// 功能：功能未能确认；函数体调用了 FUN_00417bb4。
// rea decompile_all
// name: FUN_00417c00
// address: 0x417c00
// body: available
// range: 0x417c00-0x417dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00417c00(long param_1,int param_2,int param_3,long param_4,int *param_5,int param_6)

{
  byte bVar1;
  int iVar2;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_8 = 0;
  for (local_4 = 0; local_4 < param_2; local_4 = local_4 + 1) {
    local_10 = 0;
    for (local_c = 0; local_c < param_3; local_c = local_c + 1) {
      iVar2 = FUN_00417bb4(*(undefined1 *)(param_1 + (local_c + local_4 * param_3)));
      if (iVar2 != 0) {
        local_10 = local_10 + 1;
      }
    }
    if (param_6 < local_8 + param_3 + local_10) break;
    for (local_c = 0; local_c < param_3; local_c = local_c + 1) {
      bVar1 = *(byte *)(param_1 + (local_c + local_4 * param_3));
      iVar2 = FUN_00417bb4(bVar1);
      if (iVar2 == 0) {
        *(byte *)(param_4 + local_8) = bVar1;
        local_8 = local_8 + 1;
      }
      else {
        *(undefined1 *)(param_4 + local_8) = 0x7d;
        *(byte *)(param_4 + (local_8 + 1)) = bVar1 ^ 0x20;
        local_8 = local_8 + 2;
      }
    }
  }
  *param_5 = local_4;
  return local_8;
}

