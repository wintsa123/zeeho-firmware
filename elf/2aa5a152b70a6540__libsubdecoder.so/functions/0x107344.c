// 功能：功能未能确认。
// rea decompile_all
// name: subDivxConvertIndexToBmp
// address: 0x107344
// body: available
// range: 0x107344-0x1074cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int subDivxConvertIndexToBmp
              (sub_internal_inf *subInternalInf,DivxSubInfT *pDivxSubInfT,SubtitleItem *pSubItem)

{
  uint uVar1;
  OMX_U32 OVar2;
  byte bVar3;
  uint uVar4;
  OMX_U32 OVar5;
  long lVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  OMX_U32 OVar11;
  OMX_U8 *pOVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  char *pcVar16;
  
                    /* Unresolved local var: OMX_U8 nIndexValue@[???]
                       Unresolved local var: OMX_U8 * pIndexData@[???]
                       Unresolved local var: OMX_U8 * pBitmapData@[???]
                       Unresolved local var: OMX_U32 i@[???]
                       Unresolved local var: OMX_U32 j@[???]
                       Unresolved local var: OMX_U32 nPicSizex@[???]
                       Unresolved local var: OMX_U32 nPicSizey@[???]
                       Unresolved local var: OMX_U32 nPicSize@[???]
                       Unresolved local var: OMX_U32 nStartXpos@[???]
                       Unresolved local var: OMX_U32 nStartYpos@[???]
                       Unresolved local var: OMX_U32 nEndXpos@[???]
                       Unresolved local var: OMX_U32 nEndYpos@[???] */
  OVar2 = pDivxSubInfT->nHeight;
  pOVar12 = subInternalInf->midSubDataBuf;
  pcVar16 = pSubItem->pBitmapData;
  OVar5 = pDivxSubInfT->nWidth;
  if (OVar2 != 0) {
    iVar14 = 0;
    OVar11 = 0;
    uVar13 = 0;
    uVar10 = 0;
    uVar15 = OVar2;
    uVar9 = OVar5;
    do {
      uVar4 = 1;
      if (1 < OVar5 - 1) {
        do {
          if (pOVar12[uVar4 + iVar14] != '\0') {
            if (uVar4 < uVar9) {
              uVar9 = uVar4;
            }
            if (uVar10 < uVar4) {
              uVar10 = uVar4;
            }
            if (OVar11 < uVar15) {
              uVar15 = OVar11;
            }
            if (uVar13 < OVar11) {
              uVar13 = OVar11;
            }
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 != OVar5 - 1);
      }
      OVar11 = OVar11 + 1;
      iVar14 = iVar14 + OVar5;
    } while (OVar11 != OVar2);
    if ((uVar15 < uVar13) && (uVar9 < uVar10)) {
      uVar10 = (uVar10 + 1) - uVar9;
      uVar13 = (uVar13 + 1) - uVar15;
      if (0x100000 < uVar10 * uVar13 * 4) {
        uVar10 = 0;
        if (uVar13 * 4 != 0) {
          uVar10 = 0x100000 / (uVar13 * 4);
        }
      }
      if ((10 < uVar10) && (10 < uVar13)) {
        lVar6 = ((ulong)(uVar10 - 1) + 1) * 4;
        uVar4 = 0;
        if (uVar10 == 0) {
          lVar6 = 4;
        }
        while( true ) {
          uVar8 = 0;
          pcVar7 = pcVar16;
          while( true ) {
            uVar1 = uVar9 + (uVar4 + uVar15) * OVar5 + uVar8;
            uVar8 = uVar8 + 1;
            bVar3 = pOVar12[uVar1];
            pcVar7[subInternalInf->aIndex] = (char)pDivxSubInfT->pallteArry[bVar3][0];
            pcVar7[subInternalInf->rIndex] = (char)pDivxSubInfT->pallteArry[bVar3][1];
            pcVar7[subInternalInf->gIndex] = (char)pDivxSubInfT->pallteArry[bVar3][2];
            pcVar7[subInternalInf->bIndex] = (char)pDivxSubInfT->pallteArry[bVar3][3];
            pcVar7 = pcVar7 + 4;
            if (uVar10 <= uVar8) break;
            OVar5 = pDivxSubInfT->nWidth;
          }
          uVar4 = uVar4 + 1;
          pcVar16 = pcVar16 + lVar6;
          if (uVar13 <= uVar4) break;
          OVar5 = pDivxSubInfT->nWidth;
        }
        pSubItem->nBitmapWidth = uVar10;
        pSubItem->nBitmapHeight = uVar13;
        return 0;
      }
    }
  }
  return -1;
}

