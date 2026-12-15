// 功能：功能未能确认；可见对 MpgTimeMpeg1ReadPackSCR 的调用。
// rea decompile_all
// name: MpgReadProcessNonISO11172
// address: 0x1ac5fc
// body: available
// range: 0x1ac5fc-0x1aca8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_uint8 *
MpgReadProcessNonISO11172
          (CdxMpgParserT *MpgParser,cdx_uint8 *curPtr,cdx_int16 *result,cdx_int64 *packetLen,
          cdx_uint32 *ptsLow,cdx_uint32 *ptsHigh)

{
  byte bVar1;
  cdx_uint8 *pcVar2;
  int iVar3;
  uint uVar4;
  cdx_uint32 *ptsHigh_local;
  cdx_uint32 *ptsLow_local;
  cdx_int64 *packetLen_local;
  cdx_int16 *result_local;
  cdx_uint8 *curPtr_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint32 pes_extension_field_length;
  cdx_uint32 pack_field_length;
  cdx_uint32 pes_extension_flag;
  cdx_uint32 TS_flag;
  cdx_int32 pes_header_length;
  
  *result = 0;
  *packetLen = (long)(int)(uint)CONCAT11(*curPtr,curPtr[1]);
  bVar1 = curPtr[3];
  pes_header_length = (cdx_int32)curPtr[4];
  curPtr_local = curPtr + 5;
  *packetLen = *packetLen + -3;
  if ((bVar1 & 0xc0) == 0x80) {
    MpgTimeMpeg1ReadPackSCR(curPtr_local,ptsLow,ptsHigh);
    curPtr_local = curPtr + 10;
    *packetLen = *packetLen + -5;
    pes_header_length = pes_header_length - 5;
    *result = 1;
  }
  else if ((bVar1 & 0xc0) == 0xc0) {
    MpgTimeMpeg1ReadPackSCR(curPtr_local,ptsLow,ptsHigh);
    curPtr_local = curPtr + 0xf;
    *packetLen = *packetLen + -10;
    pes_header_length = pes_header_length - 10;
    *result = 1;
  }
  if ((bVar1 & 0x20) != 0) {
    curPtr_local = curPtr_local + 6;
    *packetLen = *packetLen + -6;
    pes_header_length = pes_header_length + -6;
  }
  if ((bVar1 & 0x10) != 0) {
    curPtr_local = curPtr_local + 3;
    *packetLen = *packetLen + -3;
    pes_header_length = pes_header_length + -3;
  }
  if ((bVar1 & 8) != 0) {
    curPtr_local = curPtr_local + 1;
    *packetLen = *packetLen + -1;
    pes_header_length = pes_header_length + -1;
  }
  if ((bVar1 & 4) != 0) {
    curPtr_local = curPtr_local + 1;
    *packetLen = *packetLen + -1;
    pes_header_length = pes_header_length + -1;
  }
  if ((bVar1 & 2) != 0) {
    curPtr_local = curPtr_local + 2;
    *packetLen = *packetLen + -2;
    pes_header_length = pes_header_length + -2;
  }
  if ((bVar1 & 1) != 0) {
    bVar1 = *curPtr_local;
    *packetLen = *packetLen + -1;
    pcVar2 = curPtr_local + 1;
    iVar3 = pes_header_length + -1;
    if ((bVar1 & 0x80) != 0) {
      *packetLen = *packetLen + -0x10;
      pcVar2 = curPtr_local + 0x11;
      iVar3 = pes_header_length + -0x11;
    }
    pes_header_length = iVar3;
    curPtr_local = pcVar2;
    if ((bVar1 & 0x40) != 0) {
      uVar4 = (uint)*curPtr_local;
      curPtr_local = curPtr_local + (uVar4 + 1);
      *packetLen = *packetLen - (ulong)(uVar4 + 1);
      pes_header_length = (pes_header_length - uVar4) + -1;
    }
    if ((bVar1 & 0x20) != 0) {
      curPtr_local = curPtr_local + 2;
      *packetLen = *packetLen + -2;
      pes_header_length = pes_header_length + -2;
    }
    if ((bVar1 & 0x10) != 0) {
      curPtr_local = curPtr_local + 2;
      *packetLen = *packetLen + -2;
      pes_header_length = pes_header_length + -2;
    }
    if ((bVar1 & 1) != 0) {
      uVar4 = *curPtr_local & 0x7f;
      curPtr_local = curPtr_local + (uVar4 + 1);
      *packetLen = *packetLen - (ulong)(uVar4 + 1);
      pes_header_length = (pes_header_length - uVar4) + -1;
    }
  }
  if ((-1 < pes_header_length) && (pes_header_length != 0)) {
    curPtr_local = curPtr_local + pes_header_length;
    *packetLen = *packetLen - (long)pes_header_length;
  }
  return curPtr_local;
}

