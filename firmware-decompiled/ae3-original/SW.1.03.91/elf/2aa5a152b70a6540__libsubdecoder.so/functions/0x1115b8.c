// 功能：功能未能确认。
// rea decompile_all
// name: sub_select_update_idx
// address: 0x1115b8
// body: available
// range: 0x1115b8-0x111693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sub_select_update_idx(sub_external_inf *subExternalInf,OMX_S64 searchSubTime)

{
  uint uVar1;
  uint uVar2;
  SubtitleItem *pSVar3;
  int64_t *piVar4;
  long lVar5;
  
                    /* Unresolved local var: OMX_S32 i@[???]
                       Unresolved local var: OMX_S64 newStartTime@[???]
                       Unresolved local var: OMX_U32 orgUpdateSubIdx@[???]
                       Unresolved local var: OMX_S32 dispSubIndex@[DW_OP_breg0(x0): +1712] */
  uVar1 = subExternalInf->subDataInf[subExternalInf->dispSubIndex]->subItemNums;
  uVar2 = uVar1 - 1;
  if (subExternalInf->updateSubItemIdx < uVar1) {
    uVar2 = subExternalInf->updateSubItemIdx;
  }
  if (uVar2 != 0) {
    pSVar3 = subExternalInf->subDataInf[subExternalInf->dispSubIndex]->subItemInf;
    if (searchSubTime < pSVar3[uVar2].nPts) {
      subExternalInf->updateSubItemIdx = 0;
      if (0 < (int)uVar2) {
        if (searchSubTime < pSVar3[(int)uVar2].nPts) {
          piVar4 = &pSVar3[(long)(int)uVar2 + -1].nPts;
          do {
            uVar2 = uVar2 - 1;
            if (uVar2 == 0) {
              return;
            }
            lVar5 = *piVar4;
            piVar4 = piVar4 + -0x19;
          } while (searchSubTime < lVar5);
        }
LAB_00111688:
        subExternalInf->updateSubItemIdx = uVar2 - 1;
        return;
      }
    }
    else {
      uVar2 = uVar2 + 1;
      subExternalInf->updateSubItemIdx = uVar1;
      if ((int)uVar2 < (int)uVar1) {
        lVar5 = pSVar3[(int)uVar2].nPts;
        piVar4 = &pSVar3[(long)(int)uVar2 + 1].nPts;
        while (lVar5 < searchSubTime) {
          uVar2 = uVar2 + 1;
          if ((int)uVar1 <= (int)uVar2) {
            return;
          }
          lVar5 = *piVar4;
          piVar4 = piVar4 + 0x19;
        }
        goto LAB_00111688;
      }
    }
  }
  return;
}

