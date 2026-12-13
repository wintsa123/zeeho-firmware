// 功能：功能未能确认。
// rea decompile_all
// name: Yuv2Rgb
// address: 0x1a56bc
// body: available
// range: 0x1a56bc-0x1a583b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 Yuv2Rgb(cdx_uint8 yuv_y,cdx_uint8 yuv_u,cdx_uint8 yuv_v)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  cdx_uint8 yuv_v_local;
  cdx_uint8 yuv_u_local;
  cdx_uint8 yuv_y_local;
  cdx_int32 rgb;
  cdx_int32 b;
  cdx_int32 g;
  cdx_int32 r;
  cdx_int32 bdif;
  cdx_int32 invgdif;
  cdx_int32 rdif;
  cdx_int32 v;
  cdx_int32 u;
  
  iVar1 = yuv_u - 0x80;
  iVar2 = yuv_v - 0x80;
  uVar3 = iVar2 + (iVar2 * 0x67 >> 8) + (uint)yuv_y;
  uVar4 = (uint)yuv_y - ((iVar1 * 0x58 >> 8) + (iVar2 * 0xb7 >> 8));
  uVar5 = iVar1 + (iVar1 * 0xc6 >> 8) + (uint)yuv_y;
  if (0xff < (int)uVar3) {
    uVar3 = 0xff;
  }
  if ((int)uVar3 < 0) {
    uVar3 = 0;
  }
  if (0xff < (int)uVar4) {
    uVar4 = 0xff;
  }
  if ((int)uVar4 < 0) {
    uVar4 = 0;
  }
  if (0xff < (int)uVar5) {
    uVar5 = 0xff;
  }
  if ((int)uVar5 < 0) {
    uVar5 = 0;
  }
  return ((uVar3 & 0xff) << 0x10 | (uVar4 & 0xff) << 8) + (uVar5 & 0xff);
}

