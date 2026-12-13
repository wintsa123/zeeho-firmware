// 功能：功能未能确认；可见对 MpgStatusInitStatusTitleChange、CdxStreamSeek 的调用。
// rea decompile_all
// name: MpgSeekTo
// address: 0x1a2e00
// body: available
// range: 0x1a2e00-0x1a3087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int16 MpgSeekTo(CdxMpgParserT *MpgParser,cdx_uint32 timeMs)

{
  long lVar1;
  undefined4 *puVar2;
  cdx_uint32 timeMs_local;
  CdxMpgParserT *MpgParser_local;
  MpgParserContextT *mMpgParserCxt;
  cdx_uint32 nSeekTime;
  
  puVar2 = MpgParser->pMpgParserContext;
  if (timeMs < (uint)puVar2[0x1dc0]) {
    MpgParser->bHasChangedStatus = 1;
    puVar2[0x1df1] = 1;
    *(undefined1 *)((long)puVar2 + 0x77a1) = 0;
    MpgParser->bChangeAudioFlag = '\0';
    puVar2[0x1df3] = 1;
    puVar2[0x1df6] = 0;
    puVar2[0x1df7] = 0;
    puVar2[0x1df8] = 0;
    puVar2[0x1df9] = 0;
    *(undefined8 *)(puVar2 + 0x1dfa) = 0;
    *(undefined8 *)(puVar2 + 0x1dfc) = 0;
    puVar2[0x1dcd] = timeMs;
    puVar2[0x1df1] = 0;
    lVar1 = 0;
    if ((ulong)(uint)puVar2[0x1dc0] != 0) {
      lVar1 = *(long *)(puVar2 + 0x1dae) / (long)(ulong)(uint)puVar2[0x1dc0];
    }
    *(long *)(puVar2 + 0x1db0) = lVar1;
    *(ulong *)(puVar2 + 0x1db0) = *(long *)(puVar2 + 0x1db0) * (ulong)(uint)puVar2[0x1dcd];
    *(undefined1 *)((long)puVar2 + 0x77fa) = 0;
    puVar2[0x72] = 0;
    puVar2[0xe] = 0;
    *puVar2 = 0xff;
    puVar2[0x71] = 0;
    puVar2[8] = 0;
    *(undefined1 *)(puVar2 + 0x76) = 0;
    *(undefined1 *)((long)puVar2 + 0x1d9) = 0;
    *(undefined8 *)(puVar2 + 0x78) = 0;
    *(undefined8 *)(puVar2 + 0x7a) = 0;
    *(undefined8 *)(puVar2 + 0x7c) = *(undefined8 *)(puVar2 + 0x80);
    *(undefined8 *)(puVar2 + 0x7e) = *(undefined8 *)(puVar2 + 0x80);
    if (puVar2[0x1df2] == 1) {
      MpgStatusInitStatusTitleChange(MpgParser);
    }
    else if ((uint)puVar2[0x1dc0] < 10000) {
      CdxStreamSeek(*(CdxStreamT **)(puVar2 + 0x1dac),0,0);
    }
    else {
      CdxStreamSeek(*(CdxStreamT **)(puVar2 + 0x1dac),*(cdx_int64 *)(puVar2 + 0x1db0),0);
    }
    MpgParser->bHasSyncVideoFlag = 0;
    MpgParser->bHasSyncAudioFlag = 0;
    puVar2[0x1dc9] = 0;
    puVar2[0x1dec] = 0;
    MpgParser->bFfrrStatusFlag = 0;
    *(undefined1 *)(puVar2 + 0x73) = 0;
    puVar2[0x1dc8] = 0;
    puVar2[0x1dee] = 0;
    MpgParser->bReadFileEndFlag = 0;
  }
  else {
    MpgParser->nError = 7;
  }
  return 0;
}

