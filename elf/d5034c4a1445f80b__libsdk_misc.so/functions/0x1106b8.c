// 功能：String8：追加 FormatV。
// rea decompile_all
// name: android::String8::appendFormatV
// address: 0x1106b8
// body: available
// range: 0x1106b8-0x1107ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: status_t appendFormatV(String8 * this, char * fmt, va_list args) */

status_t __thiscall android::String8::appendFormatV(String8 *this,char *fmt,va_list *args)

{
  void *local_50;
  void *pvStack_48;
  void *local_40;
  undefined8 uStack_38;
  char *fmt_local;
  String8 *this_local;
  char *buf;
  size_t oldLength;
  int32_t n;
  int32_t result;
  
  result = 0;
  local_50 = args->__stack;
  pvStack_48 = args->__gr_top;
  local_40 = args->__vr_top;
  uStack_38._0_4_ = args->__gr_offs;
  uStack_38._4_4_ = args->__vr_offs;
  fmt_local = fmt;
  this_local = this;
  n = vsnprintf((char *)0x0,0,fmt,&local_50);
  if (n != 0) {
    oldLength = length(this_local);
    buf = lockBuffer(this_local,(long)n + oldLength);
    if (buf == (char *)0x0) {
      result = -0xc;
    }
    else {
      local_50 = args->__stack;
      pvStack_48 = args->__gr_top;
      local_40 = args->__vr_top;
      uStack_38._0_4_ = args->__gr_offs;
      uStack_38._4_4_ = args->__vr_offs;
      vsnprintf(buf + oldLength,(long)(n + 1),fmt_local,&local_50);
    }
  }
  return result;
}

