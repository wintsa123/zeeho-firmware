// 功能：功能未能确认；可见对 cdx_read_golomb、getbits8 的调用。
// rea decompile_all
// name: h264_parse_sps
// address: 0x16e534
// body: available
// range: 0x16e534-0x16e92f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 h264_parse_sps(VideoMetaData *videoMetaData,cdx_uint8 *buffer,cdx_int32 len)

{
  cdx_uint8 cVar1;
  byte bVar2;
  cdx_uint32 cVar3;
  cdx_int32 cVar4;
  cdx_uint32 cVar5;
  cdx_int32 len_local;
  cdx_uint8 *buffer_local;
  VideoMetaData *videoMetaData_local;
  cdx_uint32 n;
  cdx_int32 bFrame_mbs_only;
  cdx_uint32 mbh;
  cdx_uint32 k;
  cdx_uint32 j;
  cdx_uint32 i;
  
  i = 0;
  j = 0;
  k = 0;
  mbh = 0;
  bFrame_mbs_only = 0;
  n = 0x18;
  cdx_read_golomb(buffer,&n);
  if (99 < *buffer) {
    cVar3 = cdx_read_golomb(buffer,&n);
    if (cVar3 == 3) {
      n = n + 1;
    }
    cdx_read_golomb(buffer,&n);
    cdx_read_golomb(buffer,&n);
    cVar3 = n + 1;
    n = n + 2;
    cVar1 = getbits8(buffer,cVar3,'\x01');
    if (cVar1 != '\0') {
      for (i = 0; cVar3 = n, i < 8; i = i + 1) {
        n = n + 1;
        cVar1 = getbits8(buffer,cVar3,'\x01');
        if (cVar1 != '\0') {
          j = 8;
          if (i < 6) {
            k = 0x10;
          }
          else {
            k = 0x40;
          }
          for (; (k != 0 && (j != 0)); j = cVar4 + j & 0xff) {
            cVar4 = ReadGolomb(buffer,&n);
            k = k - 1;
          }
        }
      }
    }
  }
  cdx_read_golomb(buffer,&n);
  j = cdx_read_golomb(buffer,&n);
  cVar3 = n;
  if (j == 0) {
    cdx_read_golomb(buffer,&n);
  }
  else if (j == 1) {
    n = n + 1;
    getbits8(buffer,cVar3,'\x01');
    cdx_read_golomb(buffer,&n);
    cdx_read_golomb(buffer,&n);
    j = cdx_read_golomb(buffer,&n);
    for (i = 0; i < j; i = i + 1) {
      cdx_read_golomb(buffer,&n);
    }
  }
  cdx_read_golomb(buffer,&n);
  cVar3 = n;
  n = n + 1;
  getbits8(buffer,cVar3,'\x01');
  cVar3 = cdx_read_golomb(buffer,&n);
  videoMetaData->width = (cVar3 + 1) * 0x10;
  cVar5 = cdx_read_golomb(buffer,&n);
  cVar3 = n;
  mbh = cVar5 + 1;
  n = n + 1;
  bVar2 = getbits8(buffer,cVar3,'\x01');
  cVar3 = n;
  bFrame_mbs_only = (cdx_int32)bVar2;
  videoMetaData->height = (2 - bFrame_mbs_only) * mbh * 0x10;
  if (bFrame_mbs_only == 0) {
    n = n + 1;
    getbits8(buffer,cVar3,'\x01');
  }
  cVar3 = n;
  n = n + 1;
  getbits8(buffer,cVar3,'\x01');
  cVar3 = n;
  n = n + 1;
  cVar1 = getbits8(buffer,cVar3,'\x01');
  if (cVar1 != '\0') {
    cdx_read_golomb(buffer,&n);
    cdx_read_golomb(buffer,&n);
    cdx_read_golomb(buffer,&n);
    cdx_read_golomb(buffer,&n);
  }
  cVar3 = n;
  n = n + 1;
  cVar1 = getbits8(buffer,cVar3,'\x01');
  if (cVar1 != '\0') {
    n = h264_parse_vui(videoMetaData,buffer,n);
  }
  return n;
}

