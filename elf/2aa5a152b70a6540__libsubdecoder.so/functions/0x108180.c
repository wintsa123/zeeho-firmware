// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: process_sp_dcsqt
// address: 0x108180
// body: available
// range: 0x108180-0x1084bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_S8 process_sp_dcsqt(sub_internal_inf *subInternalInf,SubtitleItem *curSuItem,OMX_U8 *startAddr,
                       sp_dcsqt_t *spSqtInfo)

{
  OMX_U8 *pOVar1;
  OMX_U8 *pOVar2;
  OMX_U8 OVar3;
  OMX_U8 OVar4;
  byte bVar5;
  byte bVar6;
  OMX_U8 OVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  short sVar13;
  long lVar14;
  OMX_S64 OVar15;
  ulong uVar16;
  byte *pbVar17;
  OMX_U8 *pOVar18;
  uint uVar19;
  byte *pbVar20;
  uint uVar21;
  
                    /* Unresolved local var: OMX_U8 * spaddr@[???]
                       Unresolved local var: OMX_U8 * endAddr@[???]
                       Unresolved local var: OMX_U16 fstTmval@[???]
                       Unresolved local var: OMX_U16 fstSqsa@[???]
                       Unresolved local var: OMX_U16 lastTmval@[???]
                       Unresolved local var: OMX_U16 lastSqsa@[???]
                       Unresolved local var: OMX_U16 nStartX@[???]
                       Unresolved local var: OMX_U16 nStartY@[???]
                       Unresolved local var: OMX_U16 nEndX@[???]
                       Unresolved local var: OMX_U16 nEndY@[???]
                       Unresolved local var: OMX_U16 frameNum@[???]
                       Unresolved local var: OMX_U8 findLastdcsq@[???]
                       Unresolved local var: OMX_U8 lastDcsqStop@[???]
                       Unresolved local var: OMX_U32 subDuration@[???]
                       Unresolved local var: dvd_sub_inf_t * dvdSubInf@[???] */
  uVar16 = (ulong)spSqtInfo->spStartaddr;
  pbVar20 = subInternalInf->subAnciDecInf;
  OVar7 = startAddr[uVar16];
  pOVar2 = startAddr + spSqtInfo->spuSize;
  pOVar18 = startAddr + uVar16 + 4;
  OVar3 = startAddr[uVar16 + 1];
  uVar19 = (uint)CONCAT11(startAddr[uVar16 + 2],startAddr[uVar16 + 3]);
  if (pOVar2 < pOVar18) {
    uVar21 = 0;
  }
  else {
    bVar12 = false;
    uVar21 = 0;
    do {
      while (OVar4 = *pOVar18, OVar4 != '\x03') {
        if (OVar4 == '\x04') {
          if ((pOVar18[1] != 0) || (pOVar18[2] != '\0')) {
            pbVar20[3] = pOVar18[1] >> 4;
            pbVar20[2] = pOVar18[1] & 0xf;
            pbVar20[1] = pOVar18[2] >> 4;
            *pbVar20 = pOVar18[2] & 0xf;
          }
          pOVar18 = pOVar18 + 2;
        }
        else if (OVar4 == '\x05') {
          bVar5 = pOVar18[2];
          uVar8 = (pOVar18[4] & 0x3f) << 4 | (uint)(pOVar18[5] >> 4);
          bVar6 = pOVar18[1];
          uVar9 = (uint)pOVar18[6] | (pOVar18[5] & 0xf) << 8;
          uVar10 = (uint)pOVar18[3] | (bVar5 & 0xf) << 8;
          *(uint *)(pbVar20 + 0x10) = uVar9;
          *(uint *)(pbVar20 + 0xc) = uVar10;
          curSuItem->nReferenceVideoWidth = uVar10 + 1;
          curSuItem->nReferenceVideoHeight = uVar9 + 1;
          uVar11 = (bVar6 & 0x3f) << 4 | (uint)(bVar5 >> 4);
          if (uVar9 <= uVar8) {
            return -1;
          }
          if (uVar10 <= uVar11) {
            return -1;
          }
          curSuItem->nBitmapWidth = (uVar10 - uVar11) + 1;
          pOVar18 = pOVar18 + 6;
          curSuItem->nBitmapHeight = (uVar9 - uVar8) + 1;
        }
        else if (OVar4 == '\x06') {
          spSqtInfo->fstTop = CONCAT11(pOVar18[1],pOVar18[2]);
          pOVar1 = pOVar18 + 3;
          pOVar18 = pOVar18 + 4;
          spSqtInfo->fstBottom = CONCAT11(*pOVar1,*pOVar18);
        }
        else if (OVar4 == 0xff) {
          if (bVar12) {
            pOVar18 = pOVar18 + 1;
            goto LAB_00108240;
          }
          uVar16 = (ulong)(ushort)uVar19;
          if (pOVar2 < startAddr + uVar16 + 4) {
            printf("%s: %s <%s:%u>: ***Warning: dvdSub data error, the spaddr overflow! fstSqsa= %d \n"
                   ,"debug  ","subInternalDecDvdSub","process_sp_dcsqt",0x247,uVar19);
            return -1;
          }
          pOVar18 = startAddr + uVar16 + 3;
          uVar21 = (uint)CONCAT11(startAddr[uVar16],startAddr[uVar16 + 1]);
          if (CONCAT11(startAddr[uVar16 + 2],*pOVar18) == uVar19) {
            bVar12 = true;
          }
          uVar19 = (uint)CONCAT11(startAddr[uVar16 + 2],*pOVar18);
        }
        pOVar18 = pOVar18 + 1;
        if (pOVar2 < pOVar18) goto LAB_00108240;
      }
      pbVar20[7] = pOVar18[1] >> 4;
      pbVar20[6] = pOVar18[1] & 0xf;
      pbVar20[5] = pOVar18[2] >> 4;
      pbVar17 = pOVar18 + 2;
      pOVar18 = pOVar18 + 3;
      pbVar20[4] = *pbVar17 & 0xf;
    } while (pOVar18 <= pOVar2);
  }
LAB_00108240:
  if ((*(int *)pbVar20 == 0) || (pOVar2 + 1 <= pOVar18)) {
    return -1;
  }
  if (CONCAT11(OVar7,OVar3) < uVar21) {
    lVar14 = (long)(int)(uVar21 - CONCAT11(OVar7,OVar3));
    subInternalInf->uDuration = lVar14;
    if (pbVar20[8] == 0) {
      sVar13 = (short)((lVar14 << 10) / 0xbbb);
    }
    else {
      OVar15 = 0;
      if (pbVar20[8] != 1) goto LAB_00108264;
      sVar13 = (short)((lVar14 << 6) / 0xe1);
    }
    uVar19 = 0;
    if (subInternalInf->frameRate != 0) {
      uVar19 = 1000000 / subInternalInf->frameRate;
    }
    uVar16 = (ulong)((ushort)(sVar13 + 1) * uVar19);
    uVar19 = (int)(subInternalInf->pStreamData->nDuration / 1000) - 100;
    subInternalInf->uDuration = uVar16;
    if (uVar19 < uVar16) {
      OVar15 = (ulong)uVar19 * 1000;
    }
    else {
      OVar15 = uVar16 * 1000;
    }
  }
  else {
    OVar15 = 2000000;
  }
LAB_00108264:
  subInternalInf->uDuration = OVar15;
  return '\0';
}

