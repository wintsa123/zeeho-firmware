// 功能：解析 ProgramAssociationTable。
// rea decompile_all
// name: parseProgramAssociationTable
// address: 0x161cb0
// body: available
// range: 0x161cb0-0x1622ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void parseProgramAssociationTable(TSParser *mTSParser,CdxBitReaderT *br)

{
  bool bVar1;
  int iVar2;
  uint param5;
  uint uVar3;
  uint param5_00;
  PSISection *pPVar4;
  Program *pPVar5;
  CdxBitReaderT *br_local;
  TSParser *mTSParser_local;
  uint tmp_3;
  CdxListNodeS *__mptr_1;
  CdxListNodeS *__mptr;
  uint programMapPID;
  uint program_number;
  CdxListNodeS *__mptr_4;
  CdxListNodeS *__mptr_3;
  CdxListNodeS *__mptr_2;
  uint tmp_4;
  size_t numProgramBytes;
  uint tmp_2;
  uint tmp_1;
  uint current_next_indicator;
  uint version_number;
  uint tmp;
  uint section_length;
  uint temp;
  uint section_syntax_indictor;
  uint table_id;
  Program *nextProgram;
  Program *posProgram;
  Program *program;
  cdx_bool found;
  size_t i;
  cdx_int32 mPmtId;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: parseProgramAssociationTable\n",_pthread_join,"awplayer",
           "parseProgramAssociationTable",0xaaa);
  }
  iVar2 = CdxBitReaderGetBits(br,8);
  if (iVar2 == 0) {
    iVar2 = CdxBitReaderGetBits(br,1);
    if ((iVar2 != 1) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31m maybe error\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "parseProgramAssociationTable",0xab5);
    }
    iVar2 = CdxBitReaderGetBits(br,1);
    if ((iVar2 != 0) && (_GLOBAL_LOG_LEVEL < 4)) {
      printf("%s: %s <%s:%u>: CDX_CHECK(%s) failed.\n",_MD5_Final,"awplayer",
             "parseProgramAssociationTable",0xabd,"0");
    }
    CdxBitReaderGetBits(br,2);
    param5 = CdxBitReaderGetBits(br,0xc);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:   section_length = %u\n",_pthread_join,"awplayer",
             "parseProgramAssociationTable",0xac2,param5);
    }
    CdxBitReaderGetBits(br,0x10);
    CdxBitReaderGetBits(br,2);
    uVar3 = CdxBitReaderGetBits(br,5);
    iVar2 = CdxBitReaderGetBits(br,1);
    if (((uVar3 != mTSParser->pat_version_number) && (iVar2 != 0)) ||
       (mTSParser->b_hls_discontinue != 0)) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: mTSParser->pat_version_number(%d), version_number(%d)\n",
               _pthread_join,"awplayer","parseProgramAssociationTable",0xadb,
               mTSParser->pat_version_number,uVar3);
      }
      mTSParser->pat_version_number = uVar3;
      CdxBitReaderGetBits(br,8);
      CdxBitReaderGetBits(br,8);
      for (i = 0; i < param5 - 9 >> 2; i = i + 1) {
        uVar3 = CdxBitReaderGetBits(br,0x10);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:     program_number = %u\n",_pthread_join,"awplayer",
                 "parseProgramAssociationTable",0xae8,uVar3);
        }
        CdxBitReaderGetBits(br,3);
        if (uVar3 == 0) {
          CdxBitReaderGetBits(br,0xd);
        }
        else {
          param5_00 = CdxBitReaderGetBits(br,0xd);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>:     program_map_PID = 0x%04x\n",_pthread_join,"awplayer",
                   "parseProgramAssociationTable",0xaf3,param5_00);
          }
          bVar1 = false;
          for (program = (Program *)(mTSParser->mPrograms).head;
              program != (Program *)&mTSParser->mPrograms; program = (Program *)(program->node).next
              ) {
            if (program->mProgramNumber == uVar3) {
              program->mProgramMapPID = param5_00;
              bVar1 = true;
              if (mTSParser->b_hls_discontinue != 0) {
                mTSParser->needSelectProgram = 1;
                SetProgram(mTSParser,uVar3,param5_00);
              }
              break;
            }
          }
          if (!bVar1) {
            mTSParser->needSelectProgram = 1;
            if (mTSParser->autoGuess == -1) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: pat change!\n",_usleep,"awplayer",
                       "parseProgramAssociationTable",0xb0b);
              }
              mTSParser->autoGuess = 0;
            }
            SetProgram(mTSParser,uVar3,param5_00);
          }
          pPVar4 = findPSISectionByPID(mTSParser,param5_00);
          if (pPVar4 == (PSISection *)0x0) {
            SetPSISection(mTSParser,param5_00);
          }
          pPVar5 = findProgramByPID(mTSParser,param5_00);
          pPVar5->existInNewPat = 1;
          if (mTSParser->b_hls_discontinue != 0) {
            mPmtId = pPVar5->mProgramMapPID;
          }
        }
      }
      CdxBitReaderGetBits(br,0x20);
      posProgram = (Program *)(mTSParser->mPrograms).head;
      nextProgram = (Program *)(posProgram->node).next;
      while (posProgram != (Program *)&mTSParser->mPrograms) {
        if (posProgram->existInNewPat == 0) {
          DestroyProgram(posProgram);
        }
        else {
          posProgram->existInNewPat = 0;
        }
        posProgram = nextProgram;
        nextProgram = (Program *)(nextProgram->node).next;
      }
      if (mTSParser->b_hls_discontinue != 0) {
        mTSParser->enablePid[mPmtId] = '\x01';
      }
    }
  }
  else if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mshould not be here.\x1b[0m\n",_pthread_mutex_destroy,
           "awplayer","parseProgramAssociationTable",0xaaf);
  }
  return;
}

