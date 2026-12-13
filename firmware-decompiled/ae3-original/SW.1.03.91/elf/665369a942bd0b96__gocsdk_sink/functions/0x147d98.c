// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_00147d98
// address: 0x147d98
// body: available
// range: 0x147d98-0x14806b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x148068 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00147d98(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  timeval tStack_290;
  tm local_280;
  char local_248 [576];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  cVar1 = FUN_0011d214(&__stack_chk_guard,0);
  if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
    pcVar3 = local_248 + 0x40;
    local_248[0] = '\0';
    local_248[1] = '\0';
    local_248[2] = '\0';
    local_248[3] = '\0';
    local_248[4] = '\0';
    local_248[5] = '\0';
    local_248[6] = '\0';
    local_248[7] = '\0';
    local_248[8] = '\0';
    local_248[9] = '\0';
    local_248[10] = '\0';
    local_248[0xb] = '\0';
    local_248[0xc] = '\0';
    local_248[0xd] = '\0';
    local_248[0xe] = '\0';
    local_248[0xf] = '\0';
    local_248[0x10] = '\0';
    local_248[0x11] = '\0';
    local_248[0x12] = '\0';
    local_248[0x13] = '\0';
    local_248[0x14] = '\0';
    local_248[0x15] = '\0';
    local_248[0x16] = '\0';
    local_248[0x17] = '\0';
    local_248[0x18] = '\0';
    local_248[0x19] = '\0';
    local_248[0x1a] = '\0';
    local_248[0x1b] = '\0';
    local_248[0x1c] = '\0';
    local_248[0x1d] = '\0';
    local_248[0x1e] = '\0';
    local_248[0x1f] = '\0';
    local_248[0x20] = '\0';
    local_248[0x21] = '\0';
    local_248[0x22] = '\0';
    local_248[0x23] = '\0';
    local_248[0x24] = '\0';
    local_248[0x25] = '\0';
    local_248[0x26] = '\0';
    local_248[0x27] = '\0';
    local_248[0x28] = '\0';
    local_248[0x29] = '\0';
    local_248[0x2a] = '\0';
    local_248[0x2b] = '\0';
    local_248[0x2c] = '\0';
    local_248[0x2d] = '\0';
    local_248[0x2e] = '\0';
    local_248[0x2f] = '\0';
    local_248[0x30] = '\0';
    local_248[0x31] = '\0';
    local_248[0x32] = '\0';
    local_248[0x33] = '\0';
    local_248[0x34] = '\0';
    local_248[0x35] = '\0';
    local_248[0x36] = '\0';
    local_248[0x37] = '\0';
    local_248[0x38] = '\0';
    local_248[0x39] = '\0';
    local_248[0x3a] = '\0';
    local_248[0x3b] = '\0';
    local_248[0x3c] = '\0';
    local_248[0x3d] = '\0';
    local_248[0x3e] = '\0';
    local_248[0x3f] = '\0';
    memset(pcVar3,0,0x200);
    gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_290.tv_sec,&local_280);
    snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
             local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
             local_280.tm_sec,tStack_290.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : %s\n%s",local_248,"goc App","ON_STOP_MUSIC","");
    snprintf(pcVar3,0x200,"[%s]: [I][%s  ] : %s\n",local_248,"goc App","ON_STOP_MUSIC");
    printf_file_limit_size(pcVar3);
  }
  iVar2 = a2dp_get_stream_support();
  if (iVar2 == 0) {
    cVar1 = hidd_is_connected(param_1);
    if (cVar1 == '\0') {
      hidd_connect(param_1);
      if (DAT_0026d954 != 0) {
        CsrSchedTimerCancel(DAT_0026d954,0,0);
        DAT_0026d954 = 0;
      }
      pcVar3 = (char *)CsrPmemAlloc(10);
      builtin_strncpy(pcVar3,"06000101",8);
      DAT_0026d954 = CsrSchedTimerSetex(1000000,delay_send_hidcommand,0,pcVar3);
    }
    else {
      local_280.tm_sec = 0;
      local_280.tm_min = 0;
      local_248[0x40] = '\0';
      local_248[0x41] = '\0';
      local_248[0x42] = '\0';
      local_248[0x43] = '\0';
      local_248[0x44] = '\0';
      local_248[0x45] = '\0';
      local_248[0x46] = '\0';
      local_248[0x47] = '\0';
      local_248[0x48] = '\0';
      local_248[0x49] = '\0';
      local_248[0x4a] = '\0';
      local_248[0x4b] = '\0';
      local_248[0x4c] = '\0';
      local_248[0x4d] = '\0';
      local_248[0x4e] = '\0';
      local_248[0x4f] = '\0';
      local_248[0x80] = 0;
      local_248[0x50] = '\0';
      local_248[0x51] = '\0';
      local_248[0x52] = '\0';
      local_248[0x53] = '\0';
      local_248[0x54] = '\0';
      local_248[0x55] = '\0';
      local_248[0x56] = '\0';
      local_248[0x57] = '\0';
      local_248[0x58] = '\0';
      local_248[0x59] = '\0';
      local_248[0x5a] = '\0';
      local_248[0x5b] = '\0';
      local_248[0x5c] = '\0';
      local_248[0x5d] = '\0';
      local_248[0x5e] = '\0';
      local_248[0x5f] = '\0';
      local_248[0x60] = '\0';
      local_248[0x61] = '\0';
      local_248[0x62] = '\0';
      local_248[99] = '\0';
      local_248[100] = '\0';
      local_248[0x65] = '\0';
      local_248[0x66] = '\0';
      local_248[0x67] = '\0';
      local_248[0x68] = '\0';
      local_248[0x69] = '\0';
      local_248[0x6a] = '\0';
      local_248[0x6b] = '\0';
      local_248[0x6c] = '\0';
      local_248[0x6d] = '\0';
      local_248[0x6e] = '\0';
      local_248[0x6f] = '\0';
      local_248[0x70] = '\0';
      local_248[0x71] = '\0';
      local_248[0x72] = '\0';
      local_248[0x73] = '\0';
      local_248[0x74] = '\0';
      local_248[0x75] = '\0';
      local_248[0x76] = '\0';
      local_248[0x77] = '\0';
      local_248[0x78] = '\0';
      local_248[0x79] = '\0';
      local_248[0x7a] = '\0';
      local_248[0x7b] = '\0';
      local_248[0x7c] = '\0';
      local_248[0x7d] = '\0';
      local_248[0x7e] = '\0';
      local_248[0x7f] = '\0';
      cVar1 = hfp_get_connection_addr_by_index(0,&local_280);
      if (cVar1 != '\0') {
        read_device_info_by_addr(&local_280,local_248 + 0x40,0x40);
        pcVar3 = strstr(local_248 + 0x40,"AppleInc");
        if (pcVar3 != (char *)0x0) {
          avrcp_stop(&local_280);
          goto LAB_00147e68;
        }
      }
      FUN_001477a4("06000101");
    }
  }
  else {
    cVar1 = avrcp_stop(param_1);
    if (cVar1 == '\0') {
      FUN_00128824("ER");
    }
    else {
      FUN_00128824("OK");
    }
  }
LAB_00147e68:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

