// 功能：功能未能确认；可见对 initbits、getbits 的调用。
// rea decompile_all
// name: h263GetPicHdr
// address: 0x139cdc
// body: available
// range: 0x139cdc-0x139e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00139dec) */

int h263GetPicHdr(cdx_uint8 *start_addr,cdx_int32 length,cdx_int32 *width,cdx_int32 *height)

{
  cdx_uint32 cVar1;
  int iVar2;
  cdx_int32 *height_local;
  cdx_int32 *width_local;
  cdx_int32 length_local;
  cdx_uint8 *start_addr_local;
  cdx_int32 pels [7];
  cdx_int32 lines [7];
  MP4_STREAM _ld;
  cdx_uint32 tmp;
  cdx_uint32 temp_ref;
  cdx_uint32 gob;
  cdx_uint32 code;
  cdx_uint32 source_format;
  cdx_int32 trd;
  MP4_STREAM *ld;
  
  lines[0] = -1;
  lines[1] = 0x80;
  lines[2] = 0xb0;
  lines[3] = 0x160;
  lines[4] = 0x2c0;
  lines[5] = 0x580;
  lines[6] = -1;
  pels[0] = -1;
  pels[1] = 0x60;
  pels[2] = 0x90;
  pels[3] = 0x120;
  pels[4] = 0x240;
  pels[5] = 0x480;
  pels[6] = -1;
  initbits(&_ld,start_addr,length,start_addr,start_addr + (long)length + -1);
  cVar1 = getbits(&_ld,0x11);
  if (cVar1 == 1) {
    cVar1 = getbits(&_ld,5);
    if (cVar1 == 0x1f) {
      iVar2 = -1;
    }
    else if (cVar1 == 0) {
      getbits(&_ld,8);
      getbits(&_ld,5);
      cVar1 = getbits(&_ld,3);
      if (cVar1 == 0) {
        iVar2 = -1;
      }
      else {
        if (cVar1 != 7) {
          *width = lines[cVar1];
          *height = pels[cVar1];
        }
        iVar2 = 0;
      }
    }
    else {
      iVar2 = -1;
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}

