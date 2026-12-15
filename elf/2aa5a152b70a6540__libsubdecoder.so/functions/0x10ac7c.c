// 功能：功能未能确认；可见查找子串的操作。
// rea decompile_all
// name: sub_ssa_ass_convert_control_tags
// address: 0x10ac7c
// body: available
// range: 0x10ac7c-0x10ad27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sub_ssa_ass_convert_control_tags(OMX_U8 *srtPtr,OMX_U32 validDataLen)

{
  OMX_U8 *pOVar1;
  OMX_U8 *pOVar2;
  
                    /* Unresolved local var: OMX_U8 * tmp@[???] */
  pOVar2 = srtPtr;
  while( true ) {
    pOVar1 = (OMX_U8 *)strstr((char *)pOVar2,"\\N");
    pOVar2 = pOVar1 + 2;
    if ((pOVar1 == (OMX_U8 *)0x0) || (srtPtr + validDataLen <= pOVar1)) break;
    *pOVar1 = '\r';
    pOVar1[1] = '\n';
  }
  pOVar2 = srtPtr + validDataLen;
  while( true ) {
    pOVar1 = (OMX_U8 *)strstr((char *)srtPtr,"\\h");
    srtPtr = pOVar1 + 2;
    if ((pOVar1 == (OMX_U8 *)0x0) || (pOVar2 <= pOVar1)) break;
    *pOVar1 = ' ';
    pOVar1[1] = ' ';
  }
  return;
}

