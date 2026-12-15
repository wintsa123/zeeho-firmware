// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: nettle_base16_decode_single
// address: 0x10b48c
// body: available
// range: 0x10b48c-0x10b543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10b4d4 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10b500 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong nettle_base16_decode_single(byte *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  
  if ((param_3 & 0xff) >> 7 == 0) {
    bVar2 = (&DAT_00126497)[(int)(param_3 & 0xff)];
    if (bVar2 == 0xfe) {
      return 0;
    }
    if (bVar2 != 0xff) {
      if ((char)bVar2 < '\0') {
                    /* WARNING: Subroutine does not return */
        __assert_fail("digit >= 0","base16-decode.c",0x56,"nettle_base16_decode_single");
      }
      if ('\x0f' < (char)bVar2) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("digit < 0x10","base16-decode.c",0x57,"nettle_base16_decode_single");
      }
      bVar1 = param_1[1];
      if (bVar1 == 0) {
        *param_1 = bVar2;
        param_1[1] = 4;
      }
      else {
        *param_2 = bVar2 | *param_1 << 4;
        param_1[1] = 0;
      }
      return (ulong)(bVar1 != 0);
    }
  }
  return 0xffffffff;
}

