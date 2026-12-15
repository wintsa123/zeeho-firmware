// 功能：功能未能确认；可见对 NEON_shl、read 的调用。
// rea decompile_all
// name: IdxsubReadData
// address: 0x112ec0
// body: available
// range: 0x112ec0-0x1130ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_S32 IdxsubReadData(idxsub_inf *idxsubInf)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *__buf;
  int iVar8;
  long lVar9;
  int iVar10;
  idxSubtitleItem *piVar11;
  long lVar12;
  OMX_U8 subData [64];
  
                    /* Unresolved local var: idxSubtitleItem * curItemInf@[???]
                       Unresolved local var: OMX_S32 requestBufLen@[???]
                       Unresolved local var: OMX_S32 readDataLen@[???]
                       Unresolved local var: OMX_S32 hasReadDataLen@[???]
                       Unresolved local var: OMX_S32 packetLen@[???]
                       Unresolved local var: OMX_S32 pesHeaderLen@[???]
                       Unresolved local var: OMX_S32 validDataLen@[???]
                       Unresolved local var: OMX_U8 * pOrgDataBuf@[???]
                       Unresolved local var: OMX_U8 * pDataBuf@[???]
                       Unresolved local var: OMX_S32 updateDataLen@[???]
                       Unresolved local var: OMX_S32 nRequestSize@[???] */
  uVar6 = idxsubInf->curUpdateSubIdx;
  if (uVar6 != idxsubInf->hasUpdateSubIdx) {
    idxsubInf->hasReadSubPos = 0;
  }
  uVar1 = idxsubInf->curSubLangInf[idxsubInf->curSubLangIdx]->subItemNums;
  if (uVar6 != uVar1) {
    piVar11 = idxsubInf->curSubLangInf[idxsubInf->curSubLangIdx]->subItemInf;
    lVar12 = NEON_shl((ulong)uVar6 * 3,3);
    if (uVar6 == uVar1 - 1) {
      if (0xfff < idxsubInf->nStreamDataMaxSize) {
        iVar10 = 0x1000;
        goto LAB_00112f5c;
      }
    }
    else {
      if (idxsubInf->hasReadSubPos == 0) {
        iVar10 = *(int *)((long)&piVar11->fileEndPos + lVar12) -
                 *(int *)((long)&piVar11->fileStartPos + lVar12);
      }
      else {
        iVar10 = *(int *)((long)&piVar11->fileEndPos + lVar12) - idxsubInf->hasReadSubPos;
      }
      if ((iVar10 <= idxsubInf->nStreamDataMaxSize) && (-1 < iVar10)) {
LAB_00112f5c:
        pcVar7 = (idxsubInf->mStreamDataT).pData;
        iVar5 = 0;
        lVar9 = 0;
        __buf = pcVar7;
        do {
          iVar8 = (int)lVar9;
          sVar4 = read((idxsubInf->subFdDesc).fd,subData,0x18);
          if ((int)sVar4 == 0) break;
          iVar5 = iVar5 + (int)sVar4;
          uVar6 = (uint)subData[0x16];
          iVar2 = (CONCAT11(subData[0x12],subData[0x13]) - 4) - uVar6;
          if (uVar6 != 0) {
            sVar4 = read((idxsubInf->subFdDesc).fd,subData,(ulong)subData[0x16]);
            if ((int)sVar4 == 0) break;
            iVar5 = iVar5 + (int)sVar4;
          }
          if (0 < iVar2) {
            if (idxsubInf->nStreamDataMaxSize < iVar2 + iVar8) {
              return -1;
            }
            sVar4 = read((idxsubInf->subFdDesc).fd,__buf,(long)iVar2);
            iVar3 = (int)sVar4;
            if (iVar3 == 0) break;
            __buf = __buf + iVar3;
            iVar5 = iVar5 + iVar3;
            lVar9 = (long)__buf - (long)pcVar7;
          }
          iVar8 = (int)lVar9;
          iVar2 = (0x7e8 - iVar2) - uVar6;
          if (0 < iVar2) {
            if (idxsubInf->nStreamDataMaxSize < iVar2 + iVar8) {
              return -1;
            }
            sVar4 = read((idxsubInf->subFdDesc).fd,__buf,(long)iVar2);
            iVar5 = iVar5 + (int)sVar4;
          }
        } while (iVar5 != iVar10);
        lVar9 = *(long *)((long)&piVar11->nPts + lVar12);
        lVar12 = *(long *)((long)&piVar11->endTime + lVar12);
        idxsubInf->hasUpdateSubIdx = idxsubInf->curUpdateSubIdx;
        idxsubInf->curUpdateSubIdx = idxsubInf->curUpdateSubIdx + 1;
        (idxsubInf->mStreamDataT).nLength = iVar8;
        (idxsubInf->mStreamDataT).nPts = lVar9 * 1000;
        (idxsubInf->mStreamDataT).nDuration = (lVar12 - lVar9) * 1000;
        return 0;
      }
    }
  }
  return -1;
}

