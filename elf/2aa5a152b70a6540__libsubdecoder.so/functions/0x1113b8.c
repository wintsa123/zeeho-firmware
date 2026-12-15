// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: sub_sort_accorind_time
// address: 0x1113b8
// body: available
// range: 0x1113b8-0x1114db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sub_sort_accorind_time(OMX_S32 curSubNum,SubtitleItem *subtitleInf,SubtitleItem *curSubInf)

{
  SubtitleItem *__dest;
  SubtitleItem *__dest_00;
  long lVar1;
  int iVar2;
  int iVar3;
  SubtitleItem rcdCurSubInf;
  
                    /* Unresolved local var: OMX_S32 j@[???]
                       Unresolved local var: OMX_S32 k@[???]
                       Unresolved local var: OMX_S32 movIdx@[???]
                       Unresolved local var: SubtitleItem rcdCurSubInf@[???] */
  if (curSubNum != 0) {
                    /* Unresolved local var: OMX_S32 j@[???]
                       Unresolved local var: OMX_S32 k@[???]
                       Unresolved local var: OMX_S32 movIdx@[???] */
    lVar1 = curSubInf->nPts;
    if (lVar1 < (subtitleInf + curSubNum)[-1].nPts) {
      iVar3 = curSubNum + -1;
      if (iVar3 < 1) {
        if (iVar3 != 0) {
          return;
        }
        iVar2 = 0;
        memcpy(&rcdCurSubInf,curSubInf,200);
        __dest_00 = subtitleInf + (long)curSubNum + -1;
      }
      else {
        __dest_00 = subtitleInf + (long)curSubNum + -1;
        iVar2 = iVar3;
        do {
          if ((lVar1 < __dest_00->nPts) && (__dest_00[-1].nPts <= lVar1)) {
            memcpy(&rcdCurSubInf,curSubInf,200);
            if (iVar2 <= iVar3) goto LAB_0011144c;
            goto LAB_00111470;
          }
          iVar2 = iVar2 + -1;
          __dest_00 = __dest_00 + -1;
        } while (iVar2 != 0);
        memcpy(&rcdCurSubInf,curSubInf,200);
        __dest_00 = subtitleInf;
      }
LAB_0011144c:
      __dest = subtitleInf + curSubNum;
      do {
        iVar3 = iVar3 + -1;
        memcpy(__dest,__dest + -1,200);
        __dest = __dest + -1;
      } while (iVar2 <= iVar3);
LAB_00111470:
      memcpy(__dest_00,&rcdCurSubInf,200);
    }
  }
  return;
}

