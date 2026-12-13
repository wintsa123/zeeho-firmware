// 功能：解析 PID。
// rea decompile_all
// name: parsePID
// address: 0x15d324
// body: available
// range: 0x15d324-0x15d6db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

status_t parsePID(TSParser *mTSParser,CdxBitReaderT *br,uint pid,uint continuityCounter,
                 uint payloadUnitStartIndicator)

{
  cdx_bool cVar1;
  cdx_int32 cVar2;
  cdx_uint8 *pcVar3;
  ulong uVar4;
  uint payloadUnitStartIndicator_local;
  uint continuityCounter_local;
  uint pid_local;
  CdxBitReaderT *br_local;
  TSParser *mTSParser_local;
  status_t mStatus;
  uint skip;
  CdxListNodeS *__mptr_1;
  CdxListNodeS *__mptr;
  Program *program;
  cdx_bool handled;
  PSISection *section;
  
  mStatus = OK;
  section = findPSISectionByPID(mTSParser,pid);
  if ((((section == (PSISection *)0x0) && (mTSParser->autoGuess == 1)) && (0x1fc7 < pid)) &&
     (pid < 0x1fd0)) {
    SetPSISection(mTSParser,pid);
    SetProgram(mTSParser,-1,pid);
    section = findPSISectionByPID(mTSParser,pid);
  }
  if (section != (PSISection *)0x0) {
    if (payloadUnitStartIndicator != 0) {
      skip = CdxBitReaderGetBits(br,8);
      if (skip != 0) {
        cVar1 = PSISectionIsEmpty(section);
        if (cVar1 == 0) {
          pcVar3 = (cdx_uint8 *)CdxBitReaderData(br);
          PSISectionAppend(section,pcVar3,skip);
          mStatus = parsePSISection(mTSParser,section,pid);
          if (mStatus == ERROR_SECTION) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mSection data error,mStatus = %d\x1b[0m\n",
                     _pthread_mutex_destroy,"awplayer","parsePID",0x349,0xfffffffe);
            }
            return OK;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: err = %d\n",_pthread_join,"awplayer","parsePID",0x34d,mStatus);
          }
          CdxBitReaderSkipBits(br,skip << 3);
        }
        else {
          cVar2 = CdxBitReaderSkipBitsSafe(br,skip << 3);
          if (cVar2 < 0) {
            return OK;
          }
        }
      }
      section->mPayloadStarted = 1;
    }
    if (section->mPayloadStarted == 0) {
      mStatus = OK;
    }
    else {
      pcVar3 = (cdx_uint8 *)CdxBitReaderData(br);
      uVar4 = CdxBitReaderNumBitsLeft(br);
      PSISectionAppend(section,pcVar3,(uint)(uVar4 >> 3) & 0x1fffffff);
      cVar1 = PSISectionIsComplete(section);
      if (cVar1 == 0) {
        mStatus = OK;
      }
      else {
        mStatus = parsePSISection(mTSParser,section,pid);
        if (mStatus == ERROR_SECTION) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mSection data error,err = %d\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","parsePID",0x365,0xfffffffe);
          }
          mStatus = OK;
        }
      }
    }
    return mStatus;
  }
  handled = 0;
  __mptr = (mTSParser->mPrograms).head;
  program = (Program *)__mptr;
  do {
    if (program == (Program *)&mTSParser->mPrograms) {
LAB_0015d67c:
      if ((handled == 0) && (_GLOBAL_LOG_LEVEL < 3)) {
        printf("%s: %s <%s:%u>: pid 0x%04x not handled.\n",_pthread_join,"awplayer","parsePID",0x37f
               ,pid);
      }
      return OK;
    }
    cVar1 = ProgramParsePID(program,pid,continuityCounter,payloadUnitStartIndicator,br,&mStatus);
    if (cVar1 != 0) {
      if (mStatus != OK) {
        return mStatus;
      }
      handled = 1;
      goto LAB_0015d67c;
    }
    __mptr_1 = (program->node).next;
    program = (Program *)__mptr_1;
  } while( true );
}

