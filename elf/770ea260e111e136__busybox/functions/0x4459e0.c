// 功能：功能未能确认；可见对 tzset、gettimeofday 的调用。
// rea decompile_all
// name: FUN_004459e0
// address: 0x4459e0
// body: available
// range: 0x4459e0-0x445bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x445a7c to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_004459e0(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  timeval *__tv;
  tm *ptVar5;
  char *param1;
  timezone *__tz;
  undefined8 local_60;
  timezone local_58;
  timezone local_50;
  timeval local_48;
  tm local_38;
  
  local_60 = 0;
  tzset();
  uVar1 = FUN_0047c6f8(param_2,"^lurswtf:","localtime",&local_60);
  if ((uVar1 & 3) == 0) {
    uVar4 = FUN_00484858();
  }
  else {
    uVar4 = uVar1 & 2;
  }
  if ((uVar1 >> 3 & 1) == 0) {
    if ((uVar1 >> 4 & 1) != 0) {
      uVar2 = FUN_004848cc(&local_60,1);
      gettimeofday(&local_48,(__timezone_ptr_t)0x0);
      if (uVar4 == 0) {
        localtime_r(&local_48.tv_sec,&local_38);
      }
      else {
        gmtime_r(&local_48.tv_sec,&local_38);
      }
      local_38.tm_isdst = 0;
      FUN_00409454(uVar2,0x4024700a,&local_38,"RTC_SET_TIME");
      return 0;
    }
    if ((uVar1 >> 5 & 1) == 0) {
      uVar2 = FUN_004848cc(&local_60,0);
      FUN_00484998(&local_38,uVar2);
      local_38._0_8_ = FUN_004849dc(&local_38,uVar4);
      param1 = ctime((time_t *)&local_38);
      FUN_00479c90();
      printf("%s  0.000000 seconds\n",param1);
      return 0;
    }
    gettimeofday((timeval *)&local_38,(__timezone_ptr_t)0x0);
    ptVar5 = localtime((time_t *)&local_38);
    local_50.tz_minuteswest = (int)(timezone / 0x3c);
    if (0 < ptVar5->tm_isdst) {
      local_50.tz_minuteswest = local_50.tz_minuteswest + -0x3c;
    }
    local_50.tz_dsttime = 0;
    gettimeofday((timeval *)&local_38,(__timezone_ptr_t)0x0);
    if (uVar4 == 0) {
      local_38._0_8_ = local_38._0_8_ + (long)(local_50.tz_minuteswest * 0x3c);
    }
    __tz = &local_50;
    __tv = (timeval *)&local_38;
  }
  else {
    local_58.tz_minuteswest = (int)(timezone / 0x3c);
    local_58.tz_dsttime = 0;
    uVar2 = FUN_004848cc(&local_60,0);
    FUN_00484998(&local_38,uVar2);
    local_48.tv_sec = FUN_004849dc(&local_38,uVar4);
    local_48.tv_usec = 0;
    __tz = &local_58;
    __tv = &local_48;
  }
  iVar3 = settimeofday(__tv,__tz);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004080b8("settimeofday");
  }
  return 0;
}

