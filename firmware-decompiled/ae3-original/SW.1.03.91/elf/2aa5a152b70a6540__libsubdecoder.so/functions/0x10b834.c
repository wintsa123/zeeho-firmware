// 功能：功能未能确认；可见对 sub_select_update_idx 的调用。
// rea decompile_all
// name: SubExternalReset
// address: 0x10b834
// body: available
// range: 0x10b834-0x10b88f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10b874 to 0x103ab0 sub_select_update_idx (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10b888 to 0x103ab0 sub_select_update_idx (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SubExternalReset(void *pCodecContext,int64_t nSeekTime)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  
                    /* Unresolved local var: sub_external_inf * subExternalInf@[DW_OP_reg0(x0)] */
  if ((pCodecContext == (void *)0x0) ||
     (plVar2 = *(long **)((long)pCodecContext +
                         (long)*(int *)((long)pCodecContext + 0x6b0) * 8 + 0x18),
     plVar2 == (long *)0x0)) {
    return;
  }
  uVar1 = *(uint *)((long)pCodecContext + 0x6b4);
  lVar3 = *plVar2;
  *(undefined8 *)((long)pCodecContext + 0xab8) = 0;
  if (*(long *)(lVar3 + (ulong)uVar1 * 200 + 8) < nSeekTime) {
    *(uint *)((long)pCodecContext + 0x6b4) = uVar1 + ((int)plVar2[1] - uVar1 >> 1);
    sub_select_update_idx(pCodecContext,nSeekTime);
    return;
  }
  *(uint *)((long)pCodecContext + 0x6b4) = uVar1 >> 1;
  sub_select_update_idx(pCodecContext,nSeekTime);
  return;
}

