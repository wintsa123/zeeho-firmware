// 功能：功能未能确认。
// rea decompile_all
// name: SubExternalNextSubItemInfo
// address: 0x10b890
// body: available
// range: 0x10b890-0x10b91b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SubtitleItem * SubExternalNextSubItemInfo(void *pCodecContext)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  SubtitleItem *pSVar4;
  long lVar5;
  
                    /* Unresolved local var: sub_external_inf * subExternalInf@[DW_OP_reg0(x0)]
                       Unresolved local var: SubtitleItem * pSubItem@[???] */
  if ((pCodecContext != (void *)0x0) &&
     (plVar3 = *(long **)((long)pCodecContext +
                         (long)*(int *)((long)pCodecContext + 0x6b0) * 8 + 0x18),
     plVar3 != (long *)0x0)) {
                    /* Unresolved local var: sub_external_inf * subExternalInf@[???]
                       Unresolved local var: SubtitleItem * pSubItem@[???] */
    uVar2 = *(uint *)((long)pCodecContext + 0x6b4);
    uVar1 = *(uint *)(plVar3 + 1);
    if (uVar2 < uVar1) {
      lVar5 = *plVar3;
      pSVar4 = (SubtitleItem *)(lVar5 + (ulong)uVar2 * 200);
      *(uint *)(lVar5 + (ulong)uVar2 * 200) = uVar2;
      if (pSVar4->nTextLength < 1) {
        do {
          uVar2 = uVar2 + 1;
          pSVar4 = (SubtitleItem *)(lVar5 + (ulong)uVar2 * 200);
          if (uVar2 == uVar1) {
            *(uint *)((long)pCodecContext + 0x6b4) = uVar2;
            return (SubtitleItem *)0x0;
          }
          *(uint *)(lVar5 + (ulong)uVar2 * 200) = uVar2;
        } while (pSVar4->nTextLength < 1);
        *(uint *)((long)pCodecContext + 0x6b4) = uVar2;
      }
      return pSVar4;
    }
  }
  return (SubtitleItem *)0x0;
}

