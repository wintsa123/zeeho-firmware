// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: usb_calc_bus_time
// address: 0x108338
// body: available
// range: 0x108338-0x10838b inclusive
// range: 0x108390-0x10846b inclusive
// range: 0x108470-0x1084eb inclusive
// range: 0x1084f0-0x1084fb inclusive
// range: 0x108500-0x10855b inclusive
// range: 0x108560-0x1085b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long usb_calc_bus_time(int param_1,int param_2,int param_3,int param_4)

{
  long lVar1;
  
  _mcount();
  if (param_1 == 2) {
    if (param_3 != 0) {
      lVar1 = 0x204c;
      if (param_2 == 0) {
        lVar1 = 0x1c61;
      }
      return lVar1 + ((long)((param_4 * 0x38) / 6) * 0x14654 + 0x3f39e) / 1000;
    }
    lVar1 = ((long)((param_4 * 0x38) / 6) * 0x14654 + 0x3f39e) / 1000 + 0x277b;
  }
  else {
    if (param_1 == 3) {
      if (param_3 == 0) {
        lVar1 = 0xdfc28;
      }
      else {
        lVar1 = 0x9a990;
      }
      return (ulong)(lVar1 + (long)((param_4 * 0x38) / 6 + 3) * 0x823) / 1000 + 5;
    }
    lVar1 = -1;
    if (param_1 == 1) {
      if (param_2 == 0) {
        return ((long)((param_4 * 0x38) / 6) * 0xa2d78 + 0x1f8cf4) / 1000 + 0x100ed;
      }
      return ((long)((param_4 * 0x38) / 6) * 0xa533e + 0x20020d) / 1000 + 0x100be;
    }
  }
  return lVar1;
}

