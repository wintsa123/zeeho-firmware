// 功能：功能未能确认；可见对 CdcMemWrite 的调用。
// rea decompile_all
// name: H264DecodeExtraData
// address: 0x11ac0c
// body: available
// range: 0x11ac0c-0x11ae0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 H264DecodeExtraData(H264Dec *h264Dec,H264Context *hCtx,u8 *extraDataPtr)

{
  ushort uVar1;
  u8 *extraDataPtr_local;
  H264Context *hCtx_local;
  H264Dec *h264Dec_local;
  u8 bufSrc [4];
  u16 nalSize;
  u8 *buf;
  s8 cnt;
  s8 i;
  
  i = '\0';
  bufSrc[0] = '\0';
  bufSrc[1] = '\0';
  bufSrc[2] = '\0';
  bufSrc[3] = '\x01';
  buf = hCtx->pExtraDataBuf;
  hCtx->nNalLengthSize = (extraDataPtr[4] & 3) + 1;
  cnt = extraDataPtr[5] & 0x1f;
  extraDataPtr_local = extraDataPtr + 6;
  while (i < '\x02') {
    for (; '\0' < cnt; cnt = cnt + -1) {
      if (hCtx->bSecureosEn == 0) {
        *buf = '\0';
        buf[1] = '\0';
        buf[2] = '\0';
        buf[3] = '\x01';
      }
      else {
        CdcMemWrite(h264Dec->memops,buf,bufSrc,4);
      }
      uVar1 = CONCAT11(*extraDataPtr_local,extraDataPtr_local[1]);
      CdcMemWrite(h264Dec->memops,buf + 4,extraDataPtr_local + 2,(uint)uVar1);
      buf = buf + (int)(uVar1 + 4);
      extraDataPtr_local = extraDataPtr_local + 2 + uVar1;
    }
    i = i + '\x01';
    if (i < '\x02') {
      cnt = *extraDataPtr_local;
      extraDataPtr_local = extraDataPtr_local + 1;
    }
  }
  hCtx->nExtraDataLen = (int)buf - (int)hCtx->pExtraDataBuf;
  return 0;
}

