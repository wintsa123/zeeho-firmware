// 功能：解析 ProgramMap。
// rea decompile_all
// name: parseProgramMap
// address: 0x161408
// body: available
// range: 0x161408-0x161caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

status_t parseProgramMap(Program *program,CdxBitReaderT *br)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  Stream *pSVar6;
  long lVar7;
  CdxBitReaderT *br_local;
  Program *program_local;
  cdx_uint8 len_1;
  cdx_uint8 *data_1;
  int eninfo_valid;
  int nES_info_length;
  uint elementaryPID;
  uint stream_type;
  CdxListNodeS *__mptr_2;
  uint tmp_2;
  CdxListNodeS *__mptr_1;
  CdxListNodeS *__mptr;
  cdx_uint8 len;
  cdx_uint8 *data;
  uint tmp_1;
  uint tmp;
  uint current_next_indicator;
  uint version_number;
  uint program_number;
  uint section_length;
  uint temp;
  uint table_id;
  Stream *nextStream;
  Stream *posStream;
  uint nInfo_bytes_remaining;
  Stream *stream;
  int nInfoBytesRemaining;
  uint program_info_length;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: parseProgramMap\n",_pthread_join,"awplayer","parseProgramMap",0x993);
  }
  iVar3 = CdxBitReaderGetBits(br,8);
  if (iVar3 == 2) {
    CdxBitReaderGetBits(br,1);
    iVar3 = CdxBitReaderGetBits(br,1);
    if ((iVar3 != 0) && (_GLOBAL_LOG_LEVEL < 4)) {
      printf("%s: %s <%s:%u>: CDX_CHECK(%s) failed.\n",_MD5_Final,"awplayer","parseProgramMap",0x9a4
             ,"0");
    }
    CdxBitReaderGetBits(br,2);
    uVar4 = CdxBitReaderGetBits(br,0xc);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:   section_length = %u\n",_pthread_join,"awplayer","parseProgramMap",
             0x9a9,uVar4);
    }
    uVar5 = CdxBitReaderGetBits(br,0x10);
    if (program->mProgramNumber == -1) {
      program->mProgramNumber = uVar5;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:   program_number = %u\n",_pthread_join,"awplayer","parseProgramMap",
             0x9b1,uVar5);
    }
    CdxBitReaderGetBits(br,2);
    uVar5 = CdxBitReaderGetBits(br,5);
    iVar3 = CdxBitReaderGetBits(br,1);
    if ((((uVar5 != program->version_number) ||
         (((program->mTSParser->bdFlag < 2 &&
           (pSVar6 = VideoInProgram(program), pSVar6 == (Stream *)0x0)) &&
          (pSVar6 = AudioInProgram(program), pSVar6 == (Stream *)0x0)))) && (iVar3 != 0)) ||
       (program->mTSParser->b_hls_discontinue != 0)) {
      if ((uVar5 < program->version_number) && (program->version_number != 0xffffffff)) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: valid PMT version should increse. program->version_number(%d), version_number(%d)\n"
                 ,_usleep,"awplayer","parseProgramMap",0x9c5,program->version_number,uVar5);
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: program->version_number(%d), version_number(%d)\n",_pthread_join,
                 "awplayer","parseProgramMap",0x9ca,program->version_number,uVar5);
        }
        program->version_number = uVar5;
        program->mTSParser->needUpdateProgram = 1;
        CdxBitReaderGetBits(br,8);
        CdxBitReaderGetBits(br,8);
        CdxBitReaderGetBits(br,3);
        CdxBitReaderGetBits(br,0xd);
        CdxBitReaderGetBits(br,4);
        program_info_length = CdxBitReaderGetBits(br,0xc);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:   program_info_length = %u\n",_pthread_join,"awplayer",
                 "parseProgramMap",0x9e0,program_info_length);
        }
        nInfoBytesRemaining = (uVar4 - program_info_length) + -0xd;
        for (; 1 < program_info_length; program_info_length = (program_info_length - bVar2) - 2) {
          lVar7 = CdxBitReaderData(br);
          bVar2 = *(byte *)(lVar7 + 1);
          if (program_info_length - 2 < (uint)bVar2) break;
          parseDescriptor(br,program);
        }
        CdxBitReaderSkipBits(br,program_info_length << 3);
        for (; 0 < nInfoBytesRemaining; nInfoBytesRemaining = nInfoBytesRemaining - (uVar4 + 5)) {
          if (nInfoBytesRemaining < 5) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mnInfoBytesRemaining < 5\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","parseProgramMap",0xa48);
              return OK;
            }
            return OK;
          }
          uVar4 = CdxBitReaderGetBits(br,8);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>:     stream_type = 0x%02x\n",_pthread_join,"awplayer",
                   "parseProgramMap",0xa4d,uVar4);
          }
          CdxBitReaderGetBits(br,3);
          uVar5 = CdxBitReaderGetBits(br,0xd);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>:     elementary_PID = 0x%04x\n",_pthread_join,"awplayer",
                   "parseProgramMap",0xa52,uVar5);
          }
          stream = findStreamByPID(program,uVar5);
          if (stream == (Stream *)0x0) {
            SetStream(program,uVar5,uVar4);
            stream = findStreamByPID(program,uVar5);
          }
          else if (stream->mStreamType != uVar4) {
            DestroyStream(stream);
            SetStream(program,uVar5,uVar4);
            stream = findStreamByPID(program,uVar5);
          }
          stream->existInNewPmt = 1;
          CdxBitReaderGetBits(br,4);
          uVar4 = CdxBitReaderGetBits(br,0xc);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>:     nES_info_length = %u, nInfoBytesRemaining = %u\n",
                   _pthread_join,"awplayer","parseProgramMap",0xa71,uVar4,nInfoBytesRemaining);
          }
          bVar1 = (int)uVar4 <= nInfoBytesRemaining + -5;
          if ((!bVar1) && (_GLOBAL_LOG_LEVEL < 7)) {
            printf("%s: %s <%s:%u>: \x1b[40;31mnES_info_length invalid\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","parseProgramMap",0xa76);
          }
          nInfo_bytes_remaining = uVar4;
          while ((1 < nInfo_bytes_remaining && (bVar1))) {
            lVar7 = CdxBitReaderData(br);
            bVar2 = *(byte *)(lVar7 + 1);
            if (nInfo_bytes_remaining - 2 < (uint)bVar2) break;
            parseDescriptor(br,stream);
            nInfo_bytes_remaining = (nInfo_bytes_remaining - bVar2) - 2;
          }
          if (bVar1) {
            CdxBitReaderSkipBits(br,nInfo_bytes_remaining << 3);
          }
          VerifyStream(stream,0);
        }
        posStream = (Stream *)(program->mStreams).head;
        nextStream = (Stream *)(posStream->node).next;
        while (posStream != (Stream *)&program->mStreams) {
          if (posStream->existInNewPmt == 0) {
            DestroyStream(posStream);
          }
          else {
            posStream->existInNewPmt = 0;
          }
          if (((posStream->mStreamType == 6) && (posStream->codec_id == 0x116)) &&
             (1 < program->videoCount)) {
            DestroyStream(posStream);
          }
          posStream = nextStream;
          nextStream = (Stream *)(nextStream->node).next;
        }
        CdxBitReaderGetBits(br,0x20);
      }
    }
  }
  else if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mshould not be here.\x1b[0m\n",_pthread_mutex_destroy,
           "awplayer","parseProgramMap",0x998);
  }
  return OK;
}

