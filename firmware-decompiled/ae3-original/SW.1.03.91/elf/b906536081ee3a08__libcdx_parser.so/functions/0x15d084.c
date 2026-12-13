// 功能：解析 PSISection。
// rea decompile_all
// name: parsePSISection
// address: 0x15d084
// body: available
// range: 0x15d084-0x15d323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

status_t parsePSISection(TSParser *mTSParser,PSISection *section,uint pid)

{
  cdx_uint32 cVar1;
  cdx_uint8 *pcVar2;
  size_t sVar3;
  CdxBitReaderT *br;
  Program *program;
  uint pid_local;
  PSISection *section_local;
  TSParser *mTSParser_local;
  Program *mProgram;
  cdx_uint32 secLen;
  cdx_uint8 *secBufer;
  CdxBitReaderT *sectionBits;
  cdx_uint32 crcValid;
  status_t err;
  
  err = OK;
  pcVar2 = PSISectionData(section);
  sVar3 = PSISectionSize(section);
  br = (CdxBitReaderT *)CdxBitReaderCreate(pcVar2,sVar3 & 0xffffffff);
  pcVar2 = (cdx_uint8 *)CdxBitReaderData(br);
  cVar1 = CdxComputeCrc32(0xffffffff,pcVar2,((pcVar2[1] & 0xf) << 8 | (uint)pcVar2[2]) + 3);
  crcValid = (cdx_uint32)(cVar1 == 0);
  if (crcValid == 0) {
    if (mTSParser->crcValidity[pid] < 10) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: check crc failed, section data may error!\n",_pthread_join,
               "awplayer","parsePSISection",0x2e3);
      }
      mTSParser->crcValidity[pid] = mTSParser->crcValidity[pid] + '\x01';
    }
    else {
      crcValid = 2;
    }
  }
  else {
    mTSParser->crcValidity[pid] = 'd';
  }
  if (crcValid != 0) {
    if (crcValid == 1) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: section data may ok!\n",_pthread_join,"awplayer","parsePSISection",
               0x2fd);
      }
    }
    else if (mTSParser->isDvbStream == 1) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mfor dtv this case is not allowed,section data may error!\x1b[0m\n"
               ,_pthread_mutex_destroy,"awplayer","parsePSISection",0x2f1);
      }
      PSISectionClear(section);
      err = ERROR_SECTION;
      goto LAB_0015d30c;
    }
  }
  if (section->PID == 0) {
    parseProgramAssociationTable(mTSParser,br);
    PSISectionClear(section);
  }
  else {
    program = findProgramByPID(mTSParser,section->PID);
    if (program == (Program *)0x0) {
      DestroyPSISection(section);
    }
    else {
      err = parseProgramMap(program,br);
      PSISectionClear(section);
    }
  }
LAB_0015d30c:
  CdxBitReaderDestroy(br);
  return err;
}

