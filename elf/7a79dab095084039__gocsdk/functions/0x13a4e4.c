// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_0013a4e4
// address: 0x13a4e4
// body: available
// range: 0x13a4e4-0x13a9a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13a9a0 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0013a4e4(undefined8 *param_1)

{
  char *__dest;
  char cVar1;
  int iVar2;
  char *pcVar3;
  timeval tStack_8b0;
  tm local_8a0;
  undefined8 local_868;
  undefined8 uStack_860;
  undefined4 local_858;
  char local_850 [2120];
  long local_8;
  
  local_868 = 0;
  uStack_860 = 0;
  local_858 = 0;
  local_8 = ___stack_chk_guard;
  if (param_1 == (undefined8 *)0x0) {
    cVar1 = FUN_0011c9d4(&__stack_chk_guard,0);
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
      local_850[0] = '\0';
      local_850[1] = '\0';
      local_850[2] = '\0';
      local_850[3] = '\0';
      local_850[4] = '\0';
      local_850[5] = '\0';
      local_850[6] = '\0';
      local_850[7] = '\0';
      local_850[8] = '\0';
      local_850[9] = '\0';
      local_850[10] = '\0';
      local_850[0xb] = '\0';
      local_850[0xc] = '\0';
      local_850[0xd] = '\0';
      local_850[0xe] = '\0';
      local_850[0xf] = '\0';
      local_850[0x10] = '\0';
      local_850[0x11] = '\0';
      local_850[0x12] = '\0';
      local_850[0x13] = '\0';
      local_850[0x14] = '\0';
      local_850[0x15] = '\0';
      local_850[0x16] = '\0';
      local_850[0x17] = '\0';
      local_850[0x18] = '\0';
      local_850[0x19] = '\0';
      local_850[0x1a] = '\0';
      local_850[0x1b] = '\0';
      local_850[0x1c] = '\0';
      local_850[0x1d] = '\0';
      local_850[0x1e] = '\0';
      local_850[0x1f] = '\0';
      local_850[0x20] = '\0';
      local_850[0x21] = '\0';
      local_850[0x22] = '\0';
      local_850[0x23] = '\0';
      local_850[0x24] = '\0';
      local_850[0x25] = '\0';
      local_850[0x26] = '\0';
      local_850[0x27] = '\0';
      local_850[0x28] = '\0';
      local_850[0x29] = '\0';
      local_850[0x2a] = '\0';
      local_850[0x2b] = '\0';
      local_850[0x2c] = '\0';
      local_850[0x2d] = '\0';
      local_850[0x2e] = '\0';
      local_850[0x2f] = '\0';
      local_850[0x30] = '\0';
      local_850[0x31] = '\0';
      local_850[0x32] = '\0';
      local_850[0x33] = '\0';
      local_850[0x34] = '\0';
      local_850[0x35] = '\0';
      local_850[0x36] = '\0';
      local_850[0x37] = '\0';
      local_850[0x38] = '\0';
      local_850[0x39] = '\0';
      local_850[0x3a] = '\0';
      local_850[0x3b] = '\0';
      local_850[0x3c] = '\0';
      local_850[0x3d] = '\0';
      local_850[0x3e] = '\0';
      local_850[0x3f] = '\0';
      memset(local_850 + 0x40,0,0x200);
      gettimeofday(&tStack_8b0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_8b0.tv_sec,&local_8a0);
      snprintf(local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_8a0.tm_year + 0x76c,
               local_8a0.tm_mon + 1,local_8a0.tm_mday,local_8a0.tm_hour,local_8a0.tm_min,
               local_8a0.tm_sec,tStack_8b0.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : send_hf_disconnected,addr null%s",local_850,"goc App","\n")
      ;
      pcVar3 = "[%s]: [E][%s  ] : send_hf_disconnected,addr null";
LAB_0013a964:
      snprintf(local_850 + 0x40,0x200,pcVar3,local_850,"goc App");
      printf_file_limit_size(local_850 + 0x40);
    }
  }
  else {
    cVar1 = addr_to_str(&local_868,param_1);
    if (cVar1 == '\0') {
      cVar1 = FUN_0011c9d4();
      if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
        local_850[0] = '\0';
        local_850[1] = '\0';
        local_850[2] = '\0';
        local_850[3] = '\0';
        local_850[4] = '\0';
        local_850[5] = '\0';
        local_850[6] = '\0';
        local_850[7] = '\0';
        local_850[8] = '\0';
        local_850[9] = '\0';
        local_850[10] = '\0';
        local_850[0xb] = '\0';
        local_850[0xc] = '\0';
        local_850[0xd] = '\0';
        local_850[0xe] = '\0';
        local_850[0xf] = '\0';
        local_850[0x10] = '\0';
        local_850[0x11] = '\0';
        local_850[0x12] = '\0';
        local_850[0x13] = '\0';
        local_850[0x14] = '\0';
        local_850[0x15] = '\0';
        local_850[0x16] = '\0';
        local_850[0x17] = '\0';
        local_850[0x18] = '\0';
        local_850[0x19] = '\0';
        local_850[0x1a] = '\0';
        local_850[0x1b] = '\0';
        local_850[0x1c] = '\0';
        local_850[0x1d] = '\0';
        local_850[0x1e] = '\0';
        local_850[0x1f] = '\0';
        local_850[0x20] = '\0';
        local_850[0x21] = '\0';
        local_850[0x22] = '\0';
        local_850[0x23] = '\0';
        local_850[0x24] = '\0';
        local_850[0x25] = '\0';
        local_850[0x26] = '\0';
        local_850[0x27] = '\0';
        local_850[0x28] = '\0';
        local_850[0x29] = '\0';
        local_850[0x2a] = '\0';
        local_850[0x2b] = '\0';
        local_850[0x2c] = '\0';
        local_850[0x2d] = '\0';
        local_850[0x2e] = '\0';
        local_850[0x2f] = '\0';
        local_850[0x30] = '\0';
        local_850[0x31] = '\0';
        local_850[0x32] = '\0';
        local_850[0x33] = '\0';
        local_850[0x34] = '\0';
        local_850[0x35] = '\0';
        local_850[0x36] = '\0';
        local_850[0x37] = '\0';
        local_850[0x38] = '\0';
        local_850[0x39] = '\0';
        local_850[0x3a] = '\0';
        local_850[0x3b] = '\0';
        local_850[0x3c] = '\0';
        local_850[0x3d] = '\0';
        local_850[0x3e] = '\0';
        local_850[0x3f] = '\0';
        memset(local_850 + 0x40,0,0x200);
        gettimeofday(&tStack_8b0,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_8b0.tv_sec,&local_8a0);
        snprintf(local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_8a0.tm_year + 0x76c,
                 local_8a0.tm_mon + 1,local_8a0.tm_mday,local_8a0.tm_hour,local_8a0.tm_min,
                 local_8a0.tm_sec,tStack_8b0.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s  ] : addr err%s",local_850,"goc App","\n");
        pcVar3 = "[%s]: [E][%s  ] : addr err";
        goto LAB_0013a964;
      }
    }
  }
  cVar1 = pbap_is_connected(param_1);
  if (cVar1 != '\0') {
    pbap_disconnect(param_1);
  }
  cVar1 = hidd_is_connected(param_1);
  if (cVar1 != '\0') {
    hidd_disconnect(param_1);
  }
  iVar2 = FUN_00121164();
  if (iVar2 != 0x800e) {
    iVar2 = FUN_00121164();
    if (iVar2 != 0x8007) goto LAB_0013a57c;
  }
  if (DAT_00256590 == '\0') {
    gap_set_link_policy(1);
  }
