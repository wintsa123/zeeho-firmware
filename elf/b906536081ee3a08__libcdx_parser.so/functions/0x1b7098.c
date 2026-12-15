// 功能：功能未能确认；可见对 CdxStreamSize、Flac_GetInfo_GetBsInByte 的调用。
// rea decompile_all
// name: FlacInit
// address: 0x1b7098
// body: available
// range: 0x1b7098-0x1b7c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FlacInit(CdxParserT *flac_impl)

{
  cdx_int32 cVar1;
  uint uVar2;
  CdxParserTypeE CVar3;
  cdx_int32 cVar4;
  cdx_bool cVar5;
  cdx_int64 cVar6;
  CdxStreamT *cdxStream_00;
  undefined8 *__s;
  CdxParserOpsS *pCVar7;
  int iVar8;
  CdxParserT *flac_impl_local;
  CdxPacketT packet;
  cdx_uint8 buffer_head8 [8];
  cdx_int64 TempData;
  cdx_int32 data;
  cdx_int32 blocklen;
  cdx_int32 blocktype;
  CdxStreamT *cdxStream;
  FlacParserImplS *impl;
  cdx_int32 readlen;
  cdx_int32 buf_end;
  cdx_int64 metadata_off;
  cdx_uint8 *buffer;
  cdx_int32 retval;
  cdx_int64 totalsamples;
  cdx_int32 headlen;
  cdx_int32 lastblock;
  cdx_int64 syncoff;
  cdx_int32 buf_ptr;
  
  buf_ptr = 0;
  cVar6 = CdxStreamSize(*(CdxStreamT **)(flac_impl + 1));
  *(cdx_int64 *)(flac_impl + 5) = cVar6;
  cdxStream_00 = *(CdxStreamT **)(flac_impl + 1);
  if (-1 < *(long *)(flac_impl + 5)) {
    cVar1 = Flac_GetInfo_GetBsInByte(4,cdxStream_00);
    flac_impl[5].ops = (CdxParserOpsS *)((long)&(flac_impl[5].ops)->control + 4);
    if (-1 < cVar1) {
      if (cVar1 == 0x664c6143) {
        lastblock = 0;
        totalsamples = 0;
        while (lastblock == 0) {
          uVar2 = Flac_GetInfo_GetBsInByte(1,cdxStream_00);
          flac_impl[5].ops = (CdxParserOpsS *)((long)&(flac_impl[5].ops)->control + 1);
          if ((int)uVar2 < 0) goto LAB_001b7bd4;
          cVar1 = Flac_GetInfo_GetBsInByte(3,cdxStream_00);
          flac_impl[5].ops = (CdxParserOpsS *)((long)&(flac_impl[5].ops)->control + 3);
          if (cVar1 < 0) goto LAB_001b7bd4;
          lastblock = (int)uVar2 >> 7 & 1;
          if ((uVar2 & 0x7f) == 0) {
            __s = malloc((long)(cVar1 + 0x14));
            memset(__s,0,(long)(cVar1 + 0x14));
            cVar6 = CdxStreamTell(*(CdxStreamT **)(flac_impl + 1));
            CdxStreamRead(*(CdxStreamT **)(flac_impl + 1),__s + 1,cVar1);
            *__s = CONCAT17((char)cVar1,
                            CONCAT16((char)((uint)cVar1 >> 8),
                                     CONCAT15((char)((uint)cVar1 >> 0x10),0x43614c66)));
            *(undefined1 *)((long)__s + (long)(cVar1 + 8)) = 0x81;
            CdxStreamSeek(*(CdxStreamT **)(flac_impl + 1),cVar6,0);
            *(undefined8 **)(flac_impl + 0xd) = __s;
            *(cdx_int32 *)&flac_impl[0xd].ops = cVar1 + 0xc;
            uVar2 = Flac_GetInfo_GetBsInByte(2,cdxStream_00);
            if ((int)uVar2 < 0) goto LAB_001b7bd4;
            *(uint *)&flac_impl[7].field_0x4 = uVar2 & 0xffff;
            flac_impl[5].ops = (CdxParserOpsS *)((long)&(flac_impl[5].ops)->control + 2);
            CVar3 = Flac_GetInfo_GetBsInByte(2,cdxStream_00);
            if (CVar3 < CDX_PARSER_MOV) goto LAB_001b7bd4;
            flac_impl[7].type = CVar3 & 0xffff;
            flac_impl[5].ops = (CdxParserOpsS *)((long)&(flac_impl[5].ops)->control + 2);
            uVar2 = Flac_GetInfo_GetBsInByte(3,cdxStream_00);
            if ((int)uVar2 < 0) goto LAB_001b7bd4;
            *(uint *)((long)&flac_impl[7].ops + 4) = uVar2 & 0xffffff;
            flac_impl[5].ops = (CdxParserOpsS *)((long)&(flac_impl[5].ops)->control + 3);
            uVar2 = Flac_GetInfo_GetBsInByte(3,cdxStream_00);
            if ((int)uVar2 < 0) goto LAB_001b7bd4;
            *(uint *)&flac_impl[7].ops = uVar2 & 0xffffff;
            if (*(int *)&flac_impl[7].ops < 0x41) {
              *(undefined4 *)&flac_impl[7].ops = 0x5000;
            }
            *(int *)&flac_impl[7].ops = *(int *)&flac_impl[7].ops * 3;
            flac_impl[5].ops = (CdxParserOpsS *)((long)&(flac_impl[5].ops)->control + 3);
            uVar2 = Flac_GetInfo_GetBsInByte(4,cdxStream_00);
            flac_impl[5].ops = (CdxParserOpsS *)((long)&(flac_impl[5].ops)->control + 4);
            if ((int)uVar2 < 0) goto LAB_001b7bd4;
            flac_impl[8].type = uVar2 >> 0xc;
            *(uint *)&flac_impl[8].field_0x4 = ((int)uVar2 >> 9 & 7U) + 1;
            iVar8 = *(int *)&flac_impl[8].field_0x4;
            if (2 < iVar8) {
              iVar8 = 2;
            }
            *(int *)&flac_impl[8].field_0x4 = iVar8;
            *(uint *)&flac_impl[8].ops = ((int)uVar2 >> 4 & 0x1fU) + 1;
            cVar4 = Flac_GetInfo_GetBsInByte(4,cdxStream_00);
            if (cVar4 < 0) goto LAB_001b7bd4;
            flac_impl[5].ops = (CdxParserOpsS *)((long)&(flac_impl[5].ops)->control + 4);
            totalsamples = ((ulong)uVar2 & 0xf) << 0x20 | (long)cVar4;
            *(cdx_int64 *)(flac_impl + 9) = totalsamples;
            if (*(long *)(flac_impl + 9) == 0) {
              *(undefined1 *)&flac_impl[9].ops = 1;
            }
            iVar8 = 0;
            if ((long)flac_impl[8].type != 0) {
              iVar8 = (int)((totalsamples * 1000) / (long)flac_impl[8].type);
            }
            flac_impl[1].ops = (CdxParserOpsS *)(long)iVar8;
            CdxStreamSeek(cdxStream_00,(long)(cVar1 + -0x12),1);
            flac_impl[5].ops =
                 (CdxParserOpsS *)((long)&(flac_impl[5].ops)->control + (long)(cVar1 + -0x12));
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: impl->ulDuration=%lldms\n",_pthread_join,"CdxFlacParser",
                     "FlacInit",0x2b6,(longlong)flac_impl[1].ops);
            }
          }
          else if ((uVar2 & 0x7f) == 4) {
            CdxStreamSeek(cdxStream_00,(long)cVar1,1);
            flac_impl[5].ops = (CdxParserOpsS *)((long)&(flac_impl[5].ops)->control + (long)cVar1);
          }
          else {
            CdxStreamSeek(cdxStream_00,(long)cVar1,1);
            flac_impl[5].ops = (CdxParserOpsS *)((long)&(flac_impl[5].ops)->control + (long)cVar1);
          }
        }
        *(int *)((long)&flac_impl[8].ops + 4) =
             (int)(((double)*(long *)(flac_impl + 5) * 8.0) /
                  ((double)totalsamples / (double)flac_impl[8].type));
      }
      pCVar7 = malloc((long)(*(int *)&flac_impl[7].ops + 10));
      flac_impl[0xc].ops = pCVar7;
      memset(flac_impl[0xc].ops,0,(long)(*(int *)&flac_impl[7].ops + 10));
      cVar1 = CdxStreamRead(*(CdxStreamT **)(flac_impl + 1),flac_impl[0xc].ops,
                            *(int *)&flac_impl[7].ops + 2);
      cVar6 = CdxStreamTell(*(CdxStreamT **)(flac_impl + 1));
      if (cVar6 != *(long *)(flac_impl + 5)) {
        if (cVar1 < *(int *)&flac_impl[7].ops + 2) {
          printf("%s: %s <%s:%u>: \x1b[40;31mFirst frame data not enough, failure and out!\x1b[0m\n"
                 ,_pthread_mutex_destroy,"CdxFlacParser","FlacInit",0x2dd);
          if (flac_impl[0xc].ops != (CdxParserOpsS *)0x0) {
            free(flac_impl[0xc].ops);
            flac_impl[0xc].ops = (CdxParserOpsS *)0x0;
          }
          CdxStreamSeek(cdxStream_00,0,0);
          goto LAB_001b7bd4;
        }
        cVar5 = read_frame_header_((cdx_uint8 *)flac_impl[0xc].ops,(FlacParserImplS *)flac_impl);
        if (cVar5 == 0) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: After seek is not right header,we need resync!\n",_pthread_join,
                   "CdxFlacParser","FlacInit",0x2e8);
          }
