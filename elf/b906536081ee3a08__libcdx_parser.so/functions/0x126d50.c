// 功能：功能未能确认；可见对 mp4ParseDescr、MoovGetBe32 的调用。
// rea decompile_all
// name: _MovParseEsds
// address: 0x126d50
// body: available
// range: 0x126d50-0x12718b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseEsds(MOVContext *c,MOV_atom_t a)

{
  cdx_uint32 cVar1;
  cdx_int32 cVar2;
  char *pcVar3;
  MOV_atom_t a_local;
  MOVContext *c_local;
  int height;
  int width;
  int tag;
  uint offset;
  int avg_bitrate_offset;
  int max_bitrate_offset;
  int object_type_id;
  int len;
  MOVStreamContext *st;
  uint8_t *buffer;
  
  buffer = c->moov_buffer;
  st = c->streams[c->nb_streams + -1];
  len = 0;
  offset = a.offset + 4;
  len = mp4ParseDescr(c,&tag,&offset);
  if (tag == 3) {
    offset = offset + 3;
  }
  else {
    offset = offset + 2;
  }
  len = mp4ParseDescr(c,&tag,&offset);
  if (tag != 4) {
    return 0;
  }
  object_type_id = (int)buffer[offset];
  max_bitrate_offset = offset + 5;
  avg_bitrate_offset = offset + 9;
  offset = offset + 1;
  cVar1 = MoovGetBe32(buffer + max_bitrate_offset);
  (st->codec).max_bitrate = cVar1;
  cVar1 = MoovGetBe32(buffer + avg_bitrate_offset);
  (st->codec).avg_bitrate = cVar1;
  offset = offset + 0xc;
  if (object_type_id < 0x69) {
    if ((0x65 < object_type_id) || (object_type_id == 0x40)) {
      st->eCodecFormat = 4;
      goto LAB_00126ff0;
    }
    if (object_type_id < 0x41) {
      if (object_type_id == 0x20) {
        st->eCodecFormat = 0x10a;
      }
      else if (object_type_id == 0x21) {
        st->eCodecFormat = 0x115;
      }
      goto LAB_00126ff0;
    }
    if (object_type_id < 0x60) goto LAB_00126ff0;
LAB_00126f54:
    st->eCodecFormat = 0x103;
    if (object_type_id == 0x6a) {
      cVar2 = 0x102;
    }
    else {
      cVar2 = 0x103;
    }
    st->eCodecFormat = cVar2;
  }
  else {
    if (object_type_id != 0x6b) {
      if (0x6b < object_type_id) {
        if (object_type_id == 0x6c) {
          st->eCodecFormat = 0x101;
        }
        else if (object_type_id == 0xdd) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: it is ogg audio, not support\n",_usleep,"awplayer",
                   "_MovParseEsds",0x1f9);
          }
          st->eCodecFormat = 0;
        }
        goto LAB_00126ff0;
      }
      if (object_type_id != 0x69) {
        if (object_type_id != 0x6a) goto LAB_00126ff0;
        goto LAB_00126f54;
      }
    }
    st->eCodecFormat = 3;
  }
LAB_00126ff0:
  len = mp4ParseDescr(c,&tag,&offset);
  if (tag == 5) {
    if (0x4000 < len) {
      return -1;
    }
    pcVar3 = malloc((long)len);
    (st->codec).extradata = pcVar3;
    if ((st->codec).extradata == (char *)0x0) {
      return -1;
    }
    (st->codec).extradataSize = len;
    memcpy((st->codec).extradata,buffer + offset,(long)len);
    if ((((st->eCodecFormat == 0x104) || (st->eCodecFormat == 0x107)) || (st->eCodecFormat == 0x108)
        ) || (st->eCodecFormat == 0x10a)) {
      width = 0;
      height = 0;
      mov_getvolhdr((cdx_uint8 *)(st->codec).extradata,len,&width,&height);
      if ((width != 0) && (height != 0)) {
        (st->codec).width = width;
        (st->codec).height = height;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: esds width = %d, height = %d\n",_pthread_join,"awplayer",
                 "_MovParseEsds",0x216,(st->codec).width,(st->codec).height);
        }
      }
    }
  }
  return 0;
}

