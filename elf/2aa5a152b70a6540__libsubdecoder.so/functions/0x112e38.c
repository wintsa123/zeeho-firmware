// 功能：功能未能确认；可见对 SubInternalReset、IdxsubSearchSub 的调用。
// rea decompile_all
// name: SubIdxsubReset
// address: 0x112e38
// body: available
// range: 0x112e38-0x112ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x112ebc to 0x1039f0 IdxsubSearchSub (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SubIdxsubReset(void *pCodecContext,int64_t nSeekTime)

{
  long nSeekTime_00;
  
                    /* Unresolved local var: idxsub_inf * idxsubInf@[DW_OP_reg0(x0)] */
  if (-1 < nSeekTime) {
    nSeekTime_00 = nSeekTime / 1000;
    if (nSeekTime_00 < *(long *)((long)pCodecContext + 0x18)) {
      SubInternalReset(*(void **)pCodecContext,nSeekTime_00);
      *(undefined4 *)((long)pCodecContext + 0x68) = 0;
      *(undefined4 *)((long)pCodecContext + 0x6c) = 0xffffffff;
      IdxsubSearchSub(pCodecContext,nSeekTime_00);
      return;
    }
                    /* Unresolved local var: idxsub_inf * idxsubInf@[???] */
    *(undefined4 *)((long)pCodecContext + 100) =
         *(undefined4 *)
          (*(long *)((long)pCodecContext + ((ulong)*(byte *)((long)pCodecContext + 8) + 0xe) * 8) +
          8);
  }
  return;
}

