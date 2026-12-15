// 功能：功能未能确认；可见对 lseek 的调用。
// rea decompile_all
// name: IdxsubSearchSub
// address: 0x112c50
// body: available
// range: 0x112c50-0x112e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x112d5c to 0x103600 <EXTERNAL>::lseek (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x112e00 to 0x103600 <EXTERNAL>::lseek (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void IdxsubSearchSub(idxsub_inf *idxsubInf,int64_t playTime)

{
  uint uVar1;
  uint uVar2;
  idxSubtitleItem *piVar3;
  ulong uVar4;
  OMX_U32 OVar5;
  idxSubtitleItem *piVar6;
  
                    /* Unresolved local var: OMX_U32 i@[???]
                       Unresolved local var: OMX_U32 j@[???]
                       Unresolved local var: int64_t nPts@[???]
                       Unresolved local var: int64_t endTime@[???]
                       Unresolved local var: OMX_U32 k@[???]
                       Unresolved local var: OMX_U32 seekPos@[???] */
  piVar3 = idxsubInf->curSubLangInf[idxsubInf->curSubLangIdx]->subItemInf;
  if ((piVar3->nPts < playTime) && (piVar3->endTime <= playTime)) {
    uVar1 = idxsubInf->curSubLangInf[idxsubInf->curSubLangIdx]->subItemNums;
    uVar2 = uVar1 - 1;
    if ((playTime < piVar3[uVar2].endTime) && (piVar3[uVar2].nPts <= playTime)) {
      lseek((idxsubInf->subFdDesc).fd,
            (ulong)piVar3[uVar2].fileStartPos + (idxsubInf->subFdDesc).offset,0);
      idxsubInf->curUpdateSubIdx = uVar2;
      return;
    }
    uVar2 = uVar1 >> 1;
    if (piVar3[uVar2].nPts < playTime) {
      uVar4 = (ulong)uVar2;
      if (uVar2 < uVar1) {
        while( true ) {
          uVar2 = (OMX_U32)uVar4 + 1;
          if (uVar1 <= uVar2) break;
          if (playTime < piVar3[uVar2].nPts && piVar3[uVar4].nPts <= playTime) {
            uVar1 = piVar3[uVar4].fileStartPos;
            idxsubInf->curUpdateSubIdx = (OMX_U32)uVar4;
            lseek((idxsubInf->subFdDesc).fd,(ulong)uVar1 + (idxsubInf->subFdDesc).offset,0);
            return;
          }
          uVar4 = (ulong)uVar2;
        }
      }
    }
    else if (uVar2 != 0) {
      if (playTime < piVar3[1].nPts) {
        OVar5 = 0;
        piVar6 = piVar3;
LAB_00112d3c:
        uVar1 = piVar6->fileStartPos;
        idxsubInf->curUpdateSubIdx = OVar5;
        lseek((idxsubInf->subFdDesc).fd,(ulong)uVar1 + (idxsubInf->subFdDesc).offset,0);
        return;
      }
      uVar4 = 1;
      while( true ) {
        OVar5 = (OMX_U32)uVar4;
        uVar1 = OVar5 + 1;
        if (uVar2 < uVar1) break;
        piVar6 = piVar3 + uVar4;
        if (playTime < piVar3[uVar1].nPts && piVar3[uVar4].nPts <= playTime) goto LAB_00112d3c;
        uVar4 = (ulong)uVar1;
      }
    }
  }
  else {
    lseek((idxsubInf->subFdDesc).fd,(ulong)piVar3->fileStartPos + (idxsubInf->subFdDesc).offset,0);
    idxsubInf->curUpdateSubIdx = 0;
  }
  return;
}

