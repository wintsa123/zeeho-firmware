// 功能：功能未能确认；可见对 Mp4Getbits1、Mp4Getbits 的调用。
// rea decompile_all
// name: decode_brightness_change_factor
// address: 0x1088cc
// body: available
// range: 0x1088cc-0x108a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 decode_brightness_change_factor(Mp4Stream *ld)

{
  int iVar1;
  Mp4Stream *ld_local;
  s32 length;
  
  for (length = 0; (iVar1 = Mp4Getbits1(ld), iVar1 != 0 && (length < 4)); length = length + 1) {
  }
  if (length == 2) {
    iVar1 = Mp4Getbits1(ld);
    if (iVar1 == 0) {
      iVar1 = Mp4Getbits(ld,6);
      return iVar1 + -0x70;
    }
    iVar1 = Mp4Getbits(ld,6);
    return iVar1 + 0x31;
  }
  if (length < 3) {
    if (length == 0) {
      iVar1 = Mp4Getbits1(ld);
      if (iVar1 == 0) {
        iVar1 = Mp4Getbits(ld,4);
        return iVar1 + -0x10;
      }
      iVar1 = Mp4Getbits(ld,4);
      return iVar1 + 1;
    }
    if (length == 1) {
      iVar1 = Mp4Getbits1(ld);
      if (iVar1 == 0) {
        iVar1 = Mp4Getbits(ld,5);
        return iVar1 + -0x30;
      }
      iVar1 = Mp4Getbits(ld,5);
      return iVar1 + 0x11;
    }
  }
  else {
    if (length == 3) {
      iVar1 = Mp4Getbits(ld,9);
      return iVar1 + 0x71;
    }
    if (length == 4) {
      iVar1 = Mp4Getbits(ld,10);
      return iVar1 + 0x271;
    }
  }
  return 0;
}

