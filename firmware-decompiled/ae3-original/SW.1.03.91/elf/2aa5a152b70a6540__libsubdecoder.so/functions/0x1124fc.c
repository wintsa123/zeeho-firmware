// 功能：功能未能确认；可见对 SubInternalExit、close 的调用。
// rea decompile_all
// name: SubIdxsubExit
// address: 0x1124fc
// body: available
// range: 0x1124fc-0x1125a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x112594 to 0x1038d0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SubIdxsubExit(void *pCodecContext)

{
  uint uVar1;
  undefined8 *__ptr;
  long *plVar2;
  uint uVar3;
  
                    /* Unresolved local var: OMX_U32 i@[???]
                       Unresolved local var: idxsub_inf * idxsubInf@[DW_OP_reg0(x0)] */
  if (pCodecContext == (void *)0x0) {
    return;
  }
  SubInternalExit(*(void **)pCodecContext);
  if (-1 < *(int *)((long)pCodecContext + 400)) {
    close(*(int *)((long)pCodecContext + 400));
  }
  if (-1 < *(int *)((long)pCodecContext + 0x170)) {
    close(*(int *)((long)pCodecContext + 0x170));
  }
  uVar3 = 0;
  plVar2 = (long *)((long)pCodecContext + 0x70);
  if (*(int *)((long)pCodecContext + 0x20) != 0) {
    do {
      __ptr = (undefined8 *)*plVar2;
      uVar3 = uVar3 + 1;
      if ((__ptr != (undefined8 *)0x0) && ((void *)*__ptr != (void *)0x0)) {
        free((void *)*__ptr);
        *(undefined8 *)*plVar2 = 0;
        __ptr = (undefined8 *)*plVar2;
      }
      free(__ptr);
      uVar1 = *(uint *)((long)pCodecContext + 0x20);
      *plVar2 = 0;
      plVar2 = plVar2 + 1;
    } while (uVar3 < uVar1);
  }
  free(pCodecContext);
  return;
}

