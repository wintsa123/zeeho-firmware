// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FindSequenceHeader
// address: 0x1a5fe8
// body: available
// range: 0x1a5fe8-0x1a6133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FindSequenceHeader(CdxMpgParserT *MpgParser,cdx_uint8 *curptr,cdx_uint8 *findSeqFlag)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  cdx_uint8 *findSeqFlag_local;
  cdx_uint8 *curptr_local;
  CdxMpgParserT *MpgParser_local;
  MpgParserContextT *mMpgParserCxt;
  cdx_uint8 i;
  cdx_uint32 nextCode;
  
  nextCode = 0;
  pvVar3 = MpgParser->pMpgParserContext;
  curptr_local = curptr + 4;
  i = '\0';
  do {
    if (0x15 < i) {
LAB_001a60c0:
      if ((*findSeqFlag == '\x01') &&
         ((MpgParser->mVideoFormatT).nFrameRate = frame_rate[(int)(curptr_local[3] & 0xf)],
         0 < (MpgParser->mVideoFormatT).nFrameRate)) {
        iVar1 = (MpgParser->mVideoFormatT).nFrameRate;
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = 1000000 / iVar1;
        }
        (MpgParser->mVideoFormatT).nFrameDuration = iVar2;
      }
      return;
    }
    nextCode = nextCode << 8 | (uint)*curptr_local;
    if (nextCode == 0x1b3) {
      *(undefined1 *)((long)pvVar3 + 0x77fb) = 1;
      memcpy((void *)((long)pvVar3 + 0x77fc),curptr_local + -3,0xf0);
      curptr_local = curptr_local + 1;
      *findSeqFlag = '\x01';
      goto LAB_001a60c0;
    }
    curptr_local = curptr_local + 1;
    i = i + '\x01';
  } while( true );
}

