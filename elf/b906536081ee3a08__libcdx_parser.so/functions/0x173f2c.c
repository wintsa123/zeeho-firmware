// 功能：功能未能确认；可见对 builtin_strncpy、strstr 的调用。
// rea decompile_all
// name: refreshStartTime
// address: 0x173f2c
// body: available
// range: 0x173f2c-0x17406b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int32_t refreshStartTime(char *url,time_t duraSecond)

{
  int32_t iVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  time_t tVar5;
  tm *ptVar6;
  time_t duraSecond_local;
  char *url_local;
  time_t t;
  tm_conflict tm;
  char strTime [20];
  char needle [11];
  char *format;
  char *p;
  
  builtin_strncpy(needle,"starttime=",0xb);
  pcVar2 = strstr(url,needle);
  if (pcVar2 == (char *)0x0) {
    iVar1 = -1;
  }
  else {
    pcVar2 = pcVar2 + 10;
    strTime[0] = '\0';
    strTime[1] = '\0';
    strTime[2] = '\0';
    strTime[3] = '\0';
    strTime[4] = '\0';
    strTime[5] = '\0';
    strTime[6] = '\0';
    strTime[7] = '\0';
    strTime[8] = '\0';
    strTime[9] = '\0';
    strTime[10] = '\0';
    strTime[0xb] = '\0';
    strTime[0xc] = '\0';
    strTime[0xd] = '\0';
    strTime[0xe] = '\0';
    strTime[0xf] = '\0';
    strTime[0x10] = '\0';
    strTime[0x11] = '\0';
    strTime[0x12] = '\0';
    strTime[0x13] = '\0';
    sVar3 = strlen(pcVar2);
    if (sVar3 < 0x13) {
      iVar1 = -1;
    }
    else {
      tm.tm_sec = 0;
      tm.tm_min = 0;
      tm.tm_hour = 0;
      tm.tm_mday = 0;
      tm.tm_mon = 0;
      tm.tm_year = 0;
      tm.tm_wday = 0;
      tm.tm_yday = 0;
      tm.tm_isdst = 0;
      tm._36_4_ = 0;
      tm.tm_gmtoff = 0;
      tm.tm_zone = (char *)0x0;
      pcVar4 = strptime(pcVar2,"%Y%m%dT%H%M%S.00Z",(tm *)&tm);
      if (pcVar4 == (char *)0x0) {
        iVar1 = -1;
      }
      else {
        tVar5 = mktime((tm *)&tm);
        t = tVar5 + duraSecond;
        ptVar6 = localtime_r(&t,(tm *)&tm);
        if (ptVar6 == (tm *)0x0) {
          iVar1 = -1;
        }
        else {
          sVar3 = strftime(strTime,0x14,"%Y%m%dT%H%M%S.00Z",(tm *)&tm);
          if (sVar3 == 0x13) {
            memcpy(pcVar2,strTime,0x13);
            iVar1 = 0;
          }
          else {
            iVar1 = -1;
          }
        }
      }
    }
  }
  return iVar1;
}

