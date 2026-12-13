// 功能：功能未能确认；可见对 ogg_read_page、ogg_search_codec 的调用。
// rea decompile_all
// name: ogg_packet
// address: 0x196bac
// body: available
// range: 0x196bac-0x1971bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ogg_packet(CdxOggParser *ogg,int *sid,int *dstart,int *dsize,int64_t *fpos)

{
  int64_t iVar1;
  int iVar2;
  ogg_codec *poVar3;
  long lVar4;
  int64_t *fpos_local;
  int *dsize_local;
  int *dstart_local;
  int *sid_local;
  CdxOggParser *ogg_local;
  int idx_os;
  int ret;
  ogg_stream *cur_os;
  int ss;
  ogg_stream *os;
  int psize;
  int segp;
  int complete_os;
  int j;
  
  complete_os = 0;
  segp = 0;
  psize = 0;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: ogg_packet: curidx=%d\n",_pthread_join,"awplayer","ogg_packet",0x250,
           ogg->curidx);
  }
  if (sid != (int *)0x0) {
    *sid = -1;
  }
  do {
    idx_os = ogg->curidx;
    while (idx_os < 0) {
      ret = ogg_read_page(ogg,&idx_os);
      if (ret < 0) {
        return ret;
      }
    }
    os = ogg->streams + idx_os;
    if (os->codec == (ogg_codec *)0x0) {
      if (-1 < os->header) {
        os->invalid = 1;
        return 0;
      }
      poVar3 = ogg_search_codec(os->buf,os->bufpos);
      os->codec = poVar3;
      if (os->codec == (ogg_codec *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Codec not found, idx=%d\n",_usleep,"awplayer","ogg_packet",0x263,
                 idx_os);
        }
        os->header = 0;
        os->invalid = 1;
        return 0;
      }
    }
    segp = os->segp;
    psize = os->psize;
    do {
      if (os->nsegs <= os->segp) goto LAB_00196df8;
      iVar2 = os->segp;
      os->segp = iVar2 + 1;
      ss = (int)os->segments[iVar2];
      os->psize = os->psize + ss;
    } while (0xfe < (uint)ss);
    complete_os = 1;
LAB_00196df8:
    if ((complete_os == 0) && (os->segp == os->nsegs)) {
      ogg->curidx = -1;
      os->incomplete = (uint)(os->psize != 0);
    }
  } while (complete_os == 0);
  if ((os->granule == -1) && (_GLOBAL_LOG_LEVEL < 6)) {
    printf("%s: %s <%s:%u>: Page at %lld is missing granule\n",_usleep,"awplayer","ogg_packet",0x285
           ,os->page_pos);
  }
  os->incomplete = 0;
  ogg->curidx = idx_os;
  if (os->header == 0) {
    os->pduration = 0;
    os->pflags = 0;
    if ((os->codec != (ogg_codec *)0x0) &&
       (os->codec->packet != (_func_int_CdxOggParser_ptr_int *)0x0)) {
      (*os->codec->packet)(ogg,idx_os);
    }
    if (sid != (int *)0x0) {
      *sid = idx_os;
    }
    if (dstart != (int *)0x0) {
      *dstart = os->pstart;
    }
    if (fpos != (int64_t *)0x0) {
      *fpos = os->sync_pos;
    }
    if (dsize != (int *)0x0) {
      *dsize = os->psize;
    }
    os->pstart = os->pstart + os->psize;
    os->psize = 0;
    if (os->pstart == os->bufpos) {
      os->pstart = 0;
      os->bufpos = os->pstart;
    }
    os->sync_pos = os->page_pos;
  }
  else {
    iVar2 = (*os->codec->header)(ogg,idx_os);
    os->header = iVar2;
    if (os->header == 0) {
      os->psize = psize;
      os->segp = segp;
      ogg->headers = 1;
      if (ogg->data_offset == 0) {
        ogg->data_offset = os->sync_pos;
      }
      for (j = 0; j < ogg->nstreams; j = j + 1) {
        if (ogg->streams[j].incomplete != 0) {
          lVar4 = ogg->streams[j].sync_pos;
          iVar1 = ogg->data_offset;
          if (lVar4 < ogg->data_offset) {
            iVar1 = lVar4;
          }
          ogg->data_offset = iVar1;
        }
      }
    }
    else {
      os->nb_header = os->nb_header + 1;
      os->pstart = os->pstart + os->psize;
      os->psize = 0;
    }
  }
  os->page_end = 1;
  j = os->segp;
  do {
    if (os->nsegs <= j) {
LAB_0019718c:
      if (os->segp == os->nsegs) {
        ogg->curidx = -1;
      }
      return 0;
    }
    if (os->segments[j] != 0xff) {
      os->page_end = 0;
      goto LAB_0019718c;
    }
    j = j + 1;
  } while( true );
}

