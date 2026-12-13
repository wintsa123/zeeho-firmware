// 功能：功能未能确认；可见对 lock、unlock 的调用。
// rea decompile_all
// name: SbmStreamAddStream
// address: 0x102a20
// body: available
// range: 0x102a20-0x102ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1f108e01a3092b4b56915d51cf9319c5968ce67cb905e966ef416cd7a0eb8b05
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SbmStreamAddStream(SbmInterface *pSelf,VideoStreamDataInfo *pDataInfo)

{
  int iVar1;
  VideoStreamDataInfo *pDataInfo_local;
  SbmInterface *pSelf_local;
  SbmStream *pSbm;
  char *pNewWriteAddr;
  int nWritePos;
  
  if ((pSelf == (SbmInterface *)0x0) || (pDataInfo == (VideoStreamDataInfo *)0x0)) {
    printf("%s: %s <%s:%u>: \x1b[40;31minput error.\x1b[0m\n",___gmon_start__,"cedarc",
           "SbmStreamAddStream",0x1df);
    iVar1 = -1;
  }
  else {
    iVar1 = lock((SbmStream *)pSelf);
    if (iVar1 == 0) {
      if (pDataInfo->pData == (char *)0x0) {
        printf("%s: %s <%s:%u>: \x1b[40;31mdata buffer is NULL.\n\x1b[0m\n",___gmon_start__,"cedarc"
               ,"SbmStreamAddStream",0x1e8);
        unlock((SbmStream *)pSelf);
        iVar1 = -1;
      }
      else if (*(int *)((long)&pSelf[1].getBufferWritePointer + 4) <
               *(int *)&pSelf[1].getBufferWritePointer) {
        if (*(int *)&pSelf[1].addStream < pDataInfo->nLength + *(int *)&pSelf[1].returnStream) {
          printf("%s: %s <%s:%u>: \x1b[40;31mno free buffer.\x1b[0m\n",___gmon_start__,"cedarc",
                 "SbmStreamAddStream",0x1f5);
          unlock((SbmStream *)pSelf);
          iVar1 = -1;
        }
        else {
          iVar1 = *(int *)&pSelf[1].setEos;
          memcpy(pSelf[1].flushStream + (long)iVar1 * 0x40,pDataInfo,0x40);
          nWritePos = iVar1 + 1;
          if (*(int *)&pSelf[1].getBufferWritePointer <= nWritePos) {
            nWritePos = 0;
          }
          *(int *)&pSelf[1].setEos = nWritePos;
          *(int *)((long)&pSelf[1].getBufferWritePointer + 4) =
               *(int *)((long)&pSelf[1].getBufferWritePointer + 4) + 1;
          *(int *)&pSelf[1].getBufferDataInfo = *(int *)&pSelf[1].getBufferDataInfo + 1;
          *(int *)&pSelf[1].returnStream = *(int *)&pSelf[1].returnStream + pDataInfo->nLength;
          pNewWriteAddr = (char *)(pSelf[1].requestStream + pDataInfo->nLength);
          if (pSelf[1].requestBuffer < pNewWriteAddr) {
            pNewWriteAddr = pNewWriteAddr + -(long)*(int *)&pSelf[1].addStream;
          }
          pSelf[1].requestStream = (_func_VideoStreamDataInfo_ptr_SbmInterface_ptr *)pNewWriteAddr;
          unlock((SbmStream *)pSelf);
          iVar1 = 0;
        }
      }
      else {
        printf("%s: %s <%s:%u>: \x1b[40;31mnValidFrameNum > nMaxFrameNum.\x1b[0m\n",___gmon_start__,
               "cedarc","SbmStreamAddStream",0x1ee);
        unlock((SbmStream *)pSelf);
        iVar1 = -1;
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}

