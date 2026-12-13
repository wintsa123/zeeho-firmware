// 功能：功能未能确认；可见返回表达式 param_2 / 0x32。
// rea decompile_all
// name: opus_packet_get_samples_per_frame
// address: 0x116670
// body: available
// range: 0x116670-0x1166ab inclusive
// range: 0x1166b0-0x1166cb inclusive
// range: 0x1166d0-0x1166f3 inclusive
// range: 0x1166f8-0x116717 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int opus_packet_get_samples_per_frame(byte *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *param_1;
  if ((char)bVar1 < '\0') {
    return (param_2 << ((ulong)(bVar1 >> 3) & 3)) / 400;
  }
  if ((bVar1 & 0x60) == 0x60) {
    if ((bVar1 >> 3 & 1) != 0) {
      return param_2 / 0x32;
    }
  }
  else {
    uVar2 = bVar1 >> 3 & 3;
    if (uVar2 == 3) {
      return (param_2 * 0x3c) / 1000;
    }
    param_2 = param_2 << (ulong)uVar2;
  }
  return param_2 / 100;
}

