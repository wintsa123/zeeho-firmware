// 功能：功能未能确认；可见对 builtin_memcpy 的调用。
// rea decompile_all
// name: H264GetSeiCntType
// address: 0x110dbc
// body: available
// range: 0x110dbc-0x110f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


u32 H264GetSeiCntType(H264DecCtx *h264DecCtx,s32 seiPicStruct,u8 nTimeOffsetLength)

{
  byte bVar1;
  u32 uVar2;
  u8 nTimeOffsetLength_local;
  s32 seiPicStruct_local;
  H264DecCtx *h264DecCtx_local;
  u8 H264_SEI_NUM_CLOCK_TS_TABLE [9];
  u8 nFullTimestampFlag;
  u8 nNumClockTs;
  u32 nSeiCntType;
  u8 i;
  
  nSeiCntType = 0;
  builtin_memcpy(H264_SEI_NUM_CLOCK_TS_TABLE,"\x01\x01\x01\x02\x02\x03\x03\x02\x03",9);
  bVar1 = H264_SEI_NUM_CLOCK_TS_TABLE[seiPicStruct];
  for (i = '\0'; i < bVar1; i = i + '\x01') {
    uVar2 = (*h264DecCtx->GetBits)(h264DecCtx,1);
    if (uVar2 != 0) {
      uVar2 = (*h264DecCtx->GetBits)(h264DecCtx,2);
      nSeiCntType = nSeiCntType | 1 << (ulong)(uVar2 & 0x1f);
      (*h264DecCtx->GetBits)(h264DecCtx,6);
      uVar2 = (*h264DecCtx->GetBits)(h264DecCtx,1);
      (*h264DecCtx->GetBits)(h264DecCtx,10);
      if ((char)uVar2 == '\0') {
        uVar2 = (*h264DecCtx->GetBits)(h264DecCtx,1);
        if (uVar2 != 0) {
          (*h264DecCtx->GetBits)(h264DecCtx,6);
          uVar2 = (*h264DecCtx->GetBits)(h264DecCtx,1);
          if (uVar2 != 0) {
            (*h264DecCtx->GetBits)(h264DecCtx,6);
            uVar2 = (*h264DecCtx->GetBits)(h264DecCtx,1);
            if (uVar2 != 0) {
              (*h264DecCtx->GetBits)(h264DecCtx,5);
            }
          }
        }
      }
      else {
        (*h264DecCtx->GetBits)(h264DecCtx,0x11);
      }
      if (nTimeOffsetLength != '\0') {
        (*h264DecCtx->GetBits)(h264DecCtx,(u32)nTimeOffsetLength);
      }
    }
  }
  return nSeiCntType;
}

