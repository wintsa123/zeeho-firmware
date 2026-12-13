// 功能：写入 Longitude。
// rea decompile_all
// name: writeLongitude
// address: 0x10b594
// body: available
// range: 0x10b594-0x10b6b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void writeLongitude(CdxFsWriter *pb,int degreex10000)

{
  uchar param3;
  int degreex10000_local;
  CdxFsWriter *pb_local;
  char str [10];
  int wholePart;
  char sign;
  int is_negative;
  int fractional_pat;
  
  if (degreex10000 < 0) {
    param3 = '-';
  }
  else {
    param3 = '+';
  }
  if (degreex10000 / 10000 == 0) {
    snprintf(str,6,"%c%.3d.",param3,0);
  }
  else {
    snprintf(str,6,"%+.3d.",degreex10000 / 10000);
  }
  fractional_pat = degreex10000 % 10000;
  if (fractional_pat < 0) {
    fractional_pat = -fractional_pat;
  }
  snprintf(str + 5,5,"%.4d",(ulong)(uint)fractional_pat);
  writeBufferStream(pb,str,9);
  return;
}

