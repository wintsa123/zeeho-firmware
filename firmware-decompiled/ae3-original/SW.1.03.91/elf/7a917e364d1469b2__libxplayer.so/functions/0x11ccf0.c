// 功能：功能未能确认；可见对 time、gmtime 的调用。
// rea decompile_all
// name: ShiftTimeMode
// address: 0x11ccf0
// body: available
// range: 0x11ccf0-0x11ce23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ShiftTimeMode(int Shiftedms,char *buf)

{
  int iVar1;
  char *buf_local;
  int Shiftedms_local;
  time_t timep;
  tm *p;
  
  time(&timep);
  if (Shiftedms < 0x7531) {
    iVar1 = 1;
  }
  else {
    timep = (timep - Shiftedms / 1000) + 0x7080;
    p = (tm *)gmtime(&timep);
    sprintf(buf,"%d%02d%02dT%02d%02d%02d.00Z",((tm *)p)->tm_year + 0x76c,((tm *)p)->tm_mon + 1,
            ((tm *)p)->tm_mday,((tm *)p)->tm_hour,((tm *)p)->tm_min,((tm *)p)->tm_sec);
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: shifted formatTime str->[%s]\n\n",_strdup,"demuxComponent",
             "ShiftTimeMode",0x110c,buf);
    }
    iVar1 = 2;
  }
  return iVar1;
}

