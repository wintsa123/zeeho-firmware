// 功能：功能未能确认；可见对 CdxStreamTell、CdxStreamRead 的调用。
// rea decompile_all
// name: _MovTop
// address: 0x12fd84
// body: available
// range: 0x12fd84-0x13048b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovTop(MOVContext *s)

{
  MOV_atom_t MVar1;
  MOV_atom_t MVar2;
  MOV_atom_t MVar3;
  MOV_atom_t MVar4;
  MOV_atom_t MVar5;
  MOV_atom_t MVar6;
  cdx_uint32 cVar7;
  cdx_int32 cVar8;
  cdx_uint32 cVar9;
  cdx_uint32 cVar10;
  uint uVar11;
  cdx_int64 cVar12;
  cdx_uint8 *pcVar13;
  MOVContext *s_local;
  uint8_t buf [1024];
  MOV_atom_t a;
  int tmplen;
  int readlen;
  int datalen;
  int ret;
  
  ret = 0;
  memset(buf,0,0x400);
  while( true ) {
    if (ret < 0) {
      return 0;
    }
    cVar12 = CdxStreamTell(s->fp);
    cVar7 = (cdx_uint32)cVar12;
    cVar8 = CdxStreamRead(s->fp,buf,8);
    if (cVar8 < 8) {
      if (_GLOBAL_LOG_LEVEL < 5) {
        printf("%s: %s <%s:%u>: end of file? reslut(%d)\n",_MD5_Update,"awplayer","_MovTop",0xec4,
               cVar8);
        return 0;
      }
      return 0;
    }
    cVar9 = MoovGetBe32(buf);
    cVar10 = MoovGetLe32(buf + 4);
    if (cVar9 == 0) {
      return 0;
    }
    if (cVar10 == 0) break;
    if (cVar10 == 0x70797466) {
      MVar1.size = cVar9;
      MVar1.type = 0x70797466;
      MVar1.offset = cVar7;
      ret = (*g_mov_top_parser[0].movParserFunc)(s,buf,MVar1);
      if (ret < 0) {
        return ret;
      }
    }
    else if (cVar10 == 0x65646977) {
      MVar2.size = cVar9;
      MVar2.type = 0x65646977;
      MVar2.offset = cVar7;
      ret = (*g_mov_top_parser[1].movParserFunc)(s,buf,MVar2);
      if (ret < 0) {
        return ret;
      }
    }
    else if (cVar10 == 0x766f6f6d) {
      if (s->found_moov == 0) {
        s->found_moov = 1;
        pcVar13 = malloc((ulong)cVar9);
        s->moov_buffer = pcVar13;
        s->moov_size = cVar9;
        if (s->moov_buffer == (cdx_uint8 *)0x0) {
          return -1;
        }
        memset(s->moov_buffer,0,(ulong)cVar9);
        *(undefined8 *)s->moov_buffer = buf._0_8_;
        readlen = 0;
        for (datalen = cVar9 - 8; 0 < datalen; datalen = datalen - tmplen) {
          if (datalen < 0x500001) {
            tmplen = datalen;
          }
          else {
            tmplen = 0x500000;
          }
          uVar11 = CdxStreamRead(s->fp,s->moov_buffer + (long)readlen + 8,tmplen);
          if ((int)uVar11 < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead error!ret (%d)\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","_MovTop",0xefb,(ulong)uVar11);
            }
            return -1;
          }
          readlen = readlen + tmplen;
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 5) {
          printf("%s: %s <%s:%u>: duplicated moov atom, skip it!\n",_MD5_Update,"awplayer","_MovTop"
                 ,0xf04);
        }
        if (s->bSeekAble == 0) {
          cVar8 = CdxStreamSkip(s->fp,cVar9 - 8);
          if (cVar8 < 0) {
            return -1;
          }
        }
        else {
          cVar8 = CdxStreamSeek(s->fp,(ulong)(cVar9 - 8),1);
          if (cVar8 < 0) {
            return -1;
          }
        }
      }
      MVar3.size = cVar9;
      MVar3.type = 0x766f6f6d;
      MVar3.offset = cVar7;
      ret = (*g_mov_top_parser[2].movParserFunc)(s,buf,MVar3);
      if (s->found_mdat != 0) {
        return 0;
      }
    }
    else if (cVar10 == 0x7461646d) {
      MVar4.size = cVar9;
      MVar4.type = 0x7461646d;
      MVar4.offset = cVar7;
      ret = (*g_mov_top_parser[3].movParserFunc)(s,buf,MVar4);
      if (ret < 0) {
        return ret;
      }
      if (ret == 1) {
        return 0;
      }
    }
    else if (cVar10 == 0x70797473) {
      MVar5.size = cVar9;
      MVar5.type = 0x70797473;
      MVar5.offset = cVar7;
      ret = (*g_mov_top_parser[4].movParserFunc)(s,buf,MVar5);
      if (ret < 0) {
        return ret;
      }
    }
    else if (cVar10 == 0x78646973) {
      s->is_fragment = 1;
      s->sidx_flag = 1;
      MVar6.size = cVar9;
      MVar6.type = 0x78646973;
      MVar6.offset = cVar7;
      ret = (*g_mov_top_parser[5].movParserFunc)(s,buf,MVar6);
    }
    else {
      if (cVar10 == 0x666f6f6d) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: the mov file contain movie fragment box!\n",_MD5_Final,"awplayer",
                 "_MovTop",0xf3a);
        }
        s->is_fragment = 1;
        if (s->first_moof_offset == 0) {
          cVar12 = CdxStreamTell(s->fp);
          s->first_moof_offset = cVar12 - 8;
        }
        cVar12 = CdxStreamTell(s->fp);
        (s->fragment).moof_offset = cVar12 - 8;
        if (s->bSeekAble == 0) {
          cVar8 = CdxStreamSkip(s->fp,cVar9 - 8);
          if (cVar8 < 0) {
            return -1;
          }
          return 0;
        }
        cVar8 = CdxStreamSeek(s->fp,(ulong)(cVar9 - 8),1);
        if (cVar8 < 0) {
          return -1;
        }
        return 0;
      }
      if (s->bSeekAble == 0) {
        ret = CdxStreamSkip(s->fp,cVar9 - 8);
        if (ret < 0) {
          return -1;
        }
      }
      else {
        ret = CdxStreamSeek(s->fp,(ulong)(cVar9 - 8),1);
        if (ret < 0) {
          return -1;
        }
      }
    }
  }
  return 0;
}

