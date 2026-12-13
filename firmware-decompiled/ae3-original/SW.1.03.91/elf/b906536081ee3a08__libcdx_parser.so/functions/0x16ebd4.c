// 功能：功能未能确认；可见对 getbits8、getbits16 的调用。
// rea decompile_all
// name: vc1_decode_sequence_header
// address: 0x16ebd4
// body: available
// range: 0x16ebd4-0x16ef63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 vc1_decode_sequence_header(VideoMetaData *videoMetaData,cdx_uint8 *buf,cdx_int32 len)

{
  uint uVar1;
  cdx_uint8 cVar2;
  byte bVar3;
  byte bVar4;
  cdx_int32 cVar5;
  cdx_uint32 cVar6;
  uint uVar7;
  cdx_int32 len_local;
  cdx_uint8 *buf_local;
  VideoMetaData *videoMetaData_local;
  cdx_uint32 frates [9];
  cdx_uint32 frdivs [4];
  cdx_int32 frden;
  cdx_int32 frnum;
  cdx_int32 frexp;
  cdx_int32 y;
  cdx_int32 m;
  
  cVar2 = getbits8(buf,0,'\x02');
  if (cVar2 == '\x03') {
    getbits16(buf,2,'\x0e');
    cVar6 = getbits16(buf,0x10,'\f');
    videoMetaData->width = (cVar6 + 1) * 2;
    cVar6 = getbits16(buf,0x1c,'\f');
    videoMetaData->height = (cVar6 + 1) * 2;
    getbits8(buf,0x28,'\x06');
    cVar2 = getbits8(buf,0x2e,'\x01');
    if (cVar2 != '\0') {
      getbits16(buf,0x2f,'\x0e');
      getbits16(buf,0x3d,'\x0e');
      m = 0x4c;
      cVar2 = getbits8(buf,0x4b,'\x01');
      if (cVar2 != '\0') {
        cVar2 = getbits8(buf,0x4c,'\x04');
        m = 0x50;
        if (cVar2 == '\x0f') {
          getbits16(buf,0x50,'\x10');
          m = 0x60;
        }
      }
      cVar2 = getbits8(buf,m,'\x01');
      if (cVar2 != '\0') {
        cVar2 = getbits8(buf,m + 1,'\x01');
        if (cVar2 == '\0') {
          frates[0] = 0;
          frates[1] = 24000;
          frates[2] = 25000;
          frates[3] = 30000;
          frates[4] = 50000;
          frates[5] = 60000;
          frates[6] = 48000;
          frates[7] = 72000;
          frates[8] = 0;
          frdivs[0] = 0;
          frdivs[1] = 1000;
          frdivs[2] = 0x3e9;
          frdivs[3] = 0;
          bVar3 = getbits8(buf,m + 2U,'\b');
          bVar4 = getbits8(buf,m + 10,'\x04');
          uVar7 = (uint)bVar4;
          if (((uVar7 == 1) || (uVar7 == 2)) && (bVar3 < 8)) {
            uVar1 = 0;
            if (frdivs[(int)uVar7] != 0) {
              uVar1 = (frates[(int)(uint)bVar3] * 1000) / frdivs[(int)uVar7];
            }
            videoMetaData->frameRate = uVar1;
          }
        }
        else {
          cVar6 = getbits16(buf,m + 2U,'\x10');
          videoMetaData->frameRate = (int)((double)(int)((cVar6 + 1) * 1000) / 32.0);
        }
      }
    }
    cVar5 = 1;
  }
  else {
    cVar5 = 0;
  }
  return cVar5;
}

