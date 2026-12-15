// 功能：功能未能确认；可见对 MoovGetBe32、MoovGetLe32 的调用。
// rea decompile_all
// name: _MovParseMoov
// address: 0x12f4d0
// body: available
// range: 0x12f4d0-0x12fa5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseMoov(MOVContext *c,uint8_t *buf,MOV_atom_t atom)

{
  uint uVar1;
  MOV_atom_t MVar2;
  MOV_atom_t MVar3;
  MOV_atom_t MVar4;
  MOV_atom_t MVar5;
  MOV_atom_t MVar6;
  MOV_atom_t MVar7;
  uint8_t *s;
  cdx_int64 cVar8;
  MOVStreamContext *pMVar9;
  MOV_atom_t atom_local;
  uint8_t *buf_local;
  MOVContext *c_local;
  MOV_atom_t a;
  MOVStreamContext *st;
  uint total_size;
  uint8_t *buffer;
  uint offset;
  cdx_int32 err;
  
  err = 0;
  s = c->moov_buffer;
  if (buf == (uint8_t *)0x0) {
    return -1;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    atom_local.size = atom.size;
    printf("%s: %s <%s:%u>: Moov atom size:%d\n\n",_pthread_join,"awplayer","_MovParseMoov",0xdfc,
           atom_local.size);
  }
  a.size = MoovGetBe32(s);
  a.type = MoovGetLe32(s + 4);
  offset = 8;
  if (((a.size == 0) || (a.type == 0)) && (_GLOBAL_LOG_LEVEL < 3)) {
    printf("%s: %s <%s:%u>: mov atom is end!\n",_pthread_join,"awplayer","_MovParseMoov",0xe04);
  }
  uVar1 = a.size - 8;
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          if (uVar1 <= offset) {
            return 0;
          }
          if (err != 0) {
            return 0;
          }
          if (7 < a.size) {
            a.size = MoovGetBe32(s + offset);
            a.type = MoovGetLe32(s + (offset + 4));
            offset = offset + 8;
            if ((a.size == 0) || (a.type == 0)) {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: mov atom is end!\n",_pthread_join,"awplayer","_MovParseMoov"
                       ,0xe17);
              }
              return 0;
            }
          }
          if (a.size == 1) {
            cVar8 = MoovGetBe64(s + offset);
            a.size = (int)cVar8 - 8;
            offset = offset + 8;
          }
          if (a.type != 0x6468766d) break;
          MVar2.size = a.size;
          MVar2.type = 0x6468766d;
          MVar2.offset = offset;
          err = (*s_mov_moov_parser[0].movParserFunc)(c,MVar2);
          offset = (a.size + offset) - 8;
        }
        if (a.type != 0x61746475) break;
        MVar3.size = a.size;
        MVar3.type = 0x61746475;
        MVar3.offset = offset;
        err = (*s_mov_moov_parser[1].movParserFunc)(c,MVar3);
        offset = (a.size + offset) - 8;
      }
      if (a.type == 0x6b617274) break;
      if (a.type == 0x7865766d) {
        if (c->bDash != 0) {
          c->is_fragment = 1;
        }
        MVar5.size = a.size;
        MVar5.type = 0x7865766d;
        MVar5.offset = offset;
        err = (*s_mov_moov_parser[4].movParserFunc)(c,MVar5);
        offset = (a.size + offset) - 8;
      }
      else {
        if (a.type == 0x766f6d63) {
          MVar6.size = a.size;
          MVar6.type = 0x766f6d63;
          MVar6.offset = offset;
          (*s_mov_moov_parser[5].movParserFunc)(c,MVar6);
          return 0;
        }
        if (a.type == 0x6174656d) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: ===meta===\n",_pthread_join,"awplayer","_MovParseMoov",0xe5b);
          }
          MVar7.size = a.size;
          MVar7.type = 0x6174656d;
          MVar7.offset = offset;
          err = (*s_mov_moov_parser[7].movParserFunc)(c,MVar7);
          offset = (a.size + offset) - 8;
        }
        else {
          offset = (a.size + offset) - 8;
        }
      }
    }
    if (9 < c->nb_streams) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: the stream of this file is large than MOV_MAX_STREAMS !!!\n",_usleep
               ,"awplayer","_MovParseMoov",0xe3a);
      }
      return -2;
    }
    pMVar9 = AvNewStream(c,c->nb_streams);
    if (pMVar9 == (MOVStreamContext *)0x0) break;
    c->nb_streams = c->nb_streams + 1;
    (pMVar9->codec).codecType = CODEC_TYPE_DATA;
    (pMVar9->codec).extradata = (char *)0x0;
    c->streams[c->nb_streams + -1] = pMVar9;
    MVar4.size = a.size;
    MVar4.type = 0x6b617274;
    MVar4.offset = offset;
    err = (*s_mov_moov_parser[3].movParserFunc)(c,MVar4);
    offset = (a.size + offset) - 8;
  }
  return -2;
}

