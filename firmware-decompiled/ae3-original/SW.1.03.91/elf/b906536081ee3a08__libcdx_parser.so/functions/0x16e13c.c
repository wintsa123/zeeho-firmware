// 功能：功能未能确认；可见对 getbits8、cdx_read_golomb 的调用。
// rea decompile_all
// name: h264_parse_vui
// address: 0x16e13c
// body: available
// range: 0x16e13c-0x16e533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 h264_parse_vui(VideoMetaData *videoMetaData,cdx_uint8 *buf,cdx_uint32 n)

{
  cdx_uint32 cVar1;
  uint uVar2;
  cdx_uint8 cVar3;
  byte bVar4;
  cdx_uint8 cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  cdx_uint32 n_local;
  cdx_uint8 *buf_local;
  VideoMetaData *videoMetaData_local;
  cdx_uint32 fixed_fps;
  cdx_uint32 timing;
  cdx_uint32 chroma;
  cdx_uint32 vsp_color;
  cdx_uint32 overscan;
  cdx_uint32 height;
  cdx_uint32 width;
  cdx_uint32 aspect_ratio_information;
  cdx_uint32 timeinc_resolution;
  cdx_uint32 timeinc_unit;
  
  timeinc_unit = 0;
  timeinc_resolution = 0;
  n_local = n + 1;
  buf_local = buf;
  videoMetaData_local = videoMetaData;
  cVar3 = getbits8(buf,n,'\x01');
  if (cVar3 != '\0') {
    bVar4 = getbits8(buf_local,n_local,'\b');
    aspect_ratio_information = (cdx_uint32)bVar4;
    n_local = n_local + 8;
    if (aspect_ratio_information == 0xff) {
      cVar3 = getbits8(buf_local,n_local,'\b');
      cVar5 = getbits8(buf_local,n_local + 8,'\b');
      width = (cdx_uint32)CONCAT11(cVar3,cVar5);
      n_local = n_local + 0x10;
      cVar3 = getbits8(buf_local,n_local,'\b');
      cVar5 = getbits8(buf_local,n_local + 8,'\b');
      height = (cdx_uint32)CONCAT11(cVar3,cVar5);
      n_local = n_local + 0x10;
    }
  }
  cVar1 = n_local;
  n_local = n_local + 1;
  bVar4 = getbits8(buf_local,cVar1,'\x01');
  overscan = (cdx_uint32)bVar4;
  if (overscan != 0) {
    n_local = n_local + 1;
  }
  cVar1 = n_local;
  n_local = n_local + 1;
  bVar4 = getbits8(buf_local,cVar1,'\x01');
  vsp_color = (cdx_uint32)bVar4;
  if (vsp_color != 0) {
    cVar1 = n_local + 4;
    n_local = n_local + 5;
    cVar3 = getbits8(buf_local,cVar1,'\x01');
    if (cVar3 != '\0') {
      n_local = n_local + 0x18;
    }
  }
  cVar1 = n_local;
  n_local = n_local + 1;
  bVar4 = getbits8(buf_local,cVar1,'\x01');
  chroma = (cdx_uint32)bVar4;
  if (chroma != 0) {
    cdx_read_golomb(buf_local,&n_local);
    cdx_read_golomb(buf_local,&n_local);
  }
  cVar1 = n_local;
  n_local = n_local + 1;
  bVar4 = getbits8(buf_local,cVar1,'\x01');
  timing = (cdx_uint32)bVar4;
  if (timing != 0) {
    bVar4 = getbits8(buf_local,n_local,'\b');
    bVar6 = getbits8(buf_local,n_local + 8,'\b');
    bVar7 = getbits8(buf_local,n_local + 0x10,'\b');
    bVar8 = getbits8(buf_local,n_local + 0x18,'\b');
    timeinc_unit = (uint)bVar4 << 0x18 | (uint)bVar6 << 0x10 | (uint)bVar7 << 8 | (uint)bVar8;
    n_local = n_local + 0x20;
    bVar4 = getbits8(buf_local,n_local,'\b');
    bVar6 = getbits8(buf_local,n_local + 8,'\b');
    bVar7 = getbits8(buf_local,n_local + 0x10,'\b');
    bVar8 = getbits8(buf_local,n_local + 0x18,'\b');
    timeinc_resolution = (uint)bVar4 << 0x18 | (uint)bVar6 << 0x10 | (uint)bVar7 << 8 | (uint)bVar8;
    n_local = n_local + 0x20;
    cVar3 = getbits8(buf_local,n_local,'\x01');
    if ((timeinc_unit != 0) && (timeinc_resolution != 0)) {
      uVar2 = 0;
      if (timeinc_unit != 0) {
        uVar2 = (timeinc_resolution * 1000) / timeinc_unit;
      }
      videoMetaData_local->frameRate = uVar2;
    }
    if (cVar3 != '\0') {
      videoMetaData_local->frameRate = videoMetaData_local->frameRate / 2;
    }
  }
  return n_local;
}

