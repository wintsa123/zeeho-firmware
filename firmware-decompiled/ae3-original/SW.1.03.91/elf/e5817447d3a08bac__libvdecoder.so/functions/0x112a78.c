// 功能：功能未能确认；可见对 lock、unlock 的调用。
// rea decompile_all
// name: SbmStreamReturnStream
// address: 0x112a78
// body: available
// range: 0x112a78-0x112c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x112c10 to 0x103770 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SbmStreamReturnStream(SbmInterface *pSelf,VideoStreamDataInfo_conflict *pDataInfo)

{
  _func_int_SbmInterface_ptr_VideoStreamDataInfo_ptr_conflict *p_Var1;
  undefined8 uVar2;
  int64_t iVar3;
  void *pvVar4;
  int iVar5;
  VideoStreamDataInfo_conflict *pDataInfo_local;
  SbmInterface *pSelf_local;
  SbmStream *pSbm;
  int nReadPos;
  
  if ((pSelf == (SbmInterface *)0x0) || (pDataInfo == (VideoStreamDataInfo_conflict *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31minput error.\x1b[0m\n",_pthread_mutex_init,"cedarc",
             "SbmStreamReturnStream",0x267);
    }
    iVar5 = -1;
  }
  else {
    iVar5 = lock((SbmStream *)pSelf);
    if (iVar5 == 0) {
      if (*(int *)((long)&pSelf[1].getBufferWritePointer + 4) == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mnValidFrameNum == 0.\x1b[0m\n",_pthread_mutex_init,
                 "cedarc","SbmStreamReturnStream",0x272);
        }
        unlock((SbmStream *)pSelf);
        iVar5 = -1;
      }
      else {
        nReadPos = *(int *)((long)&pSelf[1].getBufferDataInfo + 4) + -1;
        if (nReadPos < 0) {
          nReadPos = *(int *)&pSelf[1].getBufferWritePointer + -1;
        }
        *(int *)&pSelf[1].getBufferDataInfo = *(int *)&pSelf[1].getBufferDataInfo + 1;
        if (pDataInfo !=
            (VideoStreamDataInfo_conflict *)(pSelf[1].flushStream + (long)nReadPos * 0x40)) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mwrong frame sequence.\x1b[0m\n",_pthread_mutex_init,
                   "cedarc","SbmStreamReturnStream",0x27f);
          }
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

