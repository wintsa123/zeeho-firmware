// 功能：转换 to_rgb_ccir。
// rea decompile_all
// name: convert_to_rgb_ccir
// address: 0x109204
// body: available
// range: 0x109204-0x10927b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void convert_to_rgb_ccir(OMX_U8 *cm,OMX_U8 *r,OMX_U8 *g,OMX_U8 *b,OMX_U8 y1,OMX_U8 cb1,OMX_U8 cr1)

{
  int iVar1;
  
                    /* Unresolved local var: OMX_S32 cb@[???]
                       Unresolved local var: OMX_S32 cr@[???]
                       Unresolved local var: OMX_S32 r_add@[???]
                       Unresolved local var: OMX_S32 g_add@[???]
                       Unresolved local var: OMX_S32 b_add@[???]
                       Unresolved local var: OMX_S32 y@[???] */
  iVar1 = (y1 - 0x10) * 0x4a8;
  *r = cm[(int)(iVar1 + (cr1 - 0x80) * 0x662 + 0x200) >> 10];
  *g = cm[(int)(iVar1 + (cr1 - 0x80) * -0x341 + (cb1 - 0x80) * -0x191 + 0x200) >> 10];
  *b = cm[(int)(iVar1 + (cb1 - 0x80) * 0x812 + 0x200) >> 10];
  return;
}