LAB_0013a57c:
  read_pair_list(send_pair_list);
  FUN_0012bfbc();
  pcVar3 = DAT_00276488;
  if ((DAT_00276488 != (char *)0x0) && (*DAT_00276488 != '\0')) {
    __dest = local_850 + 0x40;
    memset(__dest,0,0x802);
    strcpy(__dest,pcVar3);
    if (param_1 != (undefined8 *)0x0) {
      _DAT_00267bc0 = 0;
      DAT_00267bc8 = 0;
      DAT_00267bd0 = 0;
      FUN_0012c584(param_1);
      connectingBtState = *param_1;
      DAT_002763c8 = 1;
      iVar2 = a2dp_get_stream_support();
      if (iVar2 == 0) {
        avrcp_disconnect(param_1);
      }
      FUN_00129134(param_1);
      if ((DAT_00256610 == 0) && (bt_closed == '\0')) {
        gap_set_link_policy(1);
        DAT_00256610 = 1;
      }
    }
    FUN_0012c4cc(__dest,&DAT_002024e8,&local_868);
    FUN_0012bc30(__dest,"reason",0);
    FUN_00127fb8(__dest);
    FUN_00137b10(param_1);
    if (DAT_00267d24 != 0) {
      CsrSchedTimerCancel(DAT_00267d24,0,0);
      DAT_00267d24 = 0;
    }
    if (DAT_00267b9c != 0) {
      CsrSchedTimerCancel(DAT_00267b9c,0,0);
      DAT_00267b9c = 0;
    }
    if (DAT_00267b98 != 0) {
      CsrSchedTimerCancel(DAT_00267b98,0,0);
      DAT_00267b98 = 0;
    }
    if (DAT_00267d28 != 0) {
      CsrSchedTimerCancel(DAT_00267d28,0,0);
      DAT_00267d28 = 0;
    }
    DAT_00267ba0 = 0;
    cVar1 = is_hfp_reconnect();
    if (cVar1 != '\0') {
      hfp_connect(param_1);
      set_hfp_reconnect(0);
    }
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

