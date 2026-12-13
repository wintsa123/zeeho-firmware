// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: e843419@0022_0000018b_dee8
// address: 0x16bf14
// body: available
// range: 0x16bf14-0x16bf1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 e843419_0022_0000018b_dee8(uint *param_1)

{
  cdx_int32 cVar1;
  undefined8 uVar2;
  long unaff_x29;
  
  if (*param_1 < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mmTSParser->endPosFlag != 0\x1b[0m\n",_pthread_mutex_destroy,
           "awplayer","TSInit",0x168b);
  }
  *(undefined4 *)(*(long *)(unaff_x29 + 0x100) + 0x14) = *(undefined4 *)(unaff_x29 + 0x14c);
  *(undefined4 *)(*(long *)(unaff_x29 + 0x100) + 0x18) = *(undefined4 *)(unaff_x29 + 0x148);
  *(int *)(*(long *)(unaff_x29 + 0x100) + 0xc) =
       *(int *)(*(long *)(unaff_x29 + 0x100) + 0x10) - *(int *)(*(long *)(unaff_x29 + 0x100) + 0x14)
  ;
  *(undefined8 *)(*(long *)(unaff_x29 + 0x110) + 0x100) = 0;
  *(undefined8 *)(*(long *)(unaff_x29 + 0x110) + 0x120) = 0;
  *(undefined4 *)(unaff_x29 + 0x120) = 0;
  if ((*(int *)(*(long *)(unaff_x29 + 0x110) + 0x17c) < 2) &&
     (*(long *)(*(long *)(unaff_x29 + 0x110) + 0x158) != 0)) {
    while (*(int *)(*(long *)(unaff_x29 + 0x110) + 0x21f4) == 0) {
      cVar1 = GetEs(*(TSParser **)(unaff_x29 + 0x110),(CdxPacketT *)(unaff_x29 + 0x40));
      *(cdx_int32 *)(unaff_x29 + 0xfc) = cVar1;
      if (*(int *)(unaff_x29 + 0xfc) < 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: GetEs fail, may be EOS\n",_usleep,"awplayer","TSInit",0x16a1);
        }
        goto LAB_001693cc;
      }
      *(undefined8 *)(unaff_x29 + 0xb0) = *(undefined8 *)(*(long *)(unaff_x29 + 0x110) + 0x120);
      if ((*(int *)(unaff_x29 + 0x120) == 0) &&
         (((*(int *)(*(long *)(unaff_x29 + 0xb0) + 0xc4) == 0 ||
           (*(int *)(*(long *)(unaff_x29 + 0xb0) + 0xc4) == 1)) ||
          (*(int *)(*(long *)(unaff_x29 + 0xb0) + 0xc4) == 2)))) {
        *(undefined8 *)(*(long *)(unaff_x29 + 0x110) + 0x5c18) = *(undefined8 *)(unaff_x29 + 0x58);
        *(undefined4 *)(unaff_x29 + 0x120) = 1;
      }
      if ((*(int *)(*(long *)(unaff_x29 + 0xb0) + 0xc4) == 0) &&
         (*(long *)(unaff_x29 + 0xb0) == *(long *)(*(long *)(unaff_x29 + 0x110) + 0x158))) {
        if (*(uint *)(*(long *)(unaff_x29 + 0xb0) + 0x120) <
            (uint)(*(int *)(unaff_x29 + 0x6c) + *(int *)(*(long *)(unaff_x29 + 0xb0) + 0x124))) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mProbeStream size too big\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","TSInit",0x16b1);
          }
          *(undefined8 *)(*(long *)(unaff_x29 + 0x110) + 0x120) = 0;
          goto LAB_001693cc;
        }
        *(ulong *)(unaff_x29 + 0xa8) =
             *(long *)(*(long *)(unaff_x29 + 0xb0) + 0x118) +
             (ulong)*(uint *)(*(long *)(unaff_x29 + 0xb0) + 0x124);
        memcpy(*(void **)(unaff_x29 + 0xa8),*(void **)(*(long *)(unaff_x29 + 0xb0) + 0x90),
               (long)*(int *)(unaff_x29 + 0x6c));
        *(int *)(*(long *)(unaff_x29 + 0xb0) + 0x124) =
             *(int *)(*(long *)(unaff_x29 + 0xb0) + 0x124) + *(int *)(unaff_x29 + 0x6c);
        *(undefined8 *)(*(long *)(unaff_x29 + 0x110) + 0x120) = 0;
        cVar1 = ProbeVideoSpecificData
                          ((VideoStreamInfo_conflict *)(*(long *)(unaff_x29 + 0x110) + 0x5bd8),
                           *(cdx_uint8 **)(*(long *)(unaff_x29 + 0xb0) + 0x118),
                           *(cdx_uint32 *)(*(long *)(unaff_x29 + 0xb0) + 0x124),
                           *(cdx_uint32 *)(*(long *)(unaff_x29 + 0xb0) + 200),CDX_PARSER_TS);
        *(cdx_int32 *)(unaff_x29 + 0xa4) = cVar1;
        if (*(int *)(unaff_x29 + 0xa4) == -3) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mprobeVideoSpecificData error\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","TSInit",0x16cd);
          }
          goto LAB_001693cc;
        }
        if (*(int *)(unaff_x29 + 0xa4) == 1) goto LAB_001693cc;
        if (*(int *)(unaff_x29 + 0xa4) == -2) {
          *(undefined4 *)(*(long *)(unaff_x29 + 0xb0) + 0x124) = 0;
        }
        else if ((*(int *)(unaff_x29 + 0xa4) != -1) && (_GLOBAL_LOG_LEVEL < 7)) {
          printf("%s: %s <%s:%u>: \x1b[40;31mprobeVideoSpecificData (%d), it is unknown.\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","TSInit",0x16e0,
                 (ulong)*(uint *)(unaff_x29 + 0xa4));
        }
      }
      else {
        *(undefined8 *)(*(long *)(unaff_x29 + 0x110) + 0x120) = 0;
      }
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mPSR_USER_CANCEL\x1b[0m\n",_pthread_mutex_destroy,"awplayer"
             ,"TSInit",0x169b);
    }
    *(undefined4 *)(*(long *)(unaff_x29 + 0x110) + 0x21f8) = 2;
    pthread_mutex_lock((pthread_mutex_t *)(*(long *)(unaff_x29 + 0x110) + 0x2190));
    *(undefined4 *)(*(long *)(unaff_x29 + 0x110) + 0x218c) = 1;
    pthread_mutex_unlock((pthread_mutex_t *)(*(long *)(unaff_x29 + 0x110) + 0x2190));
    pthread_cond_signal((pthread_cond_t *)(*(long *)(unaff_x29 + 0x110) + 0x21c0));
    uVar2 = 0xffffffff;
  }
  else {
LAB_001693cc:
    if (*(int *)(*(long *)(unaff_x29 + 0x110) + 0x5bd0) == 0) {
      *(undefined4 *)(*(long *)(unaff_x29 + 0x100) + 0x14) = 0;
      *(undefined4 *)(*(long *)(unaff_x29 + 0x100) + 0x18) = *(undefined4 *)(unaff_x29 + 0x148);
      *(int *)(*(long *)(unaff_x29 + 0x100) + 0xc) =
           *(int *)(*(long *)(unaff_x29 + 0x100) + 0x10) -
           *(int *)(*(long *)(unaff_x29 + 0x100) + 0x14);
      ResetStreamsInProgram(*(Program **)(*(long *)(unaff_x29 + 0x110) + 0x180));
      ResetPSISection(*(TSParser **)(unaff_x29 + 0x110));
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: mCacheBuffer->endPos != -1\n",_usleep,"awplayer","TSInit",0x1708);
      }
      *(undefined8 *)(unaff_x29 + 0x138) = *(undefined8 *)(*(long *)(unaff_x29 + 0x110) + 0x180);
      *(undefined8 *)(unaff_x29 + 0x98) = *(undefined8 *)(*(long *)(unaff_x29 + 0x138) + 0x20);
      *(undefined8 *)(unaff_x29 + 0x118) = *(undefined8 *)(unaff_x29 + 0x98);
      while (*(long *)(unaff_x29 + 0x118) != *(long *)(unaff_x29 + 0x138) + 0x20) {
        if ((*(long *)(*(long *)(unaff_x29 + 0x118) + 0x118) != 0) && (_GLOBAL_LOG_LEVEL < 4)) {
          printf("%s: %s <%s:%u>: stream->probeBufSize(%u), stream->probeDataSize(%u)\n",_MD5_Final,
                 "awplayer","TSInit",0x1711,(ulong)*(uint *)(*(long *)(unaff_x29 + 0x118) + 0x120),
                 (ulong)*(uint *)(*(long *)(unaff_x29 + 0x118) + 0x124));
        }
        *(undefined8 *)(unaff_x29 + 0x90) = **(undefined8 **)(unaff_x29 + 0x118);
        *(undefined8 *)(unaff_x29 + 0x118) = *(undefined8 *)(unaff_x29 + 0x90);
      }
      *(ulong *)(unaff_x29 + 0x28) = (ulong)*(uint *)(unaff_x29 + 0x14c);
      cVar1 = TSControl(*(CdxParserT **)(unaff_x29 + 0x110),9,(void *)(unaff_x29 + 0x28));
      *(cdx_int32 *)(unaff_x29 + 0xfc) = cVar1;
      if ((*(int *)(unaff_x29 + 0xfc) < 0) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: CDX_PSR_CMD_STREAM_SEEK fail.\n",_usleep,"awplayer","TSInit",0x171a)
        ;
      }
    }
    *(undefined8 *)(*(long *)(unaff_x29 + 0x110) + 0x100) = 0;
    SetMediaInfo(*(TSParser **)(unaff_x29 + 0x110),
                 (CdxMediaInfoT *)(*(long *)(unaff_x29 + 0x110) + 0x2200));
    PrintTsStatus(*(TSParser **)(unaff_x29 + 0x110));
    *(undefined8 *)(*(long *)(unaff_x29 + 0x110) + 0x120) = 0;
    *(undefined4 *)(*(long *)(unaff_x29 + 0x110) + 0x21f8) = 0;
    pthread_mutex_lock((pthread_mutex_t *)(*(long *)(unaff_x29 + 0x110) + 0x2190));
    *(undefined4 *)(*(long *)(unaff_x29 + 0x110) + 0x218c) = 1;
    pthread_mutex_unlock((pthread_mutex_t *)(*(long *)(unaff_x29 + 0x110) + 0x2190));
    pthread_cond_signal((pthread_cond_t *)(*(long *)(unaff_x29 + 0x110) + 0x21c0));
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: TSOpenThread success\n",_pthread_join,"awplayer","TSInit",0x1731);
    }
    uVar2 = 0;
  }
  return uVar2;
}

