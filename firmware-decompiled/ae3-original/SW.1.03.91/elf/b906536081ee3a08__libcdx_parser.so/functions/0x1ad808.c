// 功能：功能未能确认；可见对 MpgTimeMpeg1ReadPackSCR 的调用。
// rea decompile_all
// name: ComputeFilePts
// address: 0x1ad808
// body: available
// range: 0x1ad808-0x1ada17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_bool ComputeFilePts(CdxMpgParserT *MpgParser,cdx_uint8 *cur_buf,cdx_uint32 *pts_val)

{
  cdx_uint8 *buf;
  cdx_uint32 *pts_val_local;
  cdx_uint8 *cur_buf_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint32 cur_pts_high;
  cdx_uint32 cur_pts_low;
  cdx_uint32 TS_flag;
  MpgParserContextT *mMpgParserCxt;
  cdx_bool find_pts_flag;
  
  TS_flag = 0;
  cur_pts_low = 0;
  cur_pts_high = 0;
  find_pts_flag = 0;
  mMpgParserCxt = MpgParser->pMpgParserContext;
  if (mMpgParserCxt->bIsISO11172Flag == 0) {
    TS_flag = (cdx_uint32)cur_buf[7];
    buf = cur_buf + 9;
    if (((TS_flag & 0xc0) == 0x80) && (buf < (mMpgParserCxt->mDataChunkT).pEndPtr)) {
      MpgTimeMpeg1ReadPackSCR(buf,&cur_pts_low,&cur_pts_high);
      find_pts_flag = 1;
    }
    else if (((TS_flag & 0xc0) == 0xc0) && (buf < (mMpgParserCxt->mDataChunkT).pEndPtr)) {
      MpgTimeMpeg1ReadPackSCR(buf,&cur_pts_low,&cur_pts_high);
      find_pts_flag = 1;
    }
  }
  else {
    for (cur_buf_local = cur_buf + 6; *cur_buf_local == 0xff; cur_buf_local = cur_buf_local + 1) {
    }
    if ((*cur_buf_local & 0xc0) == 0x40) {
      cur_buf_local = cur_buf_local + 2;
    }
    if (((*cur_buf_local & 0xf0) == 0x20) && (cur_buf_local < (mMpgParserCxt->mDataChunkT).pEndPtr))
    {
      MpgTimeMpeg1ReadPackSCR(cur_buf_local,&cur_pts_low,&cur_pts_high);
      find_pts_flag = 1;
    }
    else if (((*cur_buf_local & 0xf0) == 0x30) &&
            (cur_buf_local < (mMpgParserCxt->mDataChunkT).pEndPtr)) {
      MpgTimeMpeg1ReadPackSCR(cur_buf_local,&cur_pts_low,&cur_pts_high);
      find_pts_flag = 1;
    }
  }
  *pts_val = cur_pts_low >> 1 | cur_pts_high << 0x1f;
  return find_pts_flag;
}

