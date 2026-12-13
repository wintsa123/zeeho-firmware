// 功能：解析 PES。
// rea decompile_all
// name: parsePES
// address: 0x15e080
// body: available
// range: 0x15e080-0x15f287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

status_t parsePES(Stream *mStream,CdxBitReaderT *br)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  cdx_int32 cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  cdx_uint32 cVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  uint8_t *puVar19;
  cdx_char *pcVar20;
  CdxBitReaderT *br_local;
  Stream *mStream_local;
  cdx_uint32 ret;
  cdx_uint32 ret_1;
  size_t payloadSizeBits;
  uint flags;
  uint tmp_6;
  uint tmp_5;
  cdx_uint64 ESCR;
  uint PES_header_data_length;
  uint PES_extension_flag;
  uint PES_CRC_flag;
  uint additional_copy_info_flag;
  uint DSM_trick_mode_flag;
  uint ES_rate_flag;
  uint ESCR_flag;
  uint PTS_DTS_flags;
  uint tmp_4;
  uint tmp_3;
  uint tmp_2;
  uint tmp_1;
  uint tmp;
  uint temp;
  uint PESPacketLength;
  uint streamId;
  uint packet_startcode_prefix;
  cdx_uint32 leftBit;
  cdx_uint64 PTS;
  uint optionalBytesRemaining;
  uint dataLength;
  cdx_uint64 DTS;
  
  uVar2 = CdxBitReaderNumBitsLeft(br);
  if (uVar2 < 0x48) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: payload may too short, len: %d\n",_usleep,"awplayer","parsePES",0x503,
             uVar2);
    }
  }
  else {
    iVar3 = CdxBitReaderGetBits(br,0x18);
    if (iVar3 == 1) {
      uVar2 = CdxBitReaderGetBits(br,8);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: streamId = 0x%02x\n",_pthread_join,"awplayer","parsePES",0x511,uVar2
              );
      }
      uVar4 = CdxBitReaderGetBits(br,0x10);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: PESPacketLength = %u\n",_pthread_join,"awplayer","parsePES",0x514,
               uVar4);
      }
      if (((((((uVar2 != 0xbc) && (uVar2 != 0xbe)) && (uVar2 != 0xbf)) &&
            ((uVar2 != 0xf0 && (uVar2 != 0xf1)))) &&
           ((uVar2 != 0xff && ((uVar2 != 0xf2 && (uVar2 != 0xf8)))))) &&
          (((mStream->mProgram->mTSParser->autoGuess != 2 ||
            (((0xbf < uVar2 && (uVar2 < 0xe0)) || ((0xdf < uVar2 && (uVar2 < 0xf0)))))) ||
           ((uVar2 == 0xbd || (uVar2 == 0xfd)))))) &&
         ((mStream->mProgram->mTSParser->autoGuess == -1 ||
          (cVar5 = VerifyStream(mStream,uVar2), -1 < cVar5)))) {
        iVar3 = CdxBitReaderGetBits(br,2);
        if ((iVar3 != 2) && (_GLOBAL_LOG_LEVEL < 4)) {
          printf("%s: %s <%s:%u>: CDX_CHECK(%s) failed.\n",_MD5_Final,"awplayer","parsePES",0x536,
                 "0");
        }
        CdxBitReaderGetBits(br,2);
        CdxBitReaderGetBits(br,1);
        CdxBitReaderGetBits(br,1);
        CdxBitReaderGetBits(br,1);
        CdxBitReaderGetBits(br,1);
        uVar2 = CdxBitReaderGetBits(br,2);
        iVar3 = CdxBitReaderGetBits(br,1);
        iVar6 = CdxBitReaderGetBits(br,1);
        iVar7 = CdxBitReaderGetBits(br,1);
        iVar8 = CdxBitReaderGetBits(br,1);
        iVar9 = CdxBitReaderGetBits(br,1);
        iVar10 = CdxBitReaderGetBits(br,1);
        uVar11 = CdxBitReaderGetBits(br,8);
        PTS = 0;
        DTS = 0;
        if ((uVar2 == 3) || (optionalBytesRemaining = uVar11, uVar2 == 2)) {
          if (uVar11 < 5) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31moptional_bytes_remaining(%u) < 5u\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","parsePES",0x560,(ulong)uVar11);
            }
            goto LAB_0015f24c;
          }
          CdxBitReaderGetBits(br,4);
          uVar15 = CdxBitReaderGetBits(br,3);
          iVar12 = CdxBitReaderGetBits(br,1);
          if ((iVar12 != 1) && (_GLOBAL_LOG_LEVEL < 4)) {
            printf("%s: %s <%s:%u>: CDX_CHECK(%s) failed.\n",_MD5_Final,"awplayer","parsePES",0x571,
                   "0");
          }
          uVar16 = CdxBitReaderGetBits(br,0xf);
          iVar12 = CdxBitReaderGetBits(br,1);
          if ((iVar12 != 1) && (_GLOBAL_LOG_LEVEL < 4)) {
            printf("%s: %s <%s:%u>: CDX_CHECK(%s) failed.\n",_MD5_Final,"awplayer","parsePES",0x578,
                   "0");
          }
          uVar17 = CdxBitReaderGetBits(br,0xf);
          PTS = (uVar15 & 0xffffffff) << 0x1e | (uVar16 & 0xffffffff) << 0xf | uVar17 & 0xffffffff;
          iVar12 = CdxBitReaderGetBits(br,1);
          if ((iVar12 != 1) && (_GLOBAL_LOG_LEVEL < 4)) {
            printf("%s: %s <%s:%u>: CDX_CHECK(%s) failed.\n",_MD5_Final,"awplayer","parsePES",0x57f,
                   "0");
          }
          optionalBytesRemaining = uVar11 - 5;
          if (uVar2 == 3) {
            if (optionalBytesRemaining < 5) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31moptional_bytes_remaining(%u) < 5u\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","parsePES",0x58b,
                       (ulong)optionalBytesRemaining);
              }
              goto LAB_0015f24c;
            }
            CdxBitReaderGetBits(br,4);
            uVar15 = CdxBitReaderGetBits(br,3);
            iVar12 = CdxBitReaderGetBits(br,1);
            if ((iVar12 != 1) && (_GLOBAL_LOG_LEVEL < 4)) {
              printf("%s: %s <%s:%u>: CDX_CHECK(%s) failed.\n",_MD5_Final,"awplayer","parsePES",
                     0x59b,"0");
            }
            uVar16 = CdxBitReaderGetBits(br,0xf);
            iVar12 = CdxBitReaderGetBits(br,1);
            if ((iVar12 != 1) && (_GLOBAL_LOG_LEVEL < 4)) {
              printf("%s: %s <%s:%u>: CDX_CHECK(%s) failed.\n",_MD5_Final,"awplayer","parsePES",
                     0x5a2,"0");
            }
            uVar17 = CdxBitReaderGetBits(br,0xf);
            DTS = (uVar15 & 0xffffffff) << 0x1e | (uVar16 & 0xffffffff) << 0xf | uVar17 & 0xffffffff
            ;
            iVar12 = CdxBitReaderGetBits(br,1);
            if ((iVar12 != 1) && (_GLOBAL_LOG_LEVEL < 4)) {
              printf("%s: %s <%s:%u>: CDX_CHECK(%s) failed.\n",_MD5_Final,"awplayer","parsePES",
                     0x5a9,"0");
            }
            optionalBytesRemaining = uVar11 - 10;
          }
        }
        if (iVar3 != 0) {
          if (optionalBytesRemaining < 6) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31moptional_bytes_remaining(%u) < 6u\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","parsePES",0x5b8,
                     (ulong)optionalBytesRemaining);
            }
            goto LAB_0015f24c;
          }
          CdxBitReaderGetBits(br,2);
          uVar15 = CdxBitReaderGetBits(br,3);
          iVar3 = CdxBitReaderGetBits(br,1);
          if ((iVar3 != 1) && (_GLOBAL_LOG_LEVEL < 4)) {
            printf("%s: %s <%s:%u>: CDX_CHECK(%s) failed.\n",_MD5_Final,"awplayer","parsePES",0x5c4,
                   "0");
          }
          uVar16 = CdxBitReaderGetBits(br,0xf);
          iVar3 = CdxBitReaderGetBits(br,1);
          if ((iVar3 != 1) && (_GLOBAL_LOG_LEVEL < 4)) {
            printf("%s: %s <%s:%u>: CDX_CHECK(%s) failed.\n",_MD5_Final,"awplayer","parsePES",0x5cb,
                   "0");
          }
          uVar17 = CdxBitReaderGetBits(br,0xf);
          iVar3 = CdxBitReaderGetBits(br,1);
          if ((iVar3 != 1) && (_GLOBAL_LOG_LEVEL < 4)) {
            printf("%s: %s <%s:%u>: CDX_CHECK(%s) failed.\n",_MD5_Final,"awplayer","parsePES",0x5d2,
                   "0");
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: ESCR = %llu\n",_pthread_join,"awplayer","parsePES",0x5d4,
                   (uVar15 & 0xffffffff) << 0x1e | (uVar16 & 0xffffffff) << 0xf |
                   uVar17 & 0xffffffff);
          }
          CdxBitReaderGetBits(br,9);
          iVar3 = CdxBitReaderGetBits(br,1);
          if ((iVar3 != 1) && (_GLOBAL_LOG_LEVEL < 4)) {
            printf("%s: %s <%s:%u>: CDX_CHECK(%s) failed.\n",_MD5_Final,"awplayer","parsePES",0x5db,
                   "0");
          }
          optionalBytesRemaining = optionalBytesRemaining - 6;
        }
        if (iVar6 != 0) {
          if (optionalBytesRemaining < 3) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31moptional_bytes_remaining(%u) < 3u\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","parsePES",0x5e6,
                     (ulong)optionalBytesRemaining);
            }
            goto LAB_0015f24c;
          }
          iVar3 = CdxBitReaderGetBits(br,1);
          if ((iVar3 != 1) && (_GLOBAL_LOG_LEVEL < 4)) {
            printf("%s: %s <%s:%u>: CDX_CHECK(%s) failed.\n",_MD5_Final,"awplayer","parsePES",0x5ee,
                   "0");
          }
          CdxBitReaderGetBits(br,0x16);
          iVar3 = CdxBitReaderGetBits(br,1);
          if ((iVar3 != 1) && (_GLOBAL_LOG_LEVEL < 4)) {
            printf("%s: %s <%s:%u>: CDX_CHECK(%s) failed.\n",_MD5_Final,"awplayer","parsePES",0x5f5,
                   "0");
          }
          optionalBytesRemaining = optionalBytesRemaining - 3;
        }
        if (iVar7 != 0) {
          if (optionalBytesRemaining == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31moptionalBytesRemaining(%u) < 1u\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","parsePES",0x5ff,0);
            }
            goto LAB_0015f24c;
          }
          CdxBitReaderGetBits(br,8);
          optionalBytesRemaining = optionalBytesRemaining - 1;
        }
        if (iVar8 != 0) {
          if (optionalBytesRemaining == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31moptionalBytesRemaining(%u) < 1u\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","parsePES",0x60b,0);
            }
            goto LAB_0015f24c;
          }
          CdxBitReaderGetBits(br,8);
          optionalBytesRemaining = optionalBytesRemaining - 1;
        }
        if (iVar9 != 0) {
          if (optionalBytesRemaining < 2) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31moptionalBytesRemaining(%u) < 21u\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","parsePES",0x617,
                     (ulong)optionalBytesRemaining);
            }
            goto LAB_0015f24c;
          }
          CdxBitReaderGetBits(br,0x10);
          optionalBytesRemaining = optionalBytesRemaining - 2;
        }
        if (iVar10 != 0) {
          if (optionalBytesRemaining == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31moptionalBytesRemaining(%u) < 1u\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","parsePES",0x623,0);
            }
            goto LAB_0015f24c;
          }
          uVar13 = CdxBitReaderGetBits(br,8);
          optionalBytesRemaining = optionalBytesRemaining - 1;
          if (((uVar13 & 0x80) != 0) && (mStream->mProgram->mTSParser->miracast != 0)) {
            puVar18 = (undefined8 *)CdxBitReaderData(br);
            uVar1 = puVar18[1];
            *(undefined8 *)mStream->privateData = *puVar18;
            *(undefined8 *)(mStream->privateData + 8) = uVar1;
            mStream->hdcpEncrypted = 1;
          }
        }
        cVar5 = CdxBitReaderSkipBitsSafe(br,optionalBytesRemaining << 3);
        if (-1 < cVar5) {
          if (uVar4 == 0) {
            uVar15 = CdxBitReaderNumBitsLeft(br);
            puVar19 = (uint8_t *)CdxBitReaderData(br);
            onPayloadData(mStream,uVar2,PTS,DTS,puVar19,(uVar15 & 0xffffffff) >> 3);
            if (mStream->mStreamType != 0) {
              return OK;
            }
            pcVar20 = (cdx_char *)CdxBitReaderData(br);
            cVar14 = probe_input_format(pcVar20,(cdx_int32)((uVar15 & 0xffffffff) >> 3));
            if (cVar14 == 5) {
              mStream->mStreamType = 0x81;
              mStream->mMediaType = TYPE_AUDIO;
              mStream->codec_id = 5;
              return OK;
            }
            if (cVar14 == 6) {
              mStream->mStreamType = 0x8a;
              mStream->mMediaType = TYPE_AUDIO;
              mStream->codec_id = 6;
              return OK;
            }
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: unknown stream format\n",_usleep,"awplayer","parsePES",0x68a);
              return OK;
            }
            return OK;
          }
          if (uVar11 + 3 <= uVar4) {
            dataLength = (uVar4 - uVar11) - 3;
            uVar4 = CdxBitReaderNumBitsLeft(br);
            if (uVar4 < dataLength * 8) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mPES packet does not carry enough data.\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","parsePES",0x64f);
              }
              uVar15 = CdxBitReaderNumBitsLeft(br);
              dataLength = (uint)(uVar15 >> 3) & 0x1fffffff;
            }
            puVar19 = (uint8_t *)CdxBitReaderData(br);
            onPayloadData(mStream,uVar2,PTS,DTS,puVar19,(ulong)dataLength);
            if (mStream->mStreamType != 0) {
              return OK;
            }
            pcVar20 = (cdx_char *)CdxBitReaderData(br);
            cVar14 = probe_input_format(pcVar20,dataLength);
            if (cVar14 == 5) {
              mStream->mStreamType = 0x81;
              mStream->mMediaType = TYPE_AUDIO;
              mStream->codec_id = 5;
              return OK;
            }
            if (cVar14 == 6) {
              mStream->mStreamType = 0x8a;
              mStream->mMediaType = TYPE_AUDIO;
              mStream->codec_id = 6;
              return OK;
            }
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: unknown stream format\n",_usleep,"awplayer","parsePES",0x66b);
              return OK;
            }
            return OK;
          }
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mPES_packet_length < PES_header_data_length + 3\x1b[0m\n"
                   ,_pthread_mutex_destroy,"awplayer","parsePES",0x647);
          }
        }
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: PID = 0x%02x maybe not PES\n",_usleep,"awplayer","parsePES",0x50a,
             mStream->mElementaryPID);
    }
  }
LAB_0015f24c:
  CdxBufferSetRange(mStream->pes[mStream->pesIndex].mBuffer,0,0);
  return OK;
}

