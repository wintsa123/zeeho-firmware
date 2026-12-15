// 功能：功能未能确认；可见对 parseAvcNalus 的调用。
// rea decompile_all
// name: avccGetSpsPpsSize
// address: 0x108b64
// body: available
// range: 0x108b64-0x108d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_uint32 avccGetSpsPpsSize(cdx_uint8 *data,cdx_int32 len)

{
  cdx_uint8 *__ptr;
  cdx_int32 len_local;
  cdx_uint8 *data_local;
  cdx_uint8 *buf;
  cdx_uint8 nal_type;
  uint size;
  cdx_uint8 *end;
  cdx_uint8 *start;
  int ret;
  cdx_uint32 pps_size;
  cdx_uint32 sps_size;
  cdx_uint32 avcc_size;
  
  avcc_size = 0;
  if (6 < len) {
    if (((uint)*data << 0x18 | (uint)data[1] << 0x10 | (uint)data[2] << 8 | (uint)data[3]) == 1) {
      buf = (cdx_uint8 *)0x0;
      sps_size = 0;
      pps_size = 0;
      len_local = len;
      data_local = data;
      ret = parseAvcNalus(data,&buf,&len_local);
      __ptr = buf;
      if (ret < 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: (f:%s, l:%d) fatal error! ret[%d] of parseAvcNalus() < 0\n",_read,
                 "awplayer","avccGetSpsPpsSize",0xc4,"avccGetSpsPpsSize",0xc4,ret);
        }
        return 0;
      }
      start = buf;
      end = buf + len_local;
      for (; buf < end; buf = buf + (size + 4)) {
        size = (uint)*buf << 0x18 | (uint)buf[1] << 0x10 | (uint)buf[2] << 8 | (uint)buf[3];
        nal_type = buf[4] & 0x1f;
        if (nal_type == 7) {
          sps_size = size;
        }
        else if (nal_type == 8) {
          pps_size = size;
        }
      }
      avcc_size = sps_size + pps_size + 0xb;
      free(__ptr);
    }
    else {
      avcc_size = len;
    }
  }
  return avcc_size;
}

