// 功能：发送 phone_localnumber_ex。
// rea decompile_all
// name: send_phone_localnumber_ex
// address: 0x134d84
// body: available
// range: 0x134d84-0x13502b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x135028 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void send_phone_localnumber_ex(undefined8 param_1,char *param_2)

{
  char *__src;
  char cVar1;
  int iVar2;
  size_t sVar3;
  timeval tStack_8f0;
  tm local_8e0;
  undefined4 local_8a8 [2];
  undefined4 local_8a0 [2];
  char local_898 [64];
  undefined8 local_858;
  undefined8 uStack_850;
  undefined8 local_848;
  undefined8 uStack_840;
  undefined8 local_838;
  undefined8 uStack_830;
  undefined8 local_828;
  undefined8 uStack_820;
  undefined1 local_818;
  char acStack_810 [2056];
  long local_8;
  
  local_858 = 0;
  uStack_850 = 0;
  local_8a8[0] = 0;
  local_8a0[0] = 0;
  local_818 = 0;
  local_848 = 0;
  uStack_840 = 0;
  local_838 = 0;
  uStack_830 = 0;
  local_8 = ___stack_chk_guard;
  local_828 = 0;
  uStack_820 = 0;
  sVar3 = strlen(param_2);
  if (sVar3 < 6) {
    cVar1 = FUN_0011d214();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
      local_898[0] = '\0';
      local_898[1] = '\0';
      local_898[2] = '\0';
      local_898[3] = '\0';
      local_898[4] = '\0';
      local_898[5] = '\0';
      local_898[6] = '\0';
      local_898[7] = '\0';
      local_898[8] = '\0';
      local_898[9] = '\0';
      local_898[10] = '\0';
      local_898[0xb] = '\0';
      local_898[0xc] = '\0';
      local_898[0xd] = '\0';
      local_898[0xe] = '\0';
      local_898[0xf] = '\0';
      local_898[0x10] = '\0';
      local_898[0x11] = '\0';
      local_898[0x12] = '\0';
      local_898[0x13] = '\0';
      local_898[0x14] = '\0';
      local_898[0x15] = '\0';
      local_898[0x16] = '\0';
      local_898[0x17] = '\0';
      local_898[0x18] = '\0';
      local_898[0x19] = '\0';
      local_898[0x1a] = '\0';
      local_898[0x1b] = '\0';
      local_898[0x1c] = '\0';
      local_898[0x1d] = '\0';
      local_898[0x1e] = '\0';
      local_898[0x1f] = '\0';
      local_898[0x20] = '\0';
      local_898[0x21] = '\0';
      local_898[0x22] = '\0';
      local_898[0x23] = '\0';
      local_898[0x24] = '\0';
      local_898[0x25] = '\0';
      local_898[0x26] = '\0';
      local_898[0x27] = '\0';
      local_898[0x28] = '\0';
      local_898[0x29] = '\0';
      local_898[0x2a] = '\0';
      local_898[0x2b] = '\0';
      local_898[0x2c] = '\0';
      local_898[0x2d] = '\0';
      local_898[0x2e] = '\0';
      local_898[0x2f] = '\0';
      local_898[0x30] = '\0';
      local_898[0x31] = '\0';
      local_898[0x32] = '\0';
      local_898[0x33] = '\0';
      local_898[0x34] = '\0';
      local_898[0x35] = '\0';
      local_898[0x36] = '\0';
      local_898[0x37] = '\0';
      local_898[0x38] = '\0';
      local_898[0x39] = '\0';
      local_898[0x3a] = '\0';
      local_898[0x3b] = '\0';
      local_898[0x3c] = '\0';
      local_898[0x3d] = '\0';
      local_898[0x3e] = '\0';
      local_898[0x3f] = '\0';
      memset(acStack_810,0,0x200);
      gettimeofday(&tStack_8f0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_8f0.tv_sec,&local_8e0);
      snprintf(local_898,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_8e0.tm_year + 0x76c,
               local_8e0.tm_mon + 1,local_8e0.tm_mday,local_8e0.tm_hour,local_8e0.tm_min,
               local_8e0.tm_sec,tStack_8f0.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : %s parameters error%s",local_898,"goc App",
              "send_phone_localnumber_ex","\n");
      snprintf(acStack_810,0x200,"[%s]: [E][%s  ] : %s parameters error",local_898,"goc App",
               "send_phone_localnumber_ex");
      printf_file_limit_size(acStack_810);
    }
  }
  else {
    local_8a8[0] = CONCAT13(local_8a8[0]._3_1_,*(undefined3 *)param_2);
    local_8a0[0] = CONCAT13(local_8a0[0]._3_1_,*(undefined3 *)(param_2 + 3));
    memcpy(&local_858,param_2 + 6,sVar3 - 6);
    __src = DAT_0029c3b0;
    if ((DAT_0029c3b0 != (char *)0x0) && (*DAT_0029c3b0 != '\0')) {
      memset(acStack_810,0,0x802);
      strcpy(acStack_810,__src);
      FUN_0012cc04(param_1);
      FUN_0012cb4c(acStack_810,&LAB_00207638,local_8a8);
      FUN_0012cb4c(acStack_810,"service",local_8a0);
      FUN_0012cb4c(acStack_810,"number",&local_858);
      FUN_00128824(acStack_810);
    }
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

