// 功能：功能未能确认；可见对 CdxStreamTell、CdxStreamSeek 的调用。
// rea decompile_all
// name: movReadSampleList
// address: 0x131060
// body: available
// range: 0x131060-0x13140f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 movReadSampleList(CdxMovParser *p)

{
  MOV_atom_t MVar1;
  MOV_atom_t MVar2;
  cdx_uint32 cVar3;
  cdx_int32 param5;
  cdx_uint32 cVar4;
  cdx_uint32 cVar5;
  MOVContext *pMVar6;
  CdxStreamT *stream;
  ulong uVar7;
  cdx_int64 cVar8;
  CdxMovParser *p_local;
  MOV_atom_t a;
  uchar buf [8];
  cdx_uint64 offset;
  CdxStreamT *pb;
  MOVContext *s;
  int ret;
  
  ret = 0;
  pMVar6 = p->privData;
  stream = pMVar6->fp;
  buf[0] = '\0';
  buf[1] = '\0';
  buf[2] = '\0';
  buf[3] = '\0';
  buf[4] = '\0';
  buf[5] = '\0';
  buf[6] = '\0';
  buf[7] = '\0';
  if (pMVar6->moof_end_offset == 0) {
    CdxStreamTell(stream);
    CdxStreamSeek(stream,pMVar6->first_moof_offset,0);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: xxxxx first moof offset=%llx\n",_pthread_join,"awplayer",
             "movReadSampleList",0x12a,pMVar6->first_moof_offset);
    }
  }
  else {
    CdxStreamSeek(stream,pMVar6->moof_end_offset,0);
  }
  while( true ) {
    if (ret < 0) {
      return 1;
    }
    uVar7 = CdxStreamTell(stream);
    cVar3 = (cdx_uint32)uVar7;
    param5 = CdxStreamRead(stream,buf,8);
    if (param5 < 8) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: end of file? reslut(%d)\n",_MD5_Final,"awplayer","movReadSampleList"
               ,0x134,param5);
        return 1;
      }
      return 1;
    }
    cVar4 = MoovGetBe32(buf);
    cVar5 = MoovGetLe32(buf + 4);
    if (cVar4 == 0) {
      return 1;
    }
    if (cVar5 == 0) break;
    if (cVar5 == 0x666f6f6d) {
      (pMVar6->fragment).moof_offset = uVar7 & 0xffffffff;
      MVar1.size = cVar4;
      MVar1.type = 0x666f6f6d;
      MVar1.offset = cVar3;
      ret = (*g_mov_top_parser[6].movParserFunc)(pMVar6,buf,MVar1);
    }
    else {
      if (cVar5 == 0x7461646d) {
        pMVar6->moof_end_offset = (ulong)(cVar3 + cVar4);
        cVar8 = CdxStreamTell(stream);
        pMVar6->nSmsMdatOffset = cVar8;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: xxx s->nSmsMdatOffset=%llx\n",_pthread_join,"awplayer",
                 "movReadSampleList",0x14b,pMVar6->nSmsMdatOffset);
        }
        return 0;
      }
      if (cVar5 == 0x78646973) {
        pMVar6->sidx_flag = 1;
        MVar2.size = cVar4;
        MVar2.type = 0x78646973;
        MVar2.offset = cVar3;
        ret = (*g_mov_top_parser[5].movParserFunc)(pMVar6,buf,MVar2);
      }
      else if (cVar5 == 0x78697373) {
        ret = CdxStreamSeek(stream,(ulong)(cVar4 - 8),1);
      }
      else if (cVar5 == 0x766f6f6d) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: -- sample list -- moov\n",_pthread_join,"awplayer",
                 "movReadSampleList",0x15e);
        }
        ret = CdxStreamSeek(stream,(ulong)(cVar4 - 8),1);
      }
      else {
        ret = CdxStreamSeek(stream,(ulong)(cVar4 - 8),1);
      }
    }
  }
  return 1;
}

