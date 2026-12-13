// 功能：功能未能确认；可见对 AsfGetGuid、memcmp 的调用。
// rea decompile_all
// name: AsfReadHeader
// address: 0x11d250
// body: available
// range: 0x11d250-0x11e2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 AsfReadHeader(AsfContextT *ctx)

{
  undefined8 uVar1;
  int iVar2;
  cdx_uint32 cVar3;
  cdx_uint32 cVar4;
  cdx_uint32 cVar5;
  cdx_uint32 cVar6;
  cdx_uint32 len;
  CdxStreamT *s;
  cdx_uint64 cVar7;
  cdx_int64 cVar8;
  cdx_uint64 cVar9;
  AsfMediaStreamT *__ptr;
  AsfContextT *ctx_local;
  cdx_uint8 data_58;
  cdx_uint8 data_57;
  cdx_uint8 data_56 [8];
  cdx_uint8 data_55 [2];
  cdx_uint8 data_54 [4];
  cdx_uint8 data_53 [4];
  cdx_uint8 data_52 [2];
  cdx_uint8 data_51 [2];
  cdx_uint8 data_50 [2];
  cdx_uint8 data_49 [2];
  cdx_uint8 data_48 [2];
  cdx_uint8 data_47 [8];
  cdx_uint8 data_46 [2];
  cdx_uint8 data_45 [2];
  cdx_uint8 data_44 [4];
  cdx_uint8 data_43 [4];
  cdx_uint8 data_42 [4];
  cdx_uint8 data_41 [4];
  cdx_uint8 data_40 [4];
  cdx_uint8 data_39 [4];
  cdx_uint8 data_38 [4];
  cdx_uint8 data_37 [4];
  cdx_uint8 data_36 [8];
  cdx_uint8 data_35 [8];
  cdx_uint8 data_34 [2];
  cdx_uint8 data_33 [4];
  cdx_uint8 data_32 [2];
  cdx_uint8 data_31 [2];
  cdx_uint8 data_30 [2];
  cdx_uint8 data_29 [2];
  cdx_uint8 data_28 [2];
  cdx_uint8 data_27 [2];
  cdx_uint8 data_26 [2];
  cdx_uint8 data_25 [2];
  cdx_uint8 data_24 [2];
  cdx_uint8 data_23 [4];
  cdx_uint8 data_22 [2];
  cdx_uint8 data_21 [2];
  cdx_uint8 data_20 [2];
  cdx_uint8 data_19 [2];
  cdx_uint8 data_18 [2];
  cdx_uint8 data_17 [2];
  cdx_uint8 data_16 [2];
  cdx_uint8 data_15 [4];
  cdx_uint8 data_14 [4];
  cdx_uint8 data_13 [4];
  cdx_uint8 data_12 [4];
  cdx_uint8 data_11 [4];
  cdx_uint8 data_10 [4];
  cdx_uint8 data_9 [8];
  cdx_uint8 data_8 [8];
  cdx_uint8 data_7 [8];
  cdx_uint8 data_6 [8];
  cdx_uint8 data_5 [8];
  cdx_uint8 data_4 [8];
  cdx_uint8 data_3;
  cdx_uint8 data_2;
  cdx_uint8 data_1 [4];
  cdx_uint8 data [8];
  cdx_uint32 bitrate [128];
  AsfGuid guid;
  AsfMediaStreamT *avStream;
  AsfCodecS *codec;
  cdx_int32 streamNum_1;
  cdx_int32 len5;
  cdx_int32 len4;
  cdx_int32 len3;
  cdx_int32 len2;
  cdx_int32 len1;
  cdx_int32 stream_id;
  cdx_int32 bitrate_1;
  cdx_int32 flags;
  cdx_int32 stream_count;
  cdx_int32 value_len;
  cdx_int32 value_type;
  cdx_int32 name_len;
  cdx_int32 desc_count;
  cdx_int32 value_len_1;
  cdx_int32 name_len_1;
  cdx_int32 n;
  cdx_int32 ext_len;
  cdx_int32 payload_ext_ct;
  cdx_int32 stream_ct;
  cdx_uint32 streamNum;
  cdx_uint32 leakRate;
  cdx_int64 asfGsize;
  CdxStreamT *ioStream;
  cdx_int32 i_1;
  cdx_int32 j;
  cdx_int32 i;
  
  s = ctx->ioStream;
  memset(bitrate,0,0x200);
  AsfGetGuid(s,&guid);
  iVar2 = memcmp(guid,asf_header,0x10);
  if (iVar2 == 0) {
    CdxStreamRead(s,data,8);
    GetLE64(data);
    CdxStreamRead(s,data_1,4);
    GetLE32(data_1);
    CdxStreamRead(s,&data_2,1);
    GetU8(&data_2);
    CdxStreamRead(s,&data_3,1);
    GetU8(&data_3);
    memset(ctx->asfid2avid,0xff,0x200);
    do {
      AsfGetGuid(s,&guid);
      CdxStreamRead(s,data_4,8);
      cVar7 = GetLE64(data_4);
      cVar8 = CdxStreamTell(s);
      if (((ctx->fileSize <= cVar8) && (cVar3 = CdxStreamAttribute(s), (cVar3 & 4) == 0)) ||
         ((long)cVar7 < 1)) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31minvalid AsfGuid size (%lld) file (%lld)\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","AsfReadHeader",0x231,cVar7,ctx->fileSize);
        }
        goto LAB_0011e248;
      }
      iVar2 = memcmp(guid,data_header,0x10);
      uVar1 = _pthread_mutex_destroy;
      if (iVar2 == 0) {
        cVar9 = CdxStreamTell(s);
        ctx->data_object_offset = cVar9;
        if ((((ctx->hdr).flags & 1) == 0) && (99 < (long)cVar7)) {
          ctx->dataObjectSize = cVar7 - 0x18;
        }
        else {
          ctx->dataObjectSize = 0xffffffffffffffff;
        }
        AsfGetGuid(s,&guid);
        CdxStreamRead(s,data_56,8);
        GetLE64(data_56);
        CdxStreamRead(s,&data_57,1);
        GetU8(&data_57);
        CdxStreamRead(s,&data_58,1);
        GetU8(&data_58);
        cVar8 = CdxStreamTell(s);
        uVar1 = _pthread_mutex_destroy;
        if (cVar8 < ctx->fileSize + -1) {
          cVar7 = CdxStreamTell(s);
          ctx->data_offset = cVar7;
          ctx->packet_size_left = 0;
          for (i = 0; i < 0x80; i = i + 1) {
            if ((-1 < ctx->asfid2avid[i]) &&
               ((ctx->streams[ctx->asfid2avid[i]]->codec).bit_rate == 0)) {
              (ctx->streams[ctx->asfid2avid[i]]->codec).bit_rate = bitrate[i];
            }
          }
          if ((ctx->audioNum != 0) || (ctx->videoNum != 0)) {
            return 0;
          }
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: no media found...\n",_usleep,"awplayer","AsfReadHeader",0x311);
          }
          return -1;
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          cVar8 = CdxStreamTell(s);
          printf("%s: %s <%s:%u>: \x1b[40;31minvalid file (%lld, %lld)\x1b[0m\n",uVar1,"awplayer",
                 "AsfReadHeader",0x2fb,cVar8,ctx->fileSize);
        }
        goto LAB_0011e248;
      }
      if (((long)cVar7 < 0x18) && (_GLOBAL_LOG_LEVEL < 7)) {
        cVar8 = CdxStreamTell(s);
        printf("%s: %s <%s:%u>: \x1b[40;31minvalid file (%lld, %lld), asfGsize(%lld)\x1b[0m\n",uVar1
               ,"awplayer","AsfReadHeader",0x248,cVar8,ctx->fileSize,cVar7);
      }
      iVar2 = memcmp(guid,file_header,0x10);
      if (iVar2 == 0) {
        AsfGetGuid(s,(ctx->hdr).guid);
        CdxStreamRead(s,data_5,8);
        cVar7 = GetLE64(data_5);
        (ctx->hdr).file_size = cVar7;
        CdxStreamRead(s,data_6,8);
        cVar7 = GetLE64(data_6);
        (ctx->hdr).create_time = cVar7;
        CdxStreamRead(s,data_7,8);
        cVar7 = GetLE64(data_7);
        ctx->nb_packets = cVar7;
        CdxStreamRead(s,data_8,8);
        cVar7 = GetLE64(data_8);
        (ctx->hdr).play_time = cVar7;
        CdxStreamRead(s,data_9,8);
        cVar7 = GetLE64(data_9);
        (ctx->hdr).send_time = cVar7;
        CdxStreamRead(s,data_10,4);
        cVar3 = GetLE32(data_10);
        (ctx->hdr).preroll = cVar3;
        CdxStreamRead(s,data_11,4);
        cVar3 = GetLE32(data_11);
        (ctx->hdr).ignore = cVar3;
        CdxStreamRead(s,data_12,4);
        cVar3 = GetLE32(data_12);
        (ctx->hdr).flags = cVar3;
        CdxStreamRead(s,data_13,4);
        cVar3 = GetLE32(data_13);
        (ctx->hdr).min_pktsize = cVar3;
        CdxStreamRead(s,data_14,4);
        cVar3 = GetLE32(data_14);
        (ctx->hdr).max_pktsize = cVar3;
        CdxStreamRead(s,data_15,4);
        cVar3 = GetLE32(data_15);
        (ctx->hdr).max_bitrate = cVar3;
        ctx->packet_size = (ctx->hdr).max_pktsize;
        if ((ctx->hdr).play_time == 0) {
          ctx->durationMs = 0;
        }
        else {
          ctx->durationMs = (ctx->hdr).play_time / 10000 - (ulong)(ctx->hdr).preroll;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ++++ durationMs: %lld\n",_pthread_join,"awplayer","AsfReadHeader",
                 0x260,ctx->durationMs);
        }
      }
      else {
        iVar2 = memcmp(guid,stream_header,0x10);
        if (iVar2 == 0) {
          PsrObjStream(ctx,cVar7);
        }
        else {
          iVar2 = memcmp(guid,comment_header,0x10);
          if (iVar2 == 0) {
            CdxStreamRead(s,data_16,2);
            cVar3 = GetLE16(data_16);
            CdxStreamRead(s,data_17,2);
            cVar4 = GetLE16(data_17);
            CdxStreamRead(s,data_18,2);
            cVar5 = GetLE16(data_18);
            CdxStreamRead(s,data_19,2);
            cVar6 = GetLE16(data_19);
            CdxStreamRead(s,data_20,2);
            len = GetLE16(data_20);
            CdxStreamSkip(s,cVar3);
            CdxStreamSkip(s,cVar4);
            CdxStreamSkip(s,cVar5);
            CdxStreamSkip(s,cVar6);
            CdxStreamSkip(s,len);
          }
          else {
            iVar2 = memcmp(guid,stream_bitrate_guid,0x10);
            if (iVar2 == 0) {
              CdxStreamRead(s,data_21,2);
              cVar3 = GetLE16(data_21);
              ctx->totalBitRate = 0;
              for (j = 0; j < (int)cVar3; j = j + 1) {
                CdxStreamRead(s,data_22,2);
                cVar4 = GetLE16(data_22);
                CdxStreamRead(s,data_23,4);
                cVar5 = GetLE32(data_23);
                ctx->stream_bitrates[(int)(cVar4 & 0x7f)] = cVar5;
                ctx->totalBitRate = ctx->totalBitRate + (long)(int)cVar5;
              }
            }
            else {
              iVar2 = memcmp(guid,extended_content_header,0x10);
              if (iVar2 == 0) {
                CdxStreamRead(s,data_24,2);
                cVar3 = GetLE16(data_24);
                for (i_1 = 0; i_1 < (int)cVar3; i_1 = i_1 + 1) {
                  CdxStreamRead(s,data_25,2);
                  cVar4 = GetLE16(data_25);
                  CdxStreamSkip(s,cVar4);
                  CdxStreamRead(s,data_26,2);
                  cVar4 = GetLE16(data_26);
                  CdxStreamRead(s,data_27,2);
                  cVar5 = GetLE16(data_27);
                  if ((int)cVar4 < 2) {
                    CdxStreamSkip(s,cVar5);
                  }
                  else if ((int)cVar4 < 6) {
                    AsfGetValue(s,cVar4);
                  }
                  else {
                    CdxStreamSkip(s,cVar5);
                  }
                }
              }
              else {
                iVar2 = memcmp(guid,metadata_header,0x10);
                if (iVar2 == 0) {
                  CdxStreamRead(s,data_28,2);
                  cVar3 = GetLE16(data_28);
                  for (i = 0; i < (int)cVar3; i = i + 1) {
                    CdxStreamRead(s,data_29,2);
                    GetLE16(data_29);
                    CdxStreamRead(s,data_30,2);
                    GetLE16(data_30);
                    CdxStreamRead(s,data_31,2);
                    cVar4 = GetLE16(data_31);
                    CdxStreamRead(s,data_32,2);
                    GetLE16(data_32);
                    CdxStreamRead(s,data_33,4);
                    cVar5 = GetLE32(data_33);
                    CdxStreamSkip(s,cVar4);
                    CdxStreamRead(s,data_34,2);
                    GetLE16(data_34);
                    CdxStreamSkip(s,cVar5 - 2);
                  }
                }
                else {
                  iVar2 = memcmp(guid,ext_stream_header,0x10);
                  if (iVar2 == 0) {
                    CdxStreamRead(s,data_35,8);
                    GetLE64(data_35);
                    CdxStreamRead(s,data_36,8);
                    GetLE64(data_36);
                    CdxStreamRead(s,data_37,4);
                    cVar3 = GetLE32(data_37);
                    CdxStreamRead(s,data_38,4);
                    GetLE32(data_38);
                    CdxStreamRead(s,data_39,4);
                    GetLE32(data_39);
                    CdxStreamRead(s,data_40,4);
                    GetLE32(data_40);
                    CdxStreamRead(s,data_41,4);
                    GetLE32(data_41);
                    CdxStreamRead(s,data_42,4);
                    GetLE32(data_42);
                    CdxStreamRead(s,data_43,4);
                    GetLE32(data_43);
                    CdxStreamRead(s,data_44,4);
                    GetLE32(data_44);
                    CdxStreamRead(s,data_45,2);
                    cVar4 = GetLE16(data_45);
                    CdxStreamRead(s,data_46,2);
                    GetLE16(data_46);
                    CdxStreamRead(s,data_47,8);
                    GetLE64(data_47);
                    CdxStreamRead(s,data_48,2);
                    cVar5 = GetLE16(data_48);
                    CdxStreamRead(s,data_49,2);
                    cVar6 = GetLE16(data_49);
                    if (cVar4 < 0x80) {
                      bitrate[cVar4] = cVar3;
                    }
                    for (i = 0; i < (int)cVar5; i = i + 1) {
                      CdxStreamRead(s,data_50,2);
                      GetLE16(data_50);
                      CdxStreamRead(s,data_51,2);
                      cVar3 = GetLE16(data_51);
                      CdxStreamSkip(s,cVar3);
                    }
                    for (i = 0; i < (int)cVar6; i = i + 1) {
                      AsfGetGuid(s,&guid);
                      CdxStreamRead(s,data_52,2);
                      GetLE16(data_52);
                      CdxStreamRead(s,data_53,4);
                      cVar3 = GetLE32(data_53);
                      CdxStreamSkip(s,cVar3);
                    }
                  }
                  else {
                    iVar2 = memcmp(guid,head1_guid,0x10);
                    if (iVar2 == 0) {
                      AsfGetGuid(s,&guid);
                      CdxStreamRead(s,data_54,4);
                      GetLE32(data_54);
                      CdxStreamRead(s,data_55,2);
                      GetLE16(data_55);
                    }
                    else {
                      CdxStreamSkip(s,(int)cVar7 - 0x18);
                    }
                  }
                }
              }
            }
          }
        }
      }
      cVar8 = CdxStreamTell(s);
      uVar1 = _pthread_mutex_destroy;
    } while (cVar8 < ctx->fileSize + -1);
    if (_GLOBAL_LOG_LEVEL < 7) {
      cVar8 = CdxStreamTell(s);
      printf("%s: %s <%s:%u>: \x1b[40;31minvalid file (%lld, %lld)\x1b[0m\n",uVar1,"awplayer",
             "AsfReadHeader",0x2ef,cVar8,ctx->fileSize);
    }
  }
  else if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mnot asf format file.\x1b[0m\n",_pthread_mutex_destroy,
           "awplayer","AsfReadHeader",0x21c);
  }
LAB_0011e248:
  for (i = 0; i < ctx->nb_streams; i = i + 1) {
    __ptr = ctx->streams[i];
    if (__ptr != (AsfMediaStreamT *)0x0) {
      if ((__ptr->codec).extradata != (cdx_uint8 *)0x0) {
        free((__ptr->codec).extradata);
        (__ptr->codec).extradata = (cdx_uint8 *)0x0;
      }
      free(__ptr);
    }
    ctx->streams[i] = (AsfMediaStreamT *)0x0;
  }
  return -1;
}

