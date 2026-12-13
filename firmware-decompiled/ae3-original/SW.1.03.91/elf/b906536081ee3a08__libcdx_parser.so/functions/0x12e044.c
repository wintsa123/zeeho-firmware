// 功能：功能未能确认；可见对 CdxStreamRead、MoovGetBe24 的调用。
// rea decompile_all
// name: _MovParseTfhd
// address: 0x12e044
// body: available
// range: 0x12e044-0x12e553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseTfhd(MOVContext *s,MOV_atom_t atom)

{
  cdx_int32 cVar1;
  int iVar2;
  cdx_uint32 cVar3;
  cdx_uint32 cVar4;
  cdx_uint64 cVar5;
  MOV_atom_t atom_local;
  MOVContext *s_local;
  uint8_t buffer [8];
  int track_id;
  int flags;
  int ret;
  MOVFragment *frag;
  int size;
  int i;
  MOVTrackExt *trex;
  
  atom_local.size = atom.size;
  if ((atom_local.size < 0xc) && (_GLOBAL_LOG_LEVEL < 5)) {
    printf("%s: %s <%s:%u>: Careful: the tfhd box size is less than 12 bytes!\n",_MD5_Update,
           "awplayer","_MovParseTfhd",0xbe6);
  }
  trex = (MOVTrackExt *)0x0;
  buffer[0] = 0;
  buffer[1] = 0;
  buffer[2] = 0;
  buffer[3] = 0;
  buffer[4] = 0;
  buffer[5] = 0;
  buffer[6] = 0;
  buffer[7] = 0;
  cVar1 = CdxStreamRead(s->fp,buffer,4);
  if (cVar1 < 4) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "_MovParseTfhd",0xbf3);
    }
    iVar2 = -1;
  }
  else {
    cVar3 = MoovGetBe24(buffer + 1);
    CdxStreamRead(s->fp,buffer,4);
    size = atom_local.size - 0x10;
    cVar4 = MoovGetBe32(buffer);
    if (cVar4 == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mTrack id =0.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
               "_MovParseTfhd",0xbfe);
      }
      iVar2 = -1;
    }
    else {
      (s->fragment).track_id = cVar4;
      for (i = 0; i < s->trex_num; i = i + 1) {
        if (s->trex_data[i].track_id == (s->fragment).track_id) {
          trex = s->trex_data + i;
          break;
        }
      }
      if ((trex == (MOVTrackExt *)0x0) && (s->bSmsSegment == 0)) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mWorning: could not find corresponding trex!\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","_MovParseTfhd",0xc11);
        }
        iVar2 = -1;
      }
      else {
        if ((cVar3 & 1) == 0) {
          (s->fragment).base_data_offset = (s->fragment).moof_offset;
        }
        else {
          CdxStreamRead(s->fp,buffer,8);
          size = atom_local.size - 0x18;
          cVar5 = MoovGetBe64(buffer);
          (s->fragment).base_data_offset = cVar5;
        }
        if ((cVar3 & 2) == 0) {
          if (trex == (MOVTrackExt *)0x0) {
            (s->fragment).stsd_id = 0;
          }
          else {
            (s->fragment).stsd_id = trex->stsd_id;
          }
        }
        else {
          CdxStreamRead(s->fp,buffer,4);
          size = size + -4;
          cVar4 = MoovGetBe32(buffer);
          (s->fragment).stsd_id = cVar4;
        }
        if ((cVar3 & 8) == 0) {
          if (trex == (MOVTrackExt *)0x0) {
            (s->fragment).duration = 0;
          }
          else {
            (s->fragment).duration = trex->duration;
          }
        }
        else {
          CdxStreamRead(s->fp,buffer,4);
          size = size + -4;
          cVar4 = MoovGetBe32(buffer);
          (s->fragment).duration = cVar4;
        }
        if ((cVar3 & 0x10) == 0) {
          if (trex == (MOVTrackExt *)0x0) {
            (s->fragment).size = 0;
          }
          else {
            (s->fragment).size = trex->size;
          }
        }
        else {
          CdxStreamRead(s->fp,buffer,4);
          size = size + -4;
          cVar4 = MoovGetBe32(buffer);
          (s->fragment).size = cVar4;
        }
        if ((cVar3 & 0x20) == 0) {
          if (trex == (MOVTrackExt *)0x0) {
            (s->fragment).flags = 0;
          }
          else {
            (s->fragment).flags = trex->flags;
          }
        }
        else {
          CdxStreamRead(s->fp,buffer,4);
          size = size + -4;
          cVar3 = MoovGetBe32(buffer);
          (s->fragment).flags = cVar3;
        }
        if (size < 0) {
          if (_GLOBAL_LOG_LEVEL < 5) {
            printf("%s: %s <%s:%u>: the size<%d> is error\n",_MD5_Update,"awplayer","_MovParseTfhd",
                   0xc5b,size);
          }
          iVar2 = -1;
        }
        else {
          iVar2 = 0;
        }
      }
    }
  }
  return iVar2;
}

