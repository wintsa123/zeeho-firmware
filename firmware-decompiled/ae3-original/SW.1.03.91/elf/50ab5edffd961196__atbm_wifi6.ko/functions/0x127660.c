// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: ieee80211_downgrade_queue
// address: 0x127660
// body: available
// range: 0x127660-0x1276ab inclusive
// range: 0x1276b0-0x1276cb inclusive
// range: 0x1276d0-0x1276db inclusive
// range: 0x1276e0-0x1276eb inclusive
// range: 0x1276f0-0x1276fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 ieee80211_downgrade_queue(long param_1,long param_2)

{
  ulong uVar1;
  
  _mcount();
  uVar1 = (ulong)*(uint *)(param_2 + 0x90);
  while ((*(uint *)(param_1 + 0xbf8) >> (uVar1 & 0x3f) & 1) != 0) {
    switch(uVar1) {
    case 0:
    case 3:
      uVar1 = 2;
      *(undefined4 *)(param_2 + 0x90) = 2;
      break;
    default:
      goto switchD_001276c8_caseD_1;
    case 4:
    case 5:
      uVar1 = 3;
      *(undefined4 *)(param_2 + 0x90) = 3;
      break;
    case 6:
    case 7:
      uVar1 = 5;
      *(undefined4 *)(param_2 + 0x90) = 5;
    }
  }
switchD_001276c8_caseD_1:
  return *(undefined4 *)(&ieee802_1d_to_ac + uVar1 * 2);
}

