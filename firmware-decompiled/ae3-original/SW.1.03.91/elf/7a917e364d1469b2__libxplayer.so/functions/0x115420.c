// 功能：设置 VideoStreamDataInfo。
// rea decompile_all
// name: setVideoStreamDataInfo
// address: 0x115420
// body: available
// range: 0x115420-0x11572b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int setVideoStreamDataInfo(MediaStreamDataInfo *streamDataInfo,VideoInfo *pVideoinfo)

{
  uint uVar1;
  int iVar2;
  size_t __size;
  void *__ptr;
  void *pvVar3;
  VideoInfo *pVideoinfo_local;
  MediaStreamDataInfo *streamDataInfo_local;
  VideoStreamInfo *pVideoStreamInfo;
  size_t size;
  int j;
  int i;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: ****pVideoinfo = %p, pVideoinfo->videoNum = %d\n",_memset,
           "demuxComponent","setVideoStreamDataInfo",0x59b,pVideoinfo,pVideoinfo->videoNum);
  }
  __size = (long)pVideoinfo->videoNum << 6;
  __ptr = calloc(1,__size);
  if (__ptr == (void *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc video stream info fail, size=%d.\x1b[0m\n",
             _PlayerRequestStreamBuffer,"demuxComponent","setVideoStreamDataInfo",0x5a1,
             __size & 0xffffffff);
    }
    iVar2 = -1;
  }
  else {
    for (i = 0; i < pVideoinfo->videoNum; i = i + 1) {
      memcpy((void *)((long)__ptr + (long)i * 0x40),pVideoinfo->video + i,0x40);
      if (pVideoinfo->video[i].pCodecSpecificData != (char *)0x0) {
        uVar1 = pVideoinfo->video[i].nCodecSpecificDataLen;
        pvVar3 = malloc((long)(int)uVar1);
        *(void **)((long)__ptr + (long)i * 0x40 + 0x20) = pvVar3;
        if (*(long *)((long)__ptr + (long)i * 0x40 + 0x20) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmalloc video specific data fail, size=%d\x1b[0m\n",
                   _PlayerRequestStreamBuffer,"demuxComponent","setVideoStreamDataInfo",0x5b0,
                   (ulong)uVar1);
          }
          for (j = 0; j < i; j = j + 1) {
            if (*(long *)((long)__ptr + (long)j * 0x40 + 0x20) != 0) {
              free(*(void **)((long)__ptr + (long)j * 0x40 + 0x20));
              *(undefined8 *)((long)__ptr + (long)j * 0x40 + 0x20) = 0;
            }
          }
          free(__ptr);
          return -1;
        }
        memcpy(*(void **)((long)__ptr + (long)i * 0x40 + 0x20),
               pVideoinfo->video[i].pCodecSpecificData,(long)(int)uVar1);
        *(uint *)((long)__ptr + (long)i * 0x40 + 0x1c) = uVar1;
      }
    }
    streamDataInfo->pStreamInfo = __ptr;
    streamDataInfo->nStreamChangeFlag = 1;
    streamDataInfo->nStreamChangeNum = pVideoinfo->videoNum;
    iVar2 = 0;
  }
  return iVar2;
}

