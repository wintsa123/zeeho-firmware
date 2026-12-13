// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_0013855c
// address: 0x13855c
// body: available
// range: 0x13855c-0x138a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138a00 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0013855c(ushort param_1,void *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  void *pvVar4;
  undefined1 auStack_928 [8];
  timeval tStack_920;
  tm local_910;
  undefined8 local_8d8;
  undefined8 uStack_8d0;
  undefined4 local_8c8;
  char local_8c0 [72];
  char local_878 [104];
  char acStack_810 [97];
  undefined2 local_7af;
  undefined1 local_7ad;
  long local_8;
  
  local_8 = ___stack_chk_guard;
  cVar1 = FUN_0011d214(&__stack_chk_guard,0);
  if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
    local_878[0] = '\0';
    local_878[1] = '\0';
    local_878[2] = '\0';
    local_878[3] = '\0';
    local_878[4] = '\0';
    local_878[5] = '\0';
    local_878[6] = '\0';
    local_878[7] = '\0';
    local_878[8] = '\0';
    local_878[9] = '\0';
    local_878[10] = '\0';
    local_878[0xb] = '\0';
    local_878[0xc] = '\0';
    local_878[0xd] = '\0';
    local_878[0xe] = '\0';
    local_878[0xf] = '\0';
    local_878[0x10] = '\0';
    local_878[0x11] = '\0';
    local_878[0x12] = '\0';
    local_878[0x13] = '\0';
    local_878[0x14] = '\0';
    local_878[0x15] = '\0';
    local_878[0x16] = '\0';
    local_878[0x17] = '\0';
    local_878[0x18] = '\0';
    local_878[0x19] = '\0';
    local_878[0x1a] = '\0';
    local_878[0x1b] = '\0';
    local_878[0x1c] = '\0';
    local_878[0x1d] = '\0';
    local_878[0x1e] = '\0';
    local_878[0x1f] = '\0';
    local_878[0x20] = '\0';
    local_878[0x21] = '\0';
    local_878[0x22] = '\0';
    local_878[0x23] = '\0';
    local_878[0x24] = '\0';
    local_878[0x25] = '\0';
    local_878[0x26] = '\0';
    local_878[0x27] = '\0';
    local_878[0x28] = '\0';
    local_878[0x29] = '\0';
    local_878[0x2a] = '\0';
    local_878[0x2b] = '\0';
    local_878[0x2c] = '\0';
    local_878[0x2d] = '\0';
    local_878[0x2e] = '\0';
    local_878[0x2f] = '\0';
    local_878[0x30] = '\0';
    local_878[0x31] = '\0';
    local_878[0x32] = '\0';
    local_878[0x33] = '\0';
    local_878[0x34] = '\0';
    local_878[0x35] = '\0';
    local_878[0x36] = '\0';
    local_878[0x37] = '\0';
    local_878[0x38] = '\0';
    local_878[0x39] = '\0';
    local_878[0x3a] = '\0';
    local_878[0x3b] = '\0';
    local_878[0x3c] = '\0';
    local_878[0x3d] = '\0';
    local_878[0x3e] = '\0';
    local_878[0x3f] = '\0';
    memset(acStack_810,0,0x200);
    gettimeofday(&tStack_920,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_920.tv_sec,&local_910);
    snprintf(local_878,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_910.tm_year + 0x76c,
             local_910.tm_mon + 1,local_910.tm_mday,local_910.tm_hour,local_910.tm_min,
             local_910.tm_sec,tStack_920.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : arg:%d %p%s",local_878,"goc App",(uint)param_1,param_2,"\n");
    snprintf(acStack_810,0x200,"[%s]: [I][%s  ] : arg:%d %p",local_878,"goc App",(uint)param_1,
             param_2);
    printf_file_limit_size(acStack_810);
  }
  if (waiting_snd_hf_Connected != 0) {
    CsrSchedTimerCancel(waiting_snd_hf_Connected,0,0);
    waiting_snd_hf_Connected = 0;
  }
  if (waiting_snd_hf_Connected1 != 0) {
    CsrSchedTimerCancel(waiting_snd_hf_Connected1,0,0);
    waiting_snd_hf_Connected1 = 0;
  }
  cVar1 = hfp_get_connection_addr_by_index(param_1,auStack_928);
  if (cVar1 == '\0') {
    cVar1 = FUN_0011d214();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
      local_878[0] = '\0';
      local_878[1] = '\0';
      local_878[2] = '\0';
      local_878[3] = '\0';
      local_878[4] = '\0';
      local_878[5] = '\0';
      local_878[6] = '\0';
      local_878[7] = '\0';
      local_878[8] = '\0';
      local_878[9] = '\0';
      local_878[10] = '\0';
      local_878[0xb] = '\0';
      local_878[0xc] = '\0';
      local_878[0xd] = '\0';
      local_878[0xe] = '\0';
      local_878[0xf] = '\0';
      local_878[0x10] = '\0';
      local_878[0x11] = '\0';
      local_878[0x12] = '\0';
      local_878[0x13] = '\0';
      local_878[0x14] = '\0';
      local_878[0x15] = '\0';
      local_878[0x16] = '\0';
      local_878[0x17] = '\0';
      local_878[0x18] = '\0';
      local_878[0x19] = '\0';
      local_878[0x1a] = '\0';
      local_878[0x1b] = '\0';
      local_878[0x1c] = '\0';
      local_878[0x1d] = '\0';
      local_878[0x1e] = '\0';
      local_878[0x1f] = '\0';
      local_878[0x20] = '\0';
      local_878[0x21] = '\0';
      local_878[0x22] = '\0';
      local_878[0x23] = '\0';
      local_878[0x24] = '\0';
      local_878[0x25] = '\0';
      local_878[0x26] = '\0';
      local_878[0x27] = '\0';
      local_878[0x28] = '\0';
      local_878[0x29] = '\0';
      local_878[0x2a] = '\0';
      local_878[0x2b] = '\0';
      local_878[0x2c] = '\0';
      local_878[0x2d] = '\0';
      local_878[0x2e] = '\0';
      local_878[0x2f] = '\0';
      local_878[0x30] = '\0';
      local_878[0x31] = '\0';
      local_878[0x32] = '\0';
      local_878[0x33] = '\0';
      local_878[0x34] = '\0';
      local_878[0x35] = '\0';
      local_878[0x36] = '\0';
      local_878[0x37] = '\0';
      local_878[0x38] = '\0';
      local_878[0x39] = '\0';
      local_878[0x3a] = '\0';
      local_878[0x3b] = '\0';
      local_878[0x3c] = '\0';
      local_878[0x3d] = '\0';
      local_878[0x3e] = '\0';
      local_878[0x3f] = '\0';
      memset(acStack_810,0,0x200);
      gettimeofday(&tStack_920,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_920.tv_sec,&local_910);
      snprintf(local_878,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_910.tm_year + 0x76c,
               local_910.tm_mon + 1,local_910.tm_mday,local_910.tm_hour,local_910.tm_min,
               local_910.tm_sec,tStack_920.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : delay check hf not connected%s",local_878,"goc App","\n");
      snprintf(acStack_810,0x200,"[%s]: [E][%s  ] : delay check hf not connected",local_878,
               "goc App");
      printf_file_limit_size(acStack_810);
    }
  }
  else {
    local_8c0[0x40] = 0;
    local_8c0[0] = '\0';
    local_8c0[1] = '\0';
    local_8c0[2] = '\0';
    local_8c0[3] = '\0';
    local_8c0[4] = '\0';
    local_8c0[5] = '\0';
    local_8c0[6] = '\0';
    local_8c0[7] = '\0';
    local_8c0[8] = '\0';
    local_8c0[9] = '\0';
    local_8c0[10] = '\0';
    local_8c0[0xb] = '\0';
    local_8c0[0xc] = '\0';
    local_8c0[0xd] = '\0';
    local_8c0[0xe] = '\0';
    local_8c0[0xf] = '\0';
    local_8c0[0x10] = '\0';
    local_8c0[0x11] = '\0';
    local_8c0[0x12] = '\0';
    local_8c0[0x13] = '\0';
    local_8c0[0x14] = '\0';
    local_8c0[0x15] = '\0';
    local_8c0[0x16] = '\0';
    local_8c0[0x17] = '\0';
    local_8c0[0x18] = '\0';
    local_8c0[0x19] = '\0';
    local_8c0[0x1a] = '\0';
    local_8c0[0x1b] = '\0';
    local_8c0[0x1c] = '\0';
    local_8c0[0x1d] = '\0';
    local_8c0[0x1e] = '\0';
    local_8c0[0x1f] = '\0';
    local_8c0[0x20] = '\0';
    local_8c0[0x21] = '\0';
    local_8c0[0x22] = '\0';
    local_8c0[0x23] = '\0';
    local_8c0[0x24] = '\0';
    local_8c0[0x25] = '\0';
    local_8c0[0x26] = '\0';
    local_8c0[0x27] = '\0';
    local_8c0[0x28] = '\0';
    local_8c0[0x29] = '\0';
    local_8c0[0x2a] = '\0';
    local_8c0[0x2b] = '\0';
    local_8c0[0x2c] = '\0';
    local_8c0[0x2d] = '\0';
    local_8c0[0x2e] = '\0';
    local_8c0[0x2f] = '\0';
    local_8c0[0x30] = '\0';
    local_8c0[0x31] = '\0';
    local_8c0[0x32] = '\0';
    local_8c0[0x33] = '\0';
    local_8c0[0x34] = '\0';
    local_8c0[0x35] = '\0';
    local_8c0[0x36] = '\0';
    local_8c0[0x37] = '\0';
    local_8c0[0x38] = '\0';
    local_8c0[0x39] = '\0';
    local_8c0[0x3a] = '\0';
    local_8c0[0x3b] = '\0';
    local_8c0[0x3c] = '\0';
    local_8c0[0x3d] = '\0';
    local_8c0[0x3e] = '\0';
    local_8c0[0x3f] = '\0';
    read_pair_list(send_pair_list);
    FUN_0012c68c();
    cVar1 = hfp_get_hf_factory(auStack_928,local_8c0,0x40);
    if ((cVar1 != '\0') && (pcVar3 = strstr(local_8c0,"IAP2"), pcVar3 != (char *)0x0)) {
      pvVar4 = memcpy(acStack_810,
                      "FECACADEAFDECADEDEFACADE00000000770A6A10A222F2865F41191D020303021A29EAAB0173BC881C454DE166248D2D"
                      ,0x61);
      local_7ad = 0;
      local_7af = 0;
      FUN_00131624(auStack_928,pvVar4);
    }
    FUN_0012dea4(auStack_928);
    local_8c8 = 0;
    local_878[0x60] = '\0';
    local_878[0x61] = '\0';
    local_878[0x62] = '\0';
    local_878[99] = '\0';
    local_878[0] = '\0';
    local_878[1] = '\0';
    local_878[2] = '\0';
    local_878[3] = '\0';
    local_878[4] = '\0';
    local_878[5] = '\0';
    local_878[6] = '\0';
    local_878[7] = '\0';
    local_878[8] = '\0';
    local_878[9] = '\0';
    local_878[10] = '\0';
    local_878[0xb] = '\0';
    local_878[0xc] = '\0';
    local_878[0xd] = '\0';
    local_878[0xe] = '\0';
    local_878[0xf] = '\0';
    local_8d8 = 0;
    uStack_8d0 = 0;
    local_878[0x10] = '\0';
    local_878[0x11] = '\0';
    local_878[0x12] = '\0';
    local_878[0x13] = '\0';
    local_878[0x14] = '\0';
    local_878[0x15] = '\0';
    local_878[0x16] = '\0';
    local_878[0x17] = '\0';
    local_878[0x18] = '\0';
    local_878[0x19] = '\0';
    local_878[0x1a] = '\0';
    local_878[0x1b] = '\0';
    local_878[0x1c] = '\0';
    local_878[0x1d] = '\0';
    local_878[0x1e] = '\0';
    local_878[0x1f] = '\0';
    local_878[0x20] = '\0';
    local_878[0x21] = '\0';
    local_878[0x22] = '\0';
    local_878[0x23] = '\0';
    local_878[0x24] = '\0';
    local_878[0x25] = '\0';
    local_878[0x26] = '\0';
    local_878[0x27] = '\0';
    local_878[0x28] = '\0';
    local_878[0x29] = '\0';
    local_878[0x2a] = '\0';
    local_878[0x2b] = '\0';
    local_878[0x2c] = '\0';
    local_878[0x2d] = '\0';
    local_878[0x2e] = '\0';
    local_878[0x2f] = '\0';
    local_878[0x30] = '\0';
    local_878[0x31] = '\0';
    local_878[0x32] = '\0';
    local_878[0x33] = '\0';
    local_878[0x34] = '\0';
    local_878[0x35] = '\0';
    local_878[0x36] = '\0';
    local_878[0x37] = '\0';
    local_878[0x38] = '\0';
    local_878[0x39] = '\0';
    local_878[0x3a] = '\0';
    local_878[0x3b] = '\0';
    local_878[0x3c] = '\0';
    local_878[0x3d] = '\0';
    local_878[0x3e] = '\0';
    local_878[0x3f] = '\0';
    local_878[0x40] = '\0';
    local_878[0x41] = '\0';
    local_878[0x42] = '\0';
    local_878[0x43] = '\0';
    local_878[0x44] = '\0';
    local_878[0x45] = '\0';
    local_878[0x46] = '\0';
    local_878[0x47] = '\0';
    local_878[0x48] = '\0';
    local_878[0x49] = '\0';
    local_878[0x4a] = '\0';
    local_878[0x4b] = '\0';
    local_878[0x4c] = '\0';
    local_878[0x4d] = '\0';
    local_878[0x4e] = '\0';
    local_878[0x4f] = '\0';
    local_878[0x50] = '\0';
    local_878[0x51] = '\0';
    local_878[0x52] = '\0';
    local_878[0x53] = '\0';
    local_878[0x54] = '\0';
    local_878[0x55] = '\0';
    local_878[0x56] = '\0';
    local_878[0x57] = '\0';
    local_878[0x58] = '\0';
    local_878[0x59] = '\0';
    local_878[0x5a] = '\0';
    local_878[0x5b] = '\0';
    local_878[0x5c] = '\0';
    local_878[0x5d] = '\0';
    local_878[0x5e] = '\0';
    local_878[0x5f] = '\0';
    addr_to_str(&local_8d8,auStack_928);
    pcVar3 = DAT_0029c150;
    if ((DAT_0029c150 != (char *)0x0) && (*DAT_0029c150 != '\0')) {
      memset(acStack_810,0,0x802);
      strcpy(acStack_810,pcVar3);
      FUN_0012cc04(auStack_928);
      FUN_0012cb4c(acStack_810,&DAT_00207538,&local_8d8);
      FUN_00128824(acStack_810);
      FUN_0013811c(auStack_928);
      FUN_001352bc(&local_8d8);
      read_name_by_addr(auStack_928,local_878,100);
      FUN_0013502c(auStack_928,local_878);
      FUN_001340f4(0,local_878,&local_8d8);
      FUN_001351d8(auStack_928);
    }
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

