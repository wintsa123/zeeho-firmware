// 功能：功能未能确认；检查条件 param_1 < 0x100。
// rea decompile_all
// name: FUN_001041c8
// address: 0x1041c8
// body: available
// range: 0x1041c8-0x104213 inclusive
// range: 0x104218-0x1042b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7f50ab2e1f108de5cb9972e1c118d37605b360c0208594e627b92021b875a076
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001041c8(uint param_1)

{
  param_1 = param_1 + (param_1 >> 9);
  if (param_1 < 0x100) {
    return (uint)CONCAT11(nbits_table[param_1],
                          (&DAT_00105a40)
                          [param_1 << (ulong)(9 - (byte)nbits_table[param_1] & 0x1f) & 0xff]);
  }
  if (param_1 < 0x10000) {
    return (uint)(byte)(&DAT_00105a40)
                       [param_1 >> (ulong)((byte)nbits_table[param_1 >> 8] - 1 & 0x1f) & 0xff] +
           ((byte)nbits_table[param_1 >> 8] + 8) * 0x100;
  }
  if (param_1 < 0x1000000) {
    return (uint)(byte)(&DAT_00105a40)
                       [param_1 >> (ulong)((byte)nbits_table[param_1 >> 0x10] + 7 & 0x1f) & 0xff] +
           ((byte)nbits_table[param_1 >> 0x10] + 0x10) * 0x100;
  }
  return (uint)(byte)(&DAT_00105a40)
                     [param_1 >> (ulong)((byte)nbits_table[param_1 >> 0x18] + 0xf & 0x1f) & 0xff] +
         ((byte)nbits_table[param_1 >> 0x18] + 0x18) * 0x100;
}

