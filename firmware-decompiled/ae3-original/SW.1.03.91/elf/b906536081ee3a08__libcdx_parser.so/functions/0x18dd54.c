// 功能：功能未能确认；可见对 CdxStreamTell、CdxStreamSeek 的调用。
// rea decompile_all
// name: MkvEstimateBR
// address: 0x18dd54
// body: available
// range: 0x18dd54-0x18e0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int MkvEstimateBR(CdxMkvParser *p)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  cdx_int64 cVar5;
  CdxStreamT *stream;
  CdxMkvParser *p_local;
  cdx_uint64 clusterLength;
  cdx_uint64 timeTmp;
  cdx_uint64 clusterTime;
  cdx_int64 wholeClusterTime;
  int ret;
  cdx_int64 offset;
  MatroskaDemuxContext *matroska;
  int i;
  cdx_uint64 offsetTmp;
  cdx_uint64 clusterTime2;
  cdx_int64 offset2;
  
  offset2 = 0;
  clusterTime2 = 0;
  if ((p == (CdxMkvParser *)0x0) || (p->stream == (CdxStreamT *)0x0)) {
    ret = -1;
  }
  else {
    matroska = p->priv_data;
    offset = CdxStreamTell(matroska->fp);
    CdxStreamSeek(matroska->fp,matroska->segment_start,0);
    iVar4 = MkvFindCluster(p,&clusterLength);
    if (iVar4 < 0) {
      matroska->bitrate = 0;
      ret = -1;
    }
    else {
      ret = MkvGetClusterTimeCode(p,&clusterTime);
      if (-1 < ret) {
        offsetTmp = offset;
        i = 0;
        while ((i < 0x14 && (cVar5 = CdxStreamTell(matroska->fp), cVar5 < matroska->fileEndPst))) {
          stream = matroska->fp;
          lVar1 = clusterLength + offsetTmp;
          cVar5 = CdxStreamTell(matroska->fp);
          CdxStreamSeek(stream,(lVar1 - cVar5) + -7,1);
          iVar4 = MkvFindCluster(p,&clusterLength);
          if (iVar4 < 0) {
            matroska->bitrate = 0;
            return -1;
          }
          if (p->exitFlag == 1) {
            return -1;
          }
          ret = MkvGetClusterTimeCode(p,&timeTmp);
          if (ret < 0) break;
          clusterTime2 = timeTmp;
          offsetTmp = CdxStreamTell(matroska->fp);
          i = i + 1;
          offset2 = offsetTmp;
        }
        if ((offset2 == 0) || (clusterTime2 == 0)) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mcannot get the bitrate, \x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","MkvEstimateBR",0x1427);
          }
          matroska->bitrate = 0;
        }
        else {
          uVar3 = 0;
          if (clusterTime2 - clusterTime != 0) {
            uVar3 = (ulong)(offset2 - offset) / (clusterTime2 - clusterTime);
          }
          uVar2 = 0;
          if (matroska->time_scale != 0) {
            uVar2 = (uVar3 * 1000000) / (ulong)matroska->time_scale;
          }
          matroska->bitrate = uVar2;
        }
        wholeClusterTime = ((clusterTime2 - clusterTime) * matroska->time_scale) / 1000000;
        if (matroska->segment_duration * 2 < wholeClusterTime) {
          uVar3 = 0;
          if (matroska->bitrate != 0) {
            uVar3 = (ulong)(matroska->fileEndPst - offset2) / matroska->bitrate;
          }
          matroska->segment_duration = uVar3 + wholeClusterTime;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: -- bitrate = %lld\n",_pthread_join,"awplayer","MkvEstimateBR",
                 0x1433,matroska->bitrate);
        }
        ret = 0;
      }
    }
  }
  return ret;
}

