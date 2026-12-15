// 功能：功能未能确认；可见对 CdxStreamRead、MoovGetBe24 的调用。
// rea decompile_all
// name: _MovParseSidx
// address: 0x12ebb4
// body: available
// range: 0x12ebb4-0x12f21f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseSidx(MOVContext *s,uint8_t *buf,MOV_atom_t atom)

{
  ulong uVar1;
  bool bVar2;
  uint8_t uVar3;
  int iVar4;
  cdx_uint32 cVar5;
  cdx_uint32 cVar6;
  cdx_uint32 cVar7;
  cdx_uint32 cVar8;
  MOVSidx *pMVar9;
  MOV_atom_t atom_local;
  uint8_t *buf_local;
  MOVContext *s_local;
  uint8_t buffer [8];
  int saptype;
  int sap;
  cdx_uint32 d3;
  cdx_uint32 d2;
  cdx_uint32 d1;
  MOVSidx *sidx;
  cdx_int32 refrence_count_end;
  cdx_int16 reference_count;
  int tmp;
  longlong earlist_presentation_time;
  int time_scale;
  int reference_id;
  int flags;
  int version;
  int ret;
  int sub_sidx;
  cdx_uint64 offset;
  cdx_uint64 total_duration;
  longlong first_offset;
  int i;
  MOVStreamContext *st;
  int size;
  
  atom_local.size = atom.size;
  buffer[0] = 0;
  buffer[1] = 0;
  buffer[2] = 0;
  buffer[3] = 0;
  buffer[4] = 0;
  buffer[5] = 0;
  buffer[6] = 0;
  buffer[7] = 0;
  st = (MOVStreamContext *)0x0;
  if (buf == (uint8_t *)0x0) {
    iVar4 = -1;
  }
  else {
    CdxStreamRead(s->fp,buffer,4);
    uVar3 = buffer[0];
    MoovGetBe24(buffer + 1);
    CdxStreamRead(s->fp,buffer,8);
    cVar5 = MoovGetBe32(buffer);
    cVar6 = MoovGetBe32(buffer + 4);
    for (i = 0; i < s->nb_streams; i = i + 1) {
      if (cVar5 == s->streams[i]->id) {
        st = s->streams[i];
        break;
      }
    }
    if (st == (MOVStreamContext *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: Worning: sidx- could not find corresponding stream id!\n",_usleep,
               "awplayer","_MovParseSidx",0xd2c);
      }
      iVar4 = -1;
    }
    else {
      st->time_scale = cVar6;
      if (uVar3 == 0) {
        if ((int)(atom_local.size - 0x14) < 8) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mthe size of \'sidx\' is error!\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","_MovParseSidx",0xd38);
          }
          return -1;
        }
        CdxStreamRead(s->fp,buffer,8);
        MoovGetBe32(buffer);
        cVar5 = MoovGetBe32(buffer + 4);
        first_offset = (longlong)(int)cVar5;
        size = atom_local.size - 0x1c;
      }
      else {
        if ((int)(atom_local.size - 0x14) < 0x10) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mthe size of \'sidx\' is error!\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","_MovParseSidx",0xd48);
          }
          return -1;
        }
        CdxStreamRead(s->fp,buffer,8);
        MoovGetBe64(buffer);
        CdxStreamRead(s->fp,buffer,8);
        first_offset = MoovGetBe64(buffer);
        size = atom_local.size - 0x24;
      }
      if (size < 4) {
        iVar4 = -1;
      }
      else {
        CdxStreamRead(s->fp,buffer,4);
        cVar5 = moovGetBe16(buffer + 2);
        iVar4 = s->sidx_count + (int)(short)cVar5;
        if (size + -4 < (short)cVar5 * 0xc) {
          iVar4 = -1;
        }
        else {
          total_duration = 0;
          offset = 0;
          pMVar9 = realloc(s->sidx_buffer,(long)iVar4 << 5);
          if (pMVar9 == (MOVSidx *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31msidx realloc error!\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","_MovParseSidx",0xd67);
            }
            iVar4 = -1;
          }
          else {
            s->sidx_buffer = pMVar9;
            bVar2 = false;
            for (i = s->sidx_count; i < iVar4; i = i + 1) {
              CdxStreamRead(s->fp,buffer,4);
              cVar5 = MoovGetBe32(buffer);
              CdxStreamRead(s->fp,buffer,4);
              cVar7 = MoovGetBe32(buffer);
              CdxStreamRead(s->fp,buffer,4);
              cVar8 = MoovGetBe32(buffer);
              if ((int)cVar5 < 0) {
                bVar2 = true;
              }
              if ((((cVar8 & 0x80000000) == 0) || (2 < (cVar8 >> 0x1c & 7))) &&
                 (_GLOBAL_LOG_LEVEL < 5)) {
                printf("%s: %s <%s:%u>: not a Stream Access Point, unsupported type!\n",_MD5_Update,
                       "awplayer","_MovParseSidx",0xd84);
              }
              s->sidx_buffer[i].current_dts = s->sidx_time + total_duration;
              s->sidx_buffer[i].offset =
                   atom_local.size + offset + (ulong)atom.offset + first_offset;
              s->sidx_buffer[i].size = cVar5 & 0x7fffffff;
              uVar1 = 0;
              if ((long)(int)cVar6 != 0) {
                uVar1 = ((ulong)cVar7 * 1000) / (ulong)(long)(int)cVar6;
              }
              s->sidx_buffer[i].duration = uVar1;
              offset = offset + ((ulong)cVar5 & 0x7fffffff);
              total_duration = total_duration + cVar7;
            }
            s->sidx_count = iVar4;
            s->sidx_time = s->sidx_time + total_duration;
            iVar4 = 0;
            if ((long)(int)cVar6 != 0) {
              iVar4 = (int)((total_duration * 1000) / (ulong)(long)(int)cVar6);
            }
            s->sidx_total_time = s->sidx_total_time + iVar4;
            if (bVar2) {
              free(s->sidx_buffer);
              s->sidx_buffer = (MOVSidx *)0x0;
              s->sidx_count = 0;
              s->sidx_time = 0;
              s->sidx_total_time = 0;
            }
            iVar4 = 0;
          }
        }
      }
    }
  }
  return iVar4;
}

