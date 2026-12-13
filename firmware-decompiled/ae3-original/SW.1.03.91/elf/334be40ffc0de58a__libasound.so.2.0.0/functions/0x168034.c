// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: snd_pcm_format_silence_64
// address: 0x168034
// body: available
// range: 0x168034-0x168143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x168124 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 snd_pcm_format_silence_64(undefined4 param_1)

{
  switch(param_1) {
  case 0:
  case 2:
  case 3:
  case 6:
  case 7:
  case 10:
  case 0xb:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x24:
  case 0x25:
  case 0x28:
  case 0x29:
    return 0;
  case 1:
    return 0x8080808080808080;
  case 4:
    return 0x8000800080008000;
  case 5:
    return 0x80008000800080;
  case 8:
    return 0x80000000800000;
  case 9:
    return 0x800000008000;
  case 0xc:
    return 0x8000000080000000;
  case 0xd:
    return 0x8000000080;
  case 0x14:
    return 0x7f7f7f7f7f7f7f7f;
  case 0x15:
    return 0x5555555555555555;
  case 0x1b:
    return 0x8000000080000;
  case 0x1c:
    return 0x80000000800;
  default:
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","pcm_misc.c",0x231,"snd_pcm_format_silence_64");
  case 0x22:
    return 0x800000800000;
  case 0x23:
    return 0x80000080000080;
  case 0x26:
    return 0x80000080000;
  case 0x27:
    return 0x8000008000008;
  case 0x2a:
    return 0x20000020000;
  case 0x2b:
    return 0x2000002000002;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
    return 0x6969696969696969;
  }
}

