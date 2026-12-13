// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: sdk_log_tag_print
// address: 0x107edc
// body: available
// range: 0x107edc-0x1080b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8c5354416eba908675a175c7a4f39b8400447502ac87ec64eb2d64f2d6e8d58f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Variable defined which should be unmapped: ap */

int sdk_log_tag_print(int prio,char *log_tag,char *tag,char *fmt,...)

{
  int iVar1;
  tm *__tp;
  size_t sVar2;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 *local_580;
  undefined1 *puStack_578;
  undefined8 *local_570;
  undefined8 uStack_568;
  char *fmt_local;
  char *tag_local;
  char *log_tag_local;
  int prio_local;
  char timeBuf [32];
  timeval tv;
  tm tmBuf;
  char buf [1024];
  va_list ap;
  int slen;
  int nm;
  tm *ptm;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (prio < sdkloglevel) {
    fmt_local = fmt;
    tag_local = tag;
    log_tag_local = log_tag;
    prio_local = prio;
    local_20 = in_x4;
    local_18 = in_x5;
    local_10 = in_x6;
    local_8 = in_x7;
    gettimeofday((timeval *)&tv,(__timezone_ptr_t)0x0);
    __tp = localtime_r(&tv.tv_sec,(tm *)&tmBuf);
    strftime(timeBuf,0x20,"%m-%d %H:%M:%S",__tp);
    iVar1 = snprintf(buf,0x400,"%s.%03ld  %s%s",timeBuf,tv.tv_usec / 1000,log_tag_local,tag_local);
    local_570 = &local_20;
    uStack_568 = 0xffffff80ffffffe0;
    local_580 = (undefined1 *)register0x00000008;
    puStack_578 = (undefined1 *)register0x00000008;
    vsnprintf(buf + iVar1,0x400,fmt_local,&local_580);
    sVar2 = strlen(buf);
    iVar1 = (int)sVar2;
    buf[iVar1] = '\r';
    buf[iVar1 + 1] = '\n';
    buf[iVar1 + 2] = '\0';
    iVar1 = printf(buf);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

