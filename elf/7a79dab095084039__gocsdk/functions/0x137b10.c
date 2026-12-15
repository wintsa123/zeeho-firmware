// 功能：功能未能确认；可见对 is_hfp_connected、hfp_get_connection_addr_by_index 的调用。
// rea decompile_all
// name: FUN_00137b10
// address: 0x137b10
// body: available
// range: 0x137b10-0x137f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x137f4c to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00137b10(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int local_12c0;
  undefined1 local_12bc;
  undefined2 local_12ba;
  timeval tStack_12b8;
  tm local_12a8;
  undefined8 local_1270;
  undefined8 uStack_1268;
  undefined4 local_1260;
  char local_1258 [576];
  char local_1018 [2056];
  char acStack_810 [2056];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  FUN_0012c0bc(&__stack_chk_guard,0);
  local_12c0 = 0;
  local_12bc = 0;
  local_12ba = 0;
  if (((param_1 == (int *)0x0) ||
      ((*(short *)((long)param_1 + 6) == 0 && *param_1 == 0 && ((char)param_1[1] == '\0')))) &&
     (cVar1 = is_hfp_connected(), cVar1 != '\0')) {
    cVar1 = hfp_get_connection_addr_by_index(0,&local_12c0);
    if (cVar1 != '\0') {
      cVar1 = FUN_0011c9d4();
      if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 2)) {
        param_1 = &local_12c0;
      }
      else {
        local_1018[0] = '\0';
        local_1018[1] = '\0';
        local_1018[2] = '\0';
        local_1018[3] = '\0';
        local_1018[4] = '\0';
        local_1018[5] = '\0';
        local_1018[6] = '\0';
        local_1018[7] = '\0';
        local_1018[8] = '\0';
        local_1018[9] = '\0';
        local_1018[10] = '\0';
        local_1018[0xb] = '\0';
        local_1018[0xc] = '\0';
        local_1018[0xd] = '\0';
        local_1018[0xe] = '\0';
        local_1018[0xf] = '\0';
        local_1018[0x10] = '\0';
        local_1018[0x11] = '\0';
        local_1018[0x12] = '\0';
        local_1018[0x13] = '\0';
        local_1018[0x14] = '\0';
        local_1018[0x15] = '\0';
        local_1018[0x16] = '\0';
        local_1018[0x17] = '\0';
        local_1018[0x18] = '\0';
        local_1018[0x19] = '\0';
        local_1018[0x1a] = '\0';
        local_1018[0x1b] = '\0';
        local_1018[0x1c] = '\0';
        local_1018[0x1d] = '\0';
        local_1018[0x1e] = '\0';
        local_1018[0x1f] = '\0';
        local_1018[0x20] = '\0';
        local_1018[0x21] = '\0';
        local_1018[0x22] = '\0';
        local_1018[0x23] = '\0';
        local_1018[0x24] = '\0';
        local_1018[0x25] = '\0';
        local_1018[0x26] = '\0';
        local_1018[0x27] = '\0';
        local_1018[0x28] = '\0';
        local_1018[0x29] = '\0';
        local_1018[0x2a] = '\0';
        local_1018[0x2b] = '\0';
        local_1018[0x2c] = '\0';
        local_1018[0x2d] = '\0';
        local_1018[0x2e] = '\0';
        local_1018[0x2f] = '\0';
        local_1018[0x30] = '\0';
        local_1018[0x31] = '\0';
        local_1018[0x32] = '\0';
        local_1018[0x33] = '\0';
        local_1018[0x34] = '\0';
        local_1018[0x35] = '\0';
        local_1018[0x36] = '\0';
        local_1018[0x37] = '\0';
        local_1018[0x38] = '\0';
        local_1018[0x39] = '\0';
        local_1018[0x3a] = '\0';
        local_1018[0x3b] = '\0';
        local_1018[0x3c] = '\0';
        local_1018[0x3d] = '\0';
        local_1018[0x3e] = '\0';
        local_1018[0x3f] = '\0';
        memset(acStack_810,0,0x200);
        gettimeofday(&tStack_12b8,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_12b8.tv_sec,&local_12a8);
        snprintf(local_1018,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_12a8.tm_year + 0x76c,
                 local_12a8.tm_mon + 1,local_12a8.tm_mday,local_12a8.tm_hour,local_12a8.tm_min,
                 local_12a8.tm_sec,tStack_12b8.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : addr is connected,input query index 0 is connected%s",
                local_1018,"goc App","\n");
        snprintf(acStack_810,0x200,
                 "[%s]: [I][%s  ] : addr is connected,input query index 0 is connected",local_1018,
                 "goc App");
        printf_file_limit_size(acStack_810);
        param_1 = &local_12c0;
      }
    }
  }
  pcVar5 = _DAT_002764a0;
  if ((_DAT_002764a0 != (char *)0x0) && (*_DAT_002764a0 != '\0')) {
    memset(local_1018,0,0x802);
    strcpy(local_1018,pcVar5);
    FUN_0012c584(param_1);
    iVar2 = hfp_get_hf_status(param_1);
    iVar3 = a2dp_get_status(param_1);
    pcVar5 = DAT_00276730;
    if ((1 < iVar3) || (2 < iVar2)) {
      if ((DAT_00276730 == (char *)0x0) || (*DAT_00276730 == '\0')) goto LAB_00137bac;
      memset(acStack_810,0,0x802);
      strcpy(acStack_810,pcVar5);
      local_1260 = 0;
      local_1270 = 0;
      uStack_1268 = 0;
      cVar1 = addr_to_str(&local_1270,param_1);
      if (cVar1 == '\0') {
        cVar1 = FUN_0011c9d4();
        if ((cVar1 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
          pcVar5 = local_1258 + 0x40;
          local_1258[0] = '\0';
          local_1258[1] = '\0';
          local_1258[2] = '\0';
          local_1258[3] = '\0';
          local_1258[4] = '\0';
          local_1258[5] = '\0';
          local_1258[6] = '\0';
          local_1258[7] = '\0';
          local_1258[8] = '\0';
          local_1258[9] = '\0';
          local_1258[10] = '\0';
          local_1258[0xb] = '\0';
          local_1258[0xc] = '\0';
          local_1258[0xd] = '\0';
          local_1258[0xe] = '\0';
          local_1258[0xf] = '\0';
          local_1258[0x10] = '\0';
          local_1258[0x11] = '\0';
          local_1258[0x12] = '\0';
          local_1258[0x13] = '\0';
          local_1258[0x14] = '\0';
          local_1258[0x15] = '\0';
          local_1258[0x16] = '\0';
          local_1258[0x17] = '\0';
          local_1258[0x18] = '\0';
          local_1258[0x19] = '\0';
          local_1258[0x1a] = '\0';
          local_1258[0x1b] = '\0';
          local_1258[0x1c] = '\0';
          local_1258[0x1d] = '\0';
          local_1258[0x1e] = '\0';
          local_1258[0x1f] = '\0';
          local_1258[0x20] = '\0';
          local_1258[0x21] = '\0';
          local_1258[0x22] = '\0';
          local_1258[0x23] = '\0';
          local_1258[0x24] = '\0';
          local_1258[0x25] = '\0';
          local_1258[0x26] = '\0';
          local_1258[0x27] = '\0';
          local_1258[0x28] = '\0';
          local_1258[0x29] = '\0';
          local_1258[0x2a] = '\0';
          local_1258[0x2b] = '\0';
          local_1258[0x2c] = '\0';
          local_1258[0x2d] = '\0';
          local_1258[0x2e] = '\0';
          local_1258[0x2f] = '\0';
          local_1258[0x30] = '\0';
          local_1258[0x31] = '\0';
          local_1258[0x32] = '\0';
          local_1258[0x33] = '\0';
          local_1258[0x34] = '\0';
          local_1258[0x35] = '\0';
          local_1258[0x36] = '\0';
          local_1258[0x37] = '\0';
          local_1258[0x38] = '\0';
          local_1258[0x39] = '\0';
          local_1258[0x3a] = '\0';
          local_1258[0x3b] = '\0';
          local_1258[0x3c] = '\0';
          local_1258[0x3d] = '\0';
          local_1258[0x3e] = '\0';
          local_1258[0x3f] = '\0';
          memset(pcVar5,0,0x200);
          gettimeofday(&tStack_12b8,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_12b8.tv_sec,&local_12a8);
          snprintf(local_1258,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_12a8.tm_year + 0x76c,
                   local_12a8.tm_mon + 1,local_12a8.tm_mday,local_12a8.tm_hour,local_12a8.tm_min,
                   local_12a8.tm_sec,tStack_12b8.tv_usec / 1000);
          fprintf(_stderr,"[%s]: [E][%s  ] : -------->convert fatal error<---------%s",local_1258,
                  "goc App","\n");
          snprintf(pcVar5,0x200,"[%s]: [E][%s  ] : -------->convert fatal error<---------",
                   local_1258,"goc App");
          printf_file_limit_size(pcVar5);
        }
      }
      FUN_0012c4cc(acStack_810,&DAT_002024e8,&local_1270);
      FUN_00127fb8(acStack_810);
    }
    FUN_0012bc30(local_1018,"hf_state",iVar2);
    FUN_0012bc30(local_1018,"av_state",iVar3);
    FUN_00127fb8(local_1018);
    FUN_0012be4c();
    FUN_0012bf04();
  }
LAB_00137bac:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

