// 功能：功能未能确认；可见对 open、sdk_log_tag_print 的调用。
// rea decompile_all
// name: rtcSetTime
// address: 0x10cfb8
// body: available
// range: 0x10cfb8-0x10d157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int rtcSetTime(tm *tm_time)

{
  int iVar1;
  int iVar2;
  tm *tm_time_local;
  rtc_time rtc_tm;
  int ret;
  int rtc_handle;
  
  if (tm_time == (tm *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = open("/dev/rtc0",2);
    if (iVar1 < 0) {
      sdk_log_tag_print(1,&DAT_001144a8,"(E) : ","open /dev/rtc0 fail");
      iVar1 = -1;
    }
    else {
      memset(&rtc_tm,0,0x24);
      rtc_tm.tm_sec = tm_time->tm_sec;
      rtc_tm.tm_min = tm_time->tm_min;
      rtc_tm.tm_hour = tm_time->tm_hour;
      rtc_tm.tm_mday = tm_time->tm_mday;
      rtc_tm.tm_mon = tm_time->tm_mon;
      rtc_tm.tm_year = tm_time->tm_year;
      rtc_tm.tm_wday = tm_time->tm_wday;
      rtc_tm.tm_yday = tm_time->tm_yday;
      rtc_tm.tm_isdst = tm_time->tm_isdst;
      iVar2 = ioctl(iVar1,0x4024700a,&rtc_tm);
      if (iVar2 < 0) {
        sdk_log_tag_print(1,&DAT_001144a8,"(E) : ","rtcSetTime fail");
        close(iVar1);
        iVar1 = -1;
      }
      else {
        sdk_log_tag_print(4,&DAT_001144a8,"(V) : ","rtc_set_time ok");
        close(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

