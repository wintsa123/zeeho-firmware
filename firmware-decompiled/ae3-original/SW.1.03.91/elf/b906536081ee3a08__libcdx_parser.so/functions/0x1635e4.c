// 功能：功能未能确认；可见对 VideoInProgram、MinorVideoInProgram 的调用。
// rea decompile_all
// name: SelectProgram
// address: 0x1635e4
// body: available
// range: 0x1635e4-0x16438b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 SelectProgram(TSParser *mTSParser)

{
  bool bVar1;
  cdx_int32 cVar2;
  Program *pPVar3;
  Stream *pSVar4;
  TSParser *mTSParser_local;
  CdxListNodeS *__mptr_25;
  CdxListNodeS *__mptr_27;
  CdxListNodeS *__mptr_29;
  CdxListNodeS *__mptr_28;
  CdxListNodeS *__mptr_26;
  CdxListNodeS *__mptr_24;
  CdxListNodeS *__mptr_23;
  CdxListNodeS *__mptr_6;
  CdxListNodeS *__mptr_5;
  CdxListNodeS *__mptr_4;
  CdxListNodeS *__mptr_3;
  CdxListNodeS *__mptr_2;
  CdxListNodeS *__mptr_1;
  CdxListNodeS *__mptr;
  CdxListNodeS *__mptr_9;
  CdxListNodeS *__mptr_8;
  CdxListNodeS *__mptr_12;
  CdxListNodeS *__mptr_11;
  CdxListNodeS *__mptr_10;
  CdxListNodeS *__mptr_15;
  CdxListNodeS *__mptr_14;
  CdxListNodeS *__mptr_13;
  CdxListNodeS *__mptr_20;
  CdxListNodeS *__mptr_19;
  CdxListNodeS *__mptr_18;
  CdxListNodeS *__mptr_17;
  CdxListNodeS *__mptr_16;
  CdxListNodeS *__mptr_22;
  CdxListNodeS *__mptr_21;
  CdxListNodeS *__mptr_7;
  cdx_int64 diff;
  cdx_uint64 minDiff;
  Stream *selectStream;
  cdx_int32 allStreamHasFirstPTS;
  cdx_int32 flag;
  Stream *nextStream;
  Stream *stream;
  Program *tmpProgram;
  Program *nextProgram;
  Program *program;
  
  if (1 < mTSParser->mProgramCount) {
    for (program = (Program *)(mTSParser->mPrograms).head;
        program != (Program *)&mTSParser->mPrograms; program = (Program *)(program->node).next) {
      pSVar4 = VideoInProgram(program);
      if (pSVar4 != (Stream *)0x0) {
        mTSParser->hasVideo = 1;
        mTSParser->curVideo = pSVar4;
        pSVar4 = MinorVideoInProgram(program);
        if (pSVar4 != (Stream *)0x0) {
          mTSParser->hasMinorVideo = 1;
          mTSParser->curMinorVideo = pSVar4;
        }
        pSVar4 = AudioInProgram(program);
        if (pSVar4 != (Stream *)0x0) {
          mTSParser->hasAudio = 1;
        }
        pSVar4 = SubtitleInProgram(program);
        if (pSVar4 != (Stream *)0x0) {
          mTSParser->hasSubtitle = 1;
        }
        pSVar4 = MetaDataInProgram(program);
        if (pSVar4 != (Stream *)0x0) {
          mTSParser->hasMetadata = 1;
        }
        break;
      }
    }
    if (mTSParser->hasVideo == 0) {
      for (program = (Program *)(mTSParser->mPrograms).head;
          program != (Program *)&mTSParser->mPrograms; program = (Program *)(program->node).next) {
        pSVar4 = AudioInProgram(program);
        if (pSVar4 != (Stream *)0x0) {
          mTSParser->hasAudio = 1;
          break;
        }
      }
    }
    if ((mTSParser->hasVideo == 0) && (mTSParser->hasAudio == 0)) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: hasVideo == 0 && hasAudio == 0 ?!\n",_usleep,"awplayer",
               "SelectProgram",0xde2);
      }
      return -1;
    }
    mTSParser->curProgram = program;
    program = (Program *)(mTSParser->mPrograms).head;
    nextProgram = (Program *)(program->node).next;
    while (program != (Program *)&mTSParser->mPrograms) {
      if (program != mTSParser->curProgram) {
        DestroyProgram(program);
      }
      program = nextProgram;
      nextProgram = (Program *)(nextProgram->node).next;
    }
    goto LAB_00164108;
  }
  pPVar3 = (Program *)(mTSParser->mPrograms).head;
  bVar1 = false;
  if (mTSParser->bdFlag != 0) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: mTSParser->bdFlag = %d\n",_pthread_join,"awplayer","SelectProgram",
             0xdf5,mTSParser->bdFlag);
    }
    if (mTSParser->bdFlag == 1) {
      for (stream = (Stream *)(pPVar3->mStreams).head; stream != (Stream *)&pPVar3->mStreams;
          stream = (Stream *)(stream->node).next) {
        if (((stream->mMediaType != TYPE_VIDEO) || (stream->mStreamType == 0x20)) || (bVar1)) {
          if (stream->mMediaType == TYPE_AUDIO) {
            mTSParser->hasAudio = 1;
          }
          else if (stream->mMediaType == TYPE_SUBS) {
            mTSParser->hasSubtitle = 1;
          }
          else if (stream->mMediaType == TYPE_META) {
            mTSParser->hasMetadata = 1;
          }
          else if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: stream->mMediaType == TYPE_UNKNOWN\n",_usleep,"awplayer",
                   "SelectProgram",0xe10);
          }
        }
        else {
          mTSParser->hasVideo = 1;
          mTSParser->curVideo = stream;
          bVar1 = true;
        }
      }
    }
    else if (mTSParser->bdFlag == 2) {
      stream = (Stream *)(pPVar3->mStreams).head;
      nextStream = (Stream *)(stream->node).next;
      while (stream != (Stream *)&pPVar3->mStreams) {
        if (((stream->mMediaType != TYPE_VIDEO) || (stream->mStreamType != 0x20)) || (bVar1)) {
          DestroyStream(stream);
        }
        else {
          mTSParser->hasMinorVideo = 1;
          mTSParser->curMinorVideo = stream;
          bVar1 = true;
        }
        stream = nextStream;
        nextStream = (Stream *)(nextStream->node).next;
      }
    }
    mTSParser->curProgram = pPVar3;
    goto LAB_00164108;
  }
  if ((pPVar3->videoCount == 0) && (pPVar3->audioCount == 0)) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: hasVideo == 0 && hasAudio == 0 ?!\n",_usleep,"awplayer",
             "SelectProgram",0xe30);
    }
    return -1;
  }
  if ((pPVar3->videoCount != 0) && (pSVar4 = VideoInProgram(pPVar3), pSVar4 != (Stream *)0x0)) {
    mTSParser->hasVideo = 1;
    mTSParser->curVideo = pSVar4;
  }
  if (mTSParser->hasVideo == 0) {
    stream = (Stream *)(pPVar3->mStreams).head;
    nextStream = (Stream *)(stream->node).next;
    while (stream != (Stream *)&pPVar3->mStreams) {
      if (mTSParser->autoGuess == 2) {
        if ((stream->mMediaType == TYPE_AUDIO) && (mTSParser->hasAudio == 0)) {
          mTSParser->hasAudio = 1;
        }
        else {
          DestroyStream(stream);
        }
      }
      else if (stream->mMediaType == TYPE_AUDIO) {
        mTSParser->hasAudio = 1;
      }
      else {
        DestroyStream(stream);
      }
      stream = nextStream;
      nextStream = (Stream *)(nextStream->node).next;
    }
    if (mTSParser->hasAudio == 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: hasVideo == 0 && hasAudio == 0 ?!\n",_usleep,"awplayer",
               "SelectProgram",0xe5c);
      }
      return -1;
    }
  }
  else {
    if (mTSParser->autoGuess == 2) {
      do {
        bVar1 = true;
        for (stream = (Stream *)(pPVar3->mStreams).head; stream != (Stream *)&pPVar3->mStreams;
            stream = (Stream *)(stream->node).next) {
          if (stream->hasFirstPTS == 0) {
            bVar1 = false;
            break;
          }
        }
        if (bVar1) {
          selectStream = (Stream *)0x0;
          minDiff = 0xffffffffffffffff;
          stream = (Stream *)(pPVar3->mStreams).head;
          nextStream = (Stream *)(stream->node).next;
          goto LAB_00163f80;
        }
        if (mTSParser->endPosFlag != 0) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: mCacheBuffer->endPos != -1 && !allStreamHasFirstPTS\n",_usleep,
                   "awplayer","SelectProgram",0xe7f);
          }
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: should not be here\n",_usleep,"awplayer","SelectProgram",0xe80);
          }
          return -1;
        }
        cVar2 = GetEs(mTSParser,(CdxPacketT *)0x0);
        if (cVar2 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mshould not be here\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","SelectProgram",0xe86);
          }
          return -1;
        }
      } while( true );
    }
    for (stream = (Stream *)(pPVar3->mStreams).head; stream != (Stream *)&pPVar3->mStreams;
        stream = (Stream *)(stream->node).next) {
      if ((stream->mMediaType != TYPE_VIDEO) || (stream->mStreamType == 0x20)) {
        if ((stream->mMediaType == TYPE_VIDEO) &&
           ((stream->mStreamType == 0x20 && (mTSParser->hasMinorVideo == 0)))) {
          mTSParser->hasMinorVideo = 1;
          mTSParser->curMinorVideo = stream;
        }
        else if (stream->mMediaType == TYPE_AUDIO) {
          mTSParser->hasAudio = 1;
        }
        else if (stream->mMediaType == TYPE_SUBS) {
          mTSParser->hasSubtitle = 1;
        }
        else if (stream->mMediaType == TYPE_META) {
          mTSParser->hasMetadata = 1;
        }
        else if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: stream->mMediaType == TYPE_UNKNOWN\n",_usleep,"awplayer",
                 "SelectProgram",0xecb);
        }
      }
    }
  }
  goto LAB_001640fc;
