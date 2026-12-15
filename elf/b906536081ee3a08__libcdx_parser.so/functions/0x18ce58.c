// 功能：功能未能确认；可见对 CdxStreamTell、ebml_read_num 的调用。
// rea decompile_all
// name: MkvGetClusterTimeCode
// address: 0x18ce58
// body: available
// range: 0x18ce58-0x18d247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int MkvGetClusterTimeCode(CdxMkvParser *p,cdx_uint64 *num)

{
  char *pcVar1;
  cdx_uint64 param6;
  int iVar2;
  cdx_int32 cVar3;
  ulonglong uVar4;
  cdx_uint64 *num_local;
  CdxMkvParser *p_local;
  cdx_uint8 t [16];
  cdx_uint64 rlength;
  cdx_uint64 total;
  int size;
  uint id;
  cdx_uint32 read;
  int res;
  MatroskaDemuxContext *matroska;
  int n;
  
  pcVar1 = _pthread_join;
  if ((p == (CdxMkvParser *)0x0) || (p->stream == (CdxStreamT *)0x0)) {
    res = -1;
  }
  else {
    matroska = p->priv_data;
    res = 0;
    if (_GLOBAL_LOG_LEVEL < 3) {
      uVar4 = CdxStreamTell(matroska->fp);
      printf("%s: %s <%s:%u>: --- offset: %llx\n",pcVar1,"awplayer","MkvGetClusterTimeCode",0x123c,
             uVar4);
    }
    while (res == 0) {
      read = ebml_read_num(matroska,4,&total);
      param6 = total;
      pcVar1 = _pthread_join;
      id = (uint)total | 1 << (ulong)(read * 7 & 0x1f);
      if (_GLOBAL_LOG_LEVEL < 3) {
        uVar4 = CdxStreamTell(matroska->fp);
        printf("%s: %s <%s:%u>: --- id = %x, total = %llx, read = %d, pos = %llx\n",pcVar1,
               "awplayer","MkvGetClusterTimeCode",0x1243,id,param6,read,uVar4);
      }
      pcVar1 = _pthread_join;
      if (res < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m--- id = %x\x1b[0m\n",_pthread_mutex_destroy,"awplayer"
                 ,"MkvGetClusterTimeCode",0x1246,(ulong)id);
        }
        return -1;
      }
      if (id == 0xe7) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          uVar4 = CdxStreamTell(matroska->fp);
          printf("%s: %s <%s:%u>: --- TimeCode offset = %llx\n",pcVar1,"awplayer",
                 "MkvGetClusterTimeCode",0x124f,uVar4);
        }
        n = 0;
        cVar3 = ebml_read_num(matroska,8,&rlength);
        if (cVar3 < 0) {
          return -1;
        }
        size = (int)rlength;
        if ((size < 1) || (8 < size)) {
          return -0x16;
        }
        *num = 0;
        if ((0 < size - n) && (cVar3 = CdxStreamRead(matroska->fp,t + n,size - n), cVar3 < size - n)
           ) {
          return -5;
        }
        while( true ) {
          iVar2 = n;
          pcVar1 = _pthread_join;
          n = n + 1;
          if (size <= iVar2) break;
          *num = *num << 8 | (ulong)t[iVar2];
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          uVar4 = CdxStreamTell(matroska->fp);
          printf("%s: %s <%s:%u>: --- timecode length = %lld, offset = %llx\n",pcVar1,"awplayer",
                 "MkvGetClusterTimeCode",0x126a,rlength,uVar4);
        }
        return 0;
      }
      cVar3 = ebml_read_num(matroska,8,&rlength);
      if (cVar3 < 0) {
        return -1;
      }
      CdxStreamSeek(matroska->fp,rlength,1);
    }
  }
  return res;
}

