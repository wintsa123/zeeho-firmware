// 功能：功能未能确认；函数体调用了 FUN_0012befc。
// rea decompile_all
// name: FUN_0012bf54
// address: 0x12bf54
// body: available
// range: 0x12bf54-0x12c00b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0012bf54(long *param_1,long param_2,ulong param_3)

{
  bool bVar1;
  char cVar2;
  uint extraout_w18;
  
  if ((((*(int *)((long)param_1 + 0x1c) == *(int *)(param_2 + 0x40)) &&
       ((*(ushort *)((long)param_1 + 0x14) & 0x82) != 0)) &&
      (((*(byte *)(param_2 + 0x3c) >> 3 & 1) == 0 ||
       (((*(uint *)(*param_1 + 4) & 1) != 0 || ((*(ushort *)((long)param_1 + 0x14) >> 7 & 1) == 0)))
       ))) && ((param_3 & param_1[6]) == 0)) {
    if (-1 < (int)param_1[5]) {
      cVar2 = FUN_0012befc(*param_1);
      if (cVar2 == 'A') {
        bVar1 = true;
      }
      else {
        if (cVar2 == 'B') {
          bVar1 = extraout_w18 == 0x42;
        }
        else {
          bVar1 = 0x42 < extraout_w18;
        }
        if (bVar1 == false) {
          bVar1 = false;
        }
      }
      return bVar1;
    }
  }
  return false;
}

