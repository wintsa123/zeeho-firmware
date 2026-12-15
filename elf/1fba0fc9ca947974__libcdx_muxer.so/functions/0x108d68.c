// 功能：功能未能确认；可见对 parseAvcNalus、writeByteStream 的调用。
// rea decompile_all
// name: avccWriteSpsPps
// address: 0x108d68
// body: available
// range: 0x108d68-0x108feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int avccWriteSpsPps(CdxFsWriter *pb,cdx_uint8 *data,int len,MOVTrack *track)

{
  MOVTrack *track_local;
  int len_local;
  cdx_uint8 *data_local;
  CdxFsWriter *pb_local;
  cdx_uint8 *buf;
  cdx_uint8 nal_type;
  uint size;
  cdx_uint8 *end;
  cdx_uint8 *start;
  int ret;
  cdx_uint8 *pps;
  cdx_uint8 *sps;
  cdx_uint32 pps_size;
  cdx_uint32 sps_size;
  
  if (6 < len) {
    len_local = len;
    data_local = data;
    pb_local = pb;
    if (((uint)*data << 0x18 | (uint)data[1] << 0x10 | (uint)data[2] << 8 | (uint)data[3]) == 1) {
      buf = (cdx_uint8 *)0x0;
      sps_size = 0;
      pps_size = 0;
      sps = (cdx_uint8 *)0x0;
      pps = (cdx_uint8 *)0x0;
      ret = parseAvcNalus(data,&buf,&len_local);
      if (ret < 0) {
        return ret;
      }
      start = buf;
      end = buf + len_local;
      for (; buf < end; buf = buf + (size + 4)) {
        size = (uint)*buf << 0x18 | (uint)buf[1] << 0x10 | (uint)buf[2] << 8 | (uint)buf[3];
        nal_type = buf[4] & 0x1f;
        if (nal_type == 7) {
          sps = buf + 4;
          sps_size = size;
        }
        else if (nal_type == 8) {
          pps = buf + 4;
          pps_size = size;
        }
      }
      writeByteStream(pb_local,1);
      writeByteStream(pb_local,(uint)sps[1]);
      writeByteStream(pb_local,(uint)sps[2]);
      writeByteStream(pb_local,(uint)sps[3]);
      writeByteStream(pb_local,0xff);
      writeByteStream(pb_local,0xe1);
      writeBe16Stream(pb_local,sps_size);
      writeBufferStream(pb_local,(cdx_int8 *)sps,sps_size);
      writeByteStream(pb_local,1);
      writeBe16Stream(pb_local,pps_size);
      writeBufferStream(pb_local,(cdx_int8 *)pps,pps_size);
      free(start);
    }
    else {
      writeBufferStream(pb,(cdx_int8 *)data,len);
    }
  }
  return 0;
}