LAB_00163f80:
  if (stream == (Stream *)&pPVar3->mStreams) goto code_r0x00163f94;
  if ((stream->mMediaType != TYPE_VIDEO) || (stream != mTSParser->curVideo)) {
    if (stream->mMediaType == TYPE_AUDIO) {
      diff = stream->firstPTS - mTSParser->curVideo->firstPTS;
      if (diff < 0) {
        diff = -diff;
      }
      if ((ulong)diff < minDiff) {
        minDiff = diff;
        if (selectStream != (Stream *)0x0) {
          DestroyStream(selectStream);
        }
        selectStream = stream;
        goto LAB_00163f64;
      }
    }
    DestroyStream(stream);
  }
LAB_00163f64:
  stream = nextStream;
  nextStream = (Stream *)(nextStream->node).next;
  goto LAB_00163f80;
code_r0x00163f94:
  if (selectStream != (Stream *)0x0) {
    mTSParser->hasAudio = 1;
  }
LAB_001640fc:
  mTSParser->curProgram = pPVar3;
LAB_00164108:
  pPVar3 = mTSParser->curProgram;
  stream = (Stream *)(pPVar3->mStreams).head;
  nextStream = (Stream *)(stream->node).next;
  while (stream != (Stream *)&pPVar3->mStreams) {
    if ((((((((stream->mMediaType != TYPE_VIDEO) && (stream->mMediaType != TYPE_AUDIO)) &&
            (stream->mMediaType != TYPE_SUBS)) && (stream->mMediaType != TYPE_META)) ||
          ((stream->mMediaType == TYPE_VIDEO && ((mTSParser->attribute & 0x10) != 0)))) ||
         ((stream->mMediaType == TYPE_AUDIO && ((mTSParser->attribute & 8) != 0)))) ||
        (((stream->mMediaType == TYPE_SUBS && ((mTSParser->attribute & 0x20) != 0)) ||
         ((stream->mMediaType == TYPE_VIDEO &&
          ((stream->mStreamType != 0x20 && (stream != mTSParser->curVideo)))))))) ||
       ((stream->mMediaType == TYPE_VIDEO &&
        ((stream->mStreamType == 0x20 && (stream != mTSParser->curMinorVideo)))))) {
      DestroyStream(stream);
    }
    stream = nextStream;
    nextStream = (Stream *)(nextStream->node).next;
  }
  for (stream = (Stream *)(pPVar3->mStreams).head; stream != (Stream *)&pPVar3->mStreams;
      stream = (Stream *)(stream->node).next) {
    mTSParser->enablePid[stream->mElementaryPID] = '\x01';
  }
  for (tmpProgram = (Program *)(mTSParser->mPrograms).head;
      tmpProgram != (Program *)&mTSParser->mPrograms;
      tmpProgram = (Program *)(tmpProgram->node).next) {
    pSVar4 = VideoInProgram(tmpProgram);
    if ((pSVar4 != (Stream *)0x0) && (pSVar4 = AudioInProgram(tmpProgram), pSVar4 != (Stream *)0x0))
    {
      mTSParser->enablePid[tmpProgram->mProgramMapPID] = '\0';
    }
  }
  mTSParser->enablePid[0] = '\0';
  mTSParser->needSelectProgram = 0;
  mTSParser->needUpdateProgram = 0;
  return 0;
}

