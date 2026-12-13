// 功能：功能未能确认；可见对 CdxStreamRead、EndianConvert 的调用。
// rea decompile_all
// name: FlvRead
// address: 0x1404ec
// body: available
// range: 0x1404ec-0x140d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "EAUDIOCODECFORMAT": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 FlvRead(CdxParserT *parser)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  cdx_int16 cVar27;
  cdx_uint32 cVar28;
  CdxParserT *parser_local;
  uchar c;
  cdx_int32 len;
  VdecFlvIn *s;
  CdxFlvParserImplT *impl;
  CdxParserT *__mptr;
  cdx_int32 result;
  
  result = 0;
  s = (VdecFlvIn *)parser[6].ops;
  impl = (CdxFlvParserImplT *)parser;
  __mptr = parser;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          if (impl->exitFlag != 0) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: exit from FlvRead.\n",_pthread_join,"awplayer","FlvRead",0x893
                    );
            }
            return -1;
          }
          len = CdxStreamRead(s->fp,&s->tag,0x10);
          if (len != 0x10) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: Try to get flv tag failed!\n",_usleep,"awplayer","FlvRead",
                     0x899);
            }
            return -1;
          }
          uVar1._0_3_ = (s->tag).timeStamp;
          uVar1._3_1_ = (s->tag).timeStampExt;
          cVar28 = EndianConvert(uVar1 & 0xffffff,3);
          uVar2._0_3_ = (s->tag).timeStamp;
          uVar2._3_1_ = (s->tag).timeStampExt;
          uVar1 = uVar2 & 0xff000000 | cVar28 & 0xffffff;
          (s->tag).timeStamp = (int3)uVar1;
          (s->tag).timeStampExt = (char)(uVar1 >> 0x18);
          uVar3._0_1_ = (s->tag).tagType;
          uVar3._1_3_ = (s->tag).dataSize;
          cVar28 = EndianConvert(uVar3 >> 8,3);
          uVar4._0_1_ = (s->tag).tagType;
          uVar4._1_3_ = (s->tag).dataSize;
          uVar1 = uVar4 & 0xff | cVar28 << 8;
          (s->tag).tagType = (char)uVar1;
          (s->tag).dataSize = (int3)(uVar1 >> 8);
          uVar5._0_1_ = (s->tag).tagType;
          uVar5._1_3_ = (s->tag).dataSize;
          if ((((uVar5 & 0xffffff00) != 0) ||
              (uVar6._0_3_ = (s->tag).streamID, uVar6._3_1_ = (s->tag).codecType,
              (uVar6 & 0xffffff) != 0)) ||
             (((s->tag).tagType != 8 && (((s->tag).tagType != 9 && ((s->tag).tagType != 0x12))))))
          break;
          result = CdxStreamSeek(s->fp,-1,1);
          if (result < 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mSeek failed.\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","FlvRead",0x8b1);
            }
            return -1;
          }
        }
        if (((s->tag).tagType != 0x12) ||
           (uVar7._0_1_ = (s->tag).tagType, uVar7._1_3_ = (s->tag).dataSize, 0xfffff < uVar7 >> 8))
        break;
        uVar8._0_1_ = (s->tag).tagType;
        uVar8._1_3_ = (s->tag).dataSize;
        result = CdxStreamSeek(s->fp,(long)(int)((uVar8 >> 8) - 1),1);
        if (result < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mSeek failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","FlvRead",0x8be);
          }
          return -1;
        }
      }
      if (((s->tag).tagType == 8) && (impl->hasAudio == 1)) break;
      if (((s->tag).tagType == 9) && (impl->hasVideo == 1)) {
        uVar17._0_1_ = (s->tag).tagType;
        uVar17._1_3_ = (s->tag).dataSize;
        if (uVar17 >> 8 < 9) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            uVar18._0_1_ = (s->tag).tagType;
            uVar18._1_3_ = (s->tag).dataSize;
            printf("%s: %s <%s:%u>: xxx s->tag.dataSize(%u), skip it.\n",_usleep,"awplayer",
                   "FlvRead",0x8ef,uVar18 >> 8);
          }
          uVar19._0_1_ = (s->tag).tagType;
          uVar19._1_3_ = (s->tag).dataSize;
          result = CdxStreamSeek(s->fp,(long)(int)((uVar19 >> 8) - 1),1);
          if (result < 0) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: Skip data tag failed!\n",_usleep,"awplayer","FlvRead",0x8f4);
            }
            return -1;
          }
        }
        else {
          (s->tag).tagType = 9;
          uVar20._0_1_ = (s->tag).tagType;
          uVar20._1_3_ = (s->tag).dataSize;
          uVar21._0_1_ = (s->tag).tagType;
          uVar21._1_3_ = (s->tag).dataSize;
          uVar1 = uVar21 & 0xff | ((uVar20 >> 8) - 1) * 0x100;
          (s->tag).tagType = (char)uVar1;
          (s->tag).dataSize = (int3)(uVar1 >> 8);
LAB_00140c34:
          uVar25._0_1_ = (s->tag).tagType;
          uVar25._1_3_ = (s->tag).dataSize;
          if (uVar25 >> 8 < 0x100000) {
            return 0;
          }
          if (_GLOBAL_LOG_LEVEL < 6) {
            uVar26._0_1_ = (s->tag).tagType;
            uVar26._1_3_ = (s->tag).dataSize;
            printf("%s: %s <%s:%u>: Size of tag data is too large! <%d>\n",_usleep,"awplayer",
                   "FlvRead",0x91a,uVar26 >> 8);
          }
          cVar27 = FlvFindNextValidTag(s);
          result = (cdx_int32)cVar27;
          if (result != 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mfind next valid tag failed.\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","FlvRead",0x920);
            }
            return -1;
          }
          result = 0;
        }
      }
      else {
        if (((s->tag).tagType == 0x12) &&
           ((uVar22._0_3_ = (s->tag).streamID, uVar22._3_1_ = (s->tag).codecType,
            (uVar22 & 0xffffff) == 0 &&
            (uVar23._0_1_ = (s->tag).tagType, uVar23._1_3_ = (s->tag).dataSize,
            uVar23 >> 8 < 0x100000)))) {
          uVar24._0_1_ = (s->tag).tagType;
          uVar24._1_3_ = (s->tag).dataSize;
          result = CdxStreamSeek(s->fp,(long)(int)((uVar24 >> 8) - 1),1);
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: try to find the next valid tag.\n",_MD5_Final,"awplayer",
                   "FlvRead",0x90c);
          }
          cVar27 = FlvFindNextValidTag(s);
          result = (cdx_int32)cVar27;
        }
        if (result < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mSkip data tag failed!\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","FlvRead",0x912);
          }
          return -1;
        }
      }
    }
    if ((impl->aFormat).eCodecFormat != AUDIO_CODEC_FORMAT_MPEG_AAC_LC) {
      (s->tag).tagType = 8;
      uVar15._0_1_ = (s->tag).tagType;
      uVar15._1_3_ = (s->tag).dataSize;
      uVar16._0_1_ = (s->tag).tagType;
      uVar16._1_3_ = (s->tag).dataSize;
      uVar1 = uVar16 & 0xff | ((uVar15 >> 8) - 1) * 0x100;
      (s->tag).tagType = (char)uVar1;
      (s->tag).dataSize = (int3)(uVar1 >> 8);
      goto LAB_00140c34;
    }
    (s->tag).tagType = 8;
    uVar9._0_1_ = (s->tag).tagType;
    uVar9._1_3_ = (s->tag).dataSize;
    uVar10._0_1_ = (s->tag).tagType;
    uVar10._1_3_ = (s->tag).dataSize;
    uVar1 = uVar10 & 0xff | ((uVar9 >> 8) - 1) * 0x100;
    (s->tag).tagType = (char)uVar1;
    (s->tag).dataSize = (int3)(uVar1 >> 8);
    len = CdxStreamRead(s->fp,&c,1);
    if (len != 1) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: Get the audio format from the first tag failed!\n",_usleep,
               "awplayer","FlvRead",0x8cf);
      }
      return -1;
    }
    if (c == '\x01') {
      uVar11._0_1_ = (s->tag).tagType;
      uVar11._1_3_ = (s->tag).dataSize;
      uVar12._0_1_ = (s->tag).tagType;
      uVar12._1_3_ = (s->tag).dataSize;
      uVar1 = uVar12 & 0xff | ((uVar11 >> 8) - 1) * 0x100;
      (s->tag).tagType = (char)uVar1;
      (s->tag).dataSize = (int3)(uVar1 >> 8);
      goto LAB_00140c34;
    }
    if (_GLOBAL_LOG_LEVEL < 6) {
      uVar13._0_1_ = (s->tag).tagType;
      uVar13._1_3_ = (s->tag).dataSize;
      printf("%s: %s <%s:%u>: xxx c(%x), s->tag.dataSize(%u), skip it.\n",_usleep,"awplayer",
             "FlvRead",0x8da,(uint)c,uVar13 >> 8);
    }
    uVar14._0_1_ = (s->tag).tagType;
    uVar14._1_3_ = (s->tag).dataSize;
    result = CdxStreamSeek(s->fp,(long)(int)((uVar14 >> 8) - 1),1);
    if (result < 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: Skip data tag failed!\n",_usleep,"awplayer","FlvRead",0x8df);
      }
      return -1;
    }
  } while( true );
}

