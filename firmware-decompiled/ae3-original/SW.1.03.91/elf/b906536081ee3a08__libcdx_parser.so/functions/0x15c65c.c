// 功能：解析 TS。
// rea decompile_all
// name: parseTS
// address: 0x15c65c
// body: available
// range: 0x15c65c-0x15c99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

status_t parseTS(TSParser *mTSParser,CdxBitReaderT *br)

{
  uint uVar1;
  uint param5;
  uint param5_00;
  uint param6;
  cdx_int32 cVar2;
  uint uVar3;
  cdx_uint8 *data;
  CdxBitReaderT *br_local;
  TSParser *mTSParser_local;
  uint tmp_2;
  cdx_int32 checkValue;
  uint continuityCounter;
  uint adaptationFieldControl;
  uint tmp_1;
  uint PID;
  uint tmp;
  uint payloadUnitStartIndicator;
  uint transportErrorIndicator;
  uint sync_byte;
  cdx_uint8 *pHeader;
  status_t err;
  
  data = (cdx_uint8 *)CdxBitReaderData(br);
  CdxBitReaderGetBits(br,8);
  uVar1 = CdxBitReaderGetBits(br,1);
  if (uVar1 == 0) {
    uVar1 = CdxBitReaderGetBits(br,1);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: payloadUnitStartIndicator = %u\n",_pthread_join,"awplayer","parseTS",
             0x1c9,uVar1);
    }
    CdxBitReaderGetBits(br,1);
    param5 = CdxBitReaderGetBits(br,0xd);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: PID = 0x%04x\n",_pthread_join,"awplayer","parseTS",0x1ce,param5);
    }
    if (mTSParser->enablePid[param5] == '\0') {
      err = OK;
    }
    else {
      CdxBitReaderGetBits(br,2);
      param5_00 = CdxBitReaderGetBits(br,2);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: adaptationFieldControl = %u\n",_pthread_join,"awplayer","parseTS",
               0x1d8,param5_00);
      }
      param6 = CdxBitReaderGetBits(br,4);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: PID = 0x%04x, continuityCounter = %u\n",_pthread_join,"awplayer",
               "parseTS",0x1db,param5,param6);
      }
      cVar2 = checkCounter(mTSParser,param5,param6,data,param5_00);
      if (cVar2 == -2) {
        err = OK;
      }
      else {
        if ((param5_00 == 2) || (param5_00 == 3)) {
          if (param5_00 == 2) {
            return OK;
          }
          uVar3 = CdxBitReaderGetBits(br,8);
          if (0xb6 < uVar3) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31merror!! adaptation_field_length(%u)\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","parseTS",0x1f2,(ulong)uVar3);
            }
            return OK;
          }
          CdxBitReaderSkipBits(br,uVar3 << 3);
        }
        err = OK;
        if ((param5_00 == 1) || (param5_00 == 3)) {
          err = parsePID(mTSParser,br,param5,param6,uVar1);
        }
      }
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: transportErrorIndicator = %u\n",_usleep,"awplayer","parseTS",0x1c4,
             uVar1);
    }
    err = OK;
  }
  return err;
}

