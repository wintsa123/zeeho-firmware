// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: BitStreamAddOneBitstream
// address: 0x102dcc
// body: available
// range: 0x102dcc-0x1031c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af6077ec05820279c69b4fac91022282fd2f58a38fe30c390177bed828c2a942
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int BitStreamAddOneBitstream(BitStreamManager *handle,StreamInfo *pStreamInfo)

{
  byte *pbVar1;
  int iVar2;
  StreamInfo *pStreamInfo_local;
  BitStreamManager *handle_local;
  int nLen;
  char *pData;
  int NewWriteOffset;
  int nWritePos;
  
  if ((handle == (BitStreamManager *)0x0) || (pStreamInfo == (StreamInfo *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mparam error.\x1b[0m\n",_pthread_mutex_destroy,"cedarc",
             "BitStreamAddOneBitstream",0xda);
    }
    iVar2 = -1;
  }
  else {
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)&handle->mutex);
    if (iVar2 == 0) {
      if ((handle->nBSListQ).nValidFrameNum < (handle->nBSListQ).nMaxFrameNum) {
        if (handle->nStreamBufferSize - handle->nValidDataSize < pStreamInfo->nStreamLength) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mpStreamInfo->nStreamLength[%d] > freebuffer[%d]\n\x1b[0m\n"
                   ,_pthread_mutex_destroy,"cedarc","BitStreamAddOneBitstream",0xed,
                   (ulong)(uint)pStreamInfo->nStreamLength,
                   (ulong)(uint)(handle->nStreamBufferSize - handle->nValidDataSize));
          }
          pthread_mutex_unlock((pthread_mutex_t *)&handle->mutex);
          iVar2 = -1;
        }
        else {
          iVar2 = (handle->nBSListQ).nWritePos;
          memcpy((handle->nBSListQ).pStreamInfos + iVar2,pStreamInfo,0x30);
          (handle->nBSListQ).pStreamInfos[iVar2].nID = iVar2;
          nWritePos = iVar2 + 1;
          if ((handle->nBSListQ).nMaxFrameNum <= nWritePos) {
            nWritePos = 0;
          }
          (handle->nBSListQ).nWritePos = nWritePos;
          (handle->nBSListQ).nValidFrameNum = (handle->nBSListQ).nValidFrameNum + 1;
          (handle->nBSListQ).nUnReadFrameNum = (handle->nBSListQ).nUnReadFrameNum + 1;
          handle->nValidDataSize =
               handle->nValidDataSize + (pStreamInfo->nStreamLength + 0x3fU & 0xffffffc0);
          if (handle->bEncH264Nalu == '\x01') {
            pbVar1 = (byte *)(handle->pStreamBuffer + handle->nWriteOffset);
            iVar2 = pStreamInfo->nStreamLength + -4;
            *pbVar1 = (byte)((uint)iVar2 >> 0x18);
            pbVar1[1] = (byte)((uint)iVar2 >> 0x10);
            pbVar1[2] = (byte)((uint)iVar2 >> 8);
            pbVar1[3] = (byte)iVar2;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: nLen=%d,the_data:%x,%x,%x,%x\n",_pthread_mutex_init,"cedarc",
                     "BitStreamAddOneBitstream",0x10b,iVar2,(uint)*pbVar1,(uint)pbVar1[1],
                     (uint)pbVar1[2],(uint)pbVar1[3]);
            }
          }
          NewWriteOffset = handle->nWriteOffset + (pStreamInfo->nStreamLength + 0x3fU & 0xffffffc0);
          if (handle->nStreamBufferSize <= NewWriteOffset) {
            NewWriteOffset = NewWriteOffset - handle->nStreamBufferSize;
          }
          handle->nWriteOffset = NewWriteOffset;
          pthread_mutex_unlock((pthread_mutex_t *)&handle->mutex);
          iVar2 = 0;
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mnValidFrameNum > nMaxFrameNum.\x1b[0m\n",
                 _pthread_mutex_destroy,"cedarc","BitStreamAddOneBitstream",0xe5);
        }
        pthread_mutex_unlock((pthread_mutex_t *)&handle->mutex);
        iVar2 = -1;
      }
    }
    else {
      iVar2 = -1;
    }
  }
  return iVar2;
}

