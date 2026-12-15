// 功能：功能未能确认；可见对 lock、unlock 的调用。
// rea decompile_all
// name: SbmStreamReturnStream
// address: 0x102df8
// body: available
// range: 0x102df8-0x102faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1f108e01a3092b4b56915d51cf9319c5968ce67cb905e966ef416cd7a0eb8b05
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102f54 to 0x101cf0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SbmStreamReturnStream(SbmInterface *pSelf,VideoStreamDataInfo *pDataInfo)

{
  _func_int_SbmInterface_ptr_VideoStreamDataInfo_ptr *p_Var1;
  undefined8 uVar2;
  int64_t iVar3;
  void *pvVar4;
  int iVar5;
  VideoStreamDataInfo *pDataInfo_local;
  SbmInterface *pSelf_local;
  SbmStream *pSbm;
  int nReadPos;
  
  if ((pSelf == (SbmInterface *)0x0) || (pDataInfo == (VideoStreamDataInfo *)0x0)) {
    printf("%s: %s <%s:%u>: \x1b[40;31minput error.\x1b[0m\n",___gmon_start__,"cedarc",
           "SbmStreamReturnStream",0x26d);
    iVar5 = -1;
  }
  else {
    iVar5 = lock((SbmStream *)pSelf);
    if (iVar5 == 0) {
      if (*(int *)((long)&pSelf[1].getBufferWritePointer + 4) == 0) {
        printf("%s: %s <%s:%u>: \x1b[40;31mnValidFrameNum == 0.\x1b[0m\n",___gmon_start__,"cedarc",
               "SbmStreamReturnStream",0x278);
        unlock((SbmStream *)pSelf);
        iVar5 = -1;
      }
      else {
        nReadPos = *(int *)((long)&pSelf[1].getBufferDataInfo + 4) + -1;
        if (nReadPos < 0) {
          nReadPos = *(int *)&pSelf[1].getBufferWritePointer + -1;
        }
        *(int *)&pSelf[1].getBufferDataInfo = *(int *)&pSelf[1].getBufferDataInfo + 1;
        if (pDataInfo != (VideoStreamDataInfo *)(pSelf[1].flushStream + (long)nReadPos * 0x40)) {
          printf("%s: %s <%s:%u>: \x1b[40;31mwrong frame sequence.\x1b[0m\n",___gmon_start__,
                 "cedarc","SbmStreamReturnStream",0x285);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        p_Var1 = pSelf[1].flushStream + (long)nReadPos * 0x40;
        uVar2 = *(undefined8 *)&pDataInfo->nLength;
        *(char **)p_Var1 = pDataInfo->pData;
        *(undefined8 *)(p_Var1 + 8) = uVar2;
        iVar3 = pDataInfo->nPcr;
        *(int64_t *)(p_Var1 + 0x10) = pDataInfo->nPts;
        *(int64_t *)(p_Var1 + 0x18) = iVar3;
        uVar2 = *(undefined8 *)&pDataInfo->nID;
        *(undefined8 *)(p_Var1 + 0x20) = *(undefined8 *)&pDataInfo->bIsFirstPart;
        *(undefined8 *)(p_Var1 + 0x28) = uVar2;
        pvVar4 = pDataInfo->pVideoInfo;
        *(undefined8 *)(p_Var1 + 0x30) = *(undefined8 *)&pDataInfo->bValid;
        *(void **)(p_Var1 + 0x38) = pvVar4;
        *(int *)((long)&pSelf[1].getBufferDataInfo + 4) = nReadPos;
        unlock((SbmStream *)pSelf);
        iVar5 = 0;
      }
    }
    else {
      iVar5 = -1;
    }
  }
  return iVar5;
}

