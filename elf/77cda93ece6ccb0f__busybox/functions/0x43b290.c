// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0043b290
// address: 0x43b290
// body: available
// range: 0x43b290-0x43b2ab inclusive
// range: 0x43b2b0-0x43b3bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0043b290(ulong *param_1,char param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  if (((ulong)param_1 & 7) != 0) {
    if ((char)*param_1 == param_2) {
      return param_1;
    }
    while (param_1 = (ulong *)((long)param_1 + 1), ((ulong)param_1 & 7) != 0) {
      if (*(char *)param_1 == param_2) {
        return param_1;
      }
    }
  }
  uVar2 = (long)(int)(uint)CONCAT11(param_2,param_2) |
          (long)(int)(uint)CONCAT11(param_2,param_2) << 0x10;
  do {
    uVar1 = (uVar2 | uVar2 << 0x20) ^ *param_1;
    if (((uVar1 ^ uVar1 + 0x7efefefefefefeff ^ 0xffffffffffffffff) & 0x8101010101010100) != 0) {
      if ((char)*param_1 == param_2) {
        return param_1;
      }
      if (*(char *)((long)param_1 + 1) == param_2) {
        return (ulong *)((long)param_1 + 1);
      }
      if (*(char *)((long)param_1 + 2) == param_2) {
        return (ulong *)((long)param_1 + 2);
      }
      if (*(char *)((long)param_1 + 3) == param_2) {
        return (ulong *)((long)param_1 + 3);
      }
      if (*(char *)((long)param_1 + 4) == param_2) {
        return (ulong *)((long)param_1 + 4);
      }
      if (*(char *)((long)param_1 + 5) == param_2) {
        return (ulong *)((long)param_1 + 5);
      }
      if (*(char *)((long)param_1 + 6) == param_2) {
        return (ulong *)((long)param_1 + 6);
      }
      if (*(char *)((long)param_1 + 7) == param_2) {
        return (ulong *)((long)param_1 + 7);
      }
    }
    param_1 = param_1 + 1;
  } while( true );
}

