// 功能：功能未能确认；可见对 DestroyStream、SeemToBeMvc 的调用。
// rea decompile_all
// name: VerifyStream
// address: 0x15dbcc
// body: available
// range: 0x15dbcc-0x15e07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 VerifyStream(Stream *mStream,uint stream_id)

{
  MediaType MVar1;
  cdx_int32 cVar2;
  Program *pPVar3;
  uint stream_id_local;
  Stream *mStream_local;
  Program *program;
  cdx_uint32 codec_meta_id;
  cdx_uint32 codec_sub_id;
  cdx_uint32 codec_id;
  cdx_int32 codec_type;
  
  if (mStream->codec_id == 0) {
    codec_type = -1;
    codec_id = 0xffffffff;
    switch(mStream->mStreamType) {
    case 0:
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: ========== careful, streamType is 0, maybe  error\n",_usleep,
               "awplayer","VerifyStream",0x469);
      }
      codec_type = 1;
      codec_id = 5;
      break;
    case 1:
    case 2:
      codec_type = 0;
      codec_id = 0x103;
      break;
    case 3:
    case 4:
      codec_type = 1;
      codec_id = 3;
      break;
    default:
      if (stream_id == 0) {
        DestroyStream(mStream);
        return -1;
      }
      if ((stream_id < 0xc0) || (0xdf < stream_id)) {
        if (stream_id == 0xbd) {
          cVar2 = SeemToBeMvc(mStream->mProgram);
          if (cVar2 == 0) {
            codec_type = 1;
            codec_id = 5;
          }
          else {
            codec_type = 1;
            codec_id = 10;
          }
        }
        else if (stream_id == 0xfd) {
          cVar2 = SeemToBeMvc(mStream->mProgram);
          if (cVar2 == 0) {
            codec_type = 0;
            codec_id = 0x110;
          }
          else {
            codec_type = 1;
            codec_id = 5;
          }
        }
        else {
          if (((stream_id < 0xe0) || (0xef < stream_id)) || (mStream->mProgram->videoCount != 0)) {
            DestroyStream(mStream);
            return -1;
          }
          codec_type = 0;
          if (mStream->mStreamType == 6) {
            codec_id = 0x116;
          }
          else {
            codec_id = 0x103;
          }
        }
      }
      else {
        codec_type = 1;
        codec_id = 2;
      }
      break;
    case 6:
      if (mStream->mProgram->videoCount == 0) {
        codec_type = 0;
        codec_id = 0x116;
      }
      break;
    case 0xf:
      codec_type = 1;
      codec_id = 4;
      break;
    case 0x10:
      codec_type = 0;
      codec_id = 0x108;
      break;
    case 0x11:
      codec_type = 1;
      codec_id = 0x1d;
      break;
    case 0x15:
      codec_type = 3;
      codec_id = 0xbd;
      break;
    case 0x1b:
      codec_type = 0;
      codec_id = 0x115;
      break;
    case 0x20:
      codec_type = 0;
      codec_id = 0x115;
      break;
    case 0x24:
      codec_type = 0;
      codec_id = 0x116;
      break;
    case 0x27:
      codec_type = 0;
      codec_id = 0x116;
      break;
    case 0x42:
      codec_type = 0;
      codec_id = 0x117;
      break;
    case 0x80:
      codec_type = 1;
      codec_id = 10;
      break;
    case 0x81:
    case 0x87:
    case 0xa1:
      codec_type = 1;
      codec_id = 5;
      break;
    case 0x82:
    case 0x85:
    case 0x86:
    case 0x8a:
    case 0xa2:
      codec_type = 1;
      codec_id = 6;
      break;
    case 0x83:
      codec_type = 1;
      codec_id = 5;
      break;
    case 0x90:
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: PGS subtitle\n",_pthread_join,"awplayer","VerifyStream",0x489);
      }
      codec_type = 2;
      codec_id = 0x102;
      break;
    case 0xb1:
      codec_type = 1;
      codec_id = 0x1f;
      break;
    case 0xd2:
      codec_type = 0;
      codec_id = 0x118;
      break;
    case 0xea:
      codec_type = 0;
      codec_id = 0x110;
      break;
    case 0x104:
      codec_type = 2;
      codec_id = 0x104;
    }
    mStream->codec_id = codec_id;
    mStream->codec_sub_id = 0;
    mStream->codec_meta_id = 0xbd;
    mStream->mMediaType = codec_type;
    pPVar3 = mStream->mProgram;
    MVar1 = mStream->mMediaType;
    if (MVar1 == TYPE_AUDIO) {
      pPVar3->audioCount = pPVar3->audioCount + 1;
    }
    else if (MVar1 < TYPE_SUBS) {
      if (MVar1 == TYPE_VIDEO) {
        pPVar3->videoCount = pPVar3->videoCount + 1;
      }
    }
    else if (MVar1 == TYPE_SUBS) {
      pPVar3->subsCount = pPVar3->subsCount + 1;
    }
    else if (MVar1 == TYPE_META) {
      pPVar3->metaCount = pPVar3->metaCount + 1;
    }
  }
  return 0;
}

