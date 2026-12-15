// 功能：功能未能确认；可见对 initbits、showbits 的调用。
// rea decompile_all
// name: mpeg4getvolhdr
// address: 0x139954
// body: available
// range: 0x139954-0x139cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00139be0) */
/* WARNING: Removing unreachable block (ram,0x00139bec) */

cdx_int32 mpeg4getvolhdr(cdx_uint8 *start_addr,cdx_int32 length,cdx_int32 *width,cdx_int32 *height)

{
  cdx_uint32 cVar1;
  cdx_uint32 cVar2;
  cdx_int32 *height_local;
  cdx_int32 *width_local;
  cdx_int32 length_local;
  cdx_uint8 *start_addr_local;
  MP4_STREAM _ld;
  cdx_int32 fixed_vop_rate;
  cdx_int32 time_increment_resolution;
  cdx_int32 shape;
  cdx_int32 vbv_parameters;
  cdx_int32 vol_control_parameters;
  cdx_int32 aspect_ratio_info;
  cdx_int32 is_object_layer_identifier;
  cdx_int32 code;
  MP4_STREAM *ld;
  cdx_int32 bits;
  cdx_int32 visual_object_layer_verid;
  cdx_int32 i;
  
  i = 0;
  initbits(&_ld,start_addr,length,start_addr,start_addr + (long)length + -1);
  cVar1 = showbits(&_ld,0x20);
  if ((0xff < (int)cVar1) && ((int)cVar1 < 0x120)) {
    getbits(&_ld,0x18);
    getbits(&_ld,8);
  }
  for (; (cVar1 = showbits(&_ld,0x1c), cVar1 != 0x12 && (i < length)); i = i + 1) {
    getbits(&_ld,8);
  }
  cVar1 = showbits(&_ld,0x1c);
  if (cVar1 == 0x12) {
    getbits(&_ld,0x18);
    getbits(&_ld,4);
    getbits(&_ld,4);
    getbits(&_ld,1);
    getbits(&_ld,8);
    cVar1 = getbits(&_ld,1);
    if (cVar1 != 0) {
      getbits(&_ld,4);
      getbits(&_ld,3);
    }
    cVar1 = getbits(&_ld,4);
    if (cVar1 == 0xf) {
      getbits(&_ld,8);
      getbits(&_ld,8);
    }
    cVar1 = getbits(&_ld,1);
    if (cVar1 != 0) {
      getbits(&_ld,2);
      getbits(&_ld,1);
      cVar1 = getbits(&_ld,1);
      if (cVar1 != 0) {
        getbits(&_ld,0xf);
        getbits1(&_ld);
        getbits(&_ld,0xf);
        getbits1(&_ld);
        getbits(&_ld,0xf);
        getbits1(&_ld);
        getbits(&_ld,3);
        getbits(&_ld,0xb);
        getbits1(&_ld);
        getbits(&_ld,0xf);
        getbits1(&_ld);
      }
    }
    cVar1 = getbits(&_ld,2);
    if (cVar1 != 0) {
      return -1;
    }
    getbits1(&_ld);
    cVar1 = getbits(&_ld,0x10);
    getbits1(&_ld);
    cVar2 = getbits(&_ld,1);
    if (cVar2 != 0) {
      bits = log2ceil(cVar1);
      if (bits < 1) {
        bits = 1;
      }
      getbits(&_ld,bits);
    }
    getbits1(&_ld);
    cVar1 = getbits(&_ld,0xd);
    *width = cVar1 & 0xffff;
    getbits1(&_ld);
    cVar1 = getbits(&_ld,0xd);
    *height = cVar1 & 0xffff;
    getbits1(&_ld);
  }
  return 0;
}