LAB_001b7880:
          do {
            iVar8 = buf_ptr;
            buf_ptr = iVar8 + 1;
            if (iVar8 + 3 < cVar1) {
              if ((CONCAT11(*(undefined1 *)((long)&(flac_impl[0xc].ops)->control + (long)buf_ptr),
                            *(undefined1 *)
                             ((long)&(flac_impl[0xc].ops)->control + (long)buf_ptr + 1)) & 0xfffe)
                  != 0xfff8) goto LAB_001b7880;
            }
            if (cVar1 <= iVar8 + 3) {
              printf("%s: %s <%s:%u>: \x1b[40;31mSync out of range, fail to open flac parser\x1b[0m\n"
                     ,_pthread_mutex_destroy,"CdxFlacParser","FlacInit",0x2f4);
              goto LAB_001b7bd4;
            }
            cVar5 = read_frame_header_((cdx_uint8 *)
                                       ((long)&(flac_impl[0xc].ops)->control + (long)buf_ptr),
                                       (FlacParserImplS *)flac_impl);
          } while (cVar5 == 0);
          printf("%s: %s <%s:%u>: \x1b[40;31mfind a valid frameheader, break out \x1b[0m\n",
                 _pthread_mutex_destroy,"CdxFlacParser","FlacInit",0x2f9);
        }
      }
      *(CdxParserOpsS **)(flac_impl + 6) = flac_impl[5].ops;
      CdxStreamSeek(cdxStream_00,*(cdx_int64 *)(flac_impl + 6),0);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: impl->extradata_size : %d, impl->extradata : %p, impl->file_offset :%lld\n"
               ,_pthread_join,"CdxFlacParser","FlacInit",0x303,*(int *)&flac_impl[0xd].ops,
               *(void **)(flac_impl + 0xd),(longlong)flac_impl[5].ops);
      }
      *(undefined4 *)&flac_impl[6].ops = 0;
      if (*(char *)&flac_impl[9].ops != '\0') {
        while( true ) {
          memset(&packet,0,0x50);
          cVar1 = CdxParserPrefetch(flac_impl,&packet);
          if (cVar1 != 0) break;
          if (packet.type == 1) {
            *(long *)(flac_impl + 9) =
                 *(long *)(flac_impl + 9) + (long)*(int *)((long)&flac_impl[10].ops + 4);
          }
          flac_impl[5].ops =
               (CdxParserOpsS *)((long)&(flac_impl[5].ops)->control + (long)packet.length);
          CdxStreamSeek(*(CdxStreamT **)(flac_impl + 1),(cdx_int64)flac_impl[5].ops,0);
        }
        printf("%s: %s <%s:%u>: CdxParserPrefetch != 0\n",_MD5_Final,"CdxFlacParser","FlacInit",
               0x312);
        *(undefined8 *)(flac_impl + 10) = 0;
        flac_impl[5].ops = *(CdxParserOpsS **)(flac_impl + 6);
        pCVar7 = (CdxParserOpsS *)0x0;
        if ((long)flac_impl[8].type != 0) {
          pCVar7 = (CdxParserOpsS *)((*(long *)(flac_impl + 9) * 1000) / (long)flac_impl[8].type);
        }
        flac_impl[1].ops = pCVar7;
        printf("%s: %s <%s:%u>: \x1b[40;31mfinal impl->ulDuration=%lldms\x1b[0m\n",
               _pthread_mutex_destroy,"CdxFlacParser","FlacInit",800,flac_impl[1].ops);
      }
      CdxStreamSeek(cdxStream_00,*(cdx_int64 *)(flac_impl + 6),0);
      pthread_cond_signal((pthread_cond_t *)(flac_impl + 2));
      return 0;
    }
  }
LAB_001b7bd4:
  printf("%s: %s <%s:%u>: \x1b[40;31mFlacOpenThread fail!!!\x1b[0m\n",_pthread_mutex_destroy,
         "CdxFlacParser","FlacInit",0x328);
  *(undefined4 *)&flac_impl[6].ops = 2;
  pthread_cond_signal((pthread_cond_t *)(flac_impl + 2));
  return -1;
}

