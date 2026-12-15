// 功能：功能未能确认；可见对 read_pair_list、CsrSchedTimerCancel 的调用。
// rea decompile_all
// name: FUN_0013daf0
// address: 0x13daf0
// body: available
// range: 0x13daf0-0x13de13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13de10 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0013daf0(undefined8 *param_1)

{
  char *__src;
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  timeval tStack_ab0;
  tm local_aa0;
  undefined1 auStack_a68 [24];
  undefined8 local_a50;
  undefined8 uStack_a48;
  undefined8 local_a40;
  undefined8 uStack_a38;
  undefined8 local_a30;
  undefined8 uStack_a28;
  undefined8 local_a20;
  undefined8 uStack_a18;
  char acStack_a10 [512];
  char acStack_810 [2056];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  read_pair_list(send_pair_list,&__stack_chk_guard,0);
  FUN_0012c68c();
  if (DAT_0026d7cc != 0) {
    CsrSchedTimerCancel(DAT_0026d7cc,0,0);
  }
  DAT_0026d7cc = 0;
  if (DAT_0026d7d4 != 0) {
    DAT_0026d7cc = 0;
    CsrSchedTimerCancel(DAT_0026d7d4,0,0);
    DAT_0026d7d4 = 0;
  }
  addr_to_str(auStack_a68,param_1);
  __src = DAT_0029c218;
  if ((DAT_0029c218 != (char *)0x0) && (*DAT_0029c218 != '\0')) {
    memset(acStack_810,0,0x802);
    strcpy(acStack_810,__src);
    FUN_0012cc04(param_1);
    FUN_0012cb4c(acStack_810,&DAT_00207538,auStack_a68);
    FUN_00128824(acStack_810);
    FUN_0012f678(param_1);
    iVar2 = a2dp_get_stream_support();
    if (iVar2 == 1) {
      avrcp_disconnect(param_1);
      cVar1 = hfp_get_connection(param_1);
      if ((cVar1 != -1) && (DAT_0026d7d8 < 3)) {
        puVar3 = (undefined8 *)CsrPmemAlloc(8);
        *puVar3 = *param_1;
        DAT_0026d7d0 = CsrSchedTimerSetex(&DAT_002625a0,delay_reconnect_a2dp_handler,0,puVar3);
      }
    }
    else {
      a2dp_set_stream_support(0);
      cVar1 = FUN_0011d214();
      if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
        local_a50 = 0;
        uStack_a48 = 0;
        local_a40 = 0;
        uStack_a38 = 0;
        local_a30 = 0;
        uStack_a28 = 0;
        local_a20 = 0;
        uStack_a18 = 0;
        memset(acStack_a10,0,0x200);
        gettimeofday(&tStack_ab0,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_ab0.tv_sec,&local_aa0);
        snprintf((char *)&local_a50,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_aa0.tm_year + 0x76c,local_aa0.tm_mon + 1,local_aa0.tm_mday,local_aa0.tm_hour,
                 local_aa0.tm_min,local_aa0.tm_sec,tStack_ab0.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : switch a2dp stream mode reconnect avrcp%s",
                (char *)&local_a50,"goc App","\n");
        snprintf(acStack_a10,0x200,"[%s]: [I][%s  ] : switch a2dp stream mode reconnect avrcp",
                 (char *)&local_a50,"goc App");
        printf_file_limit_size(acStack_a10);
      }
      puVar3 = (undefined8 *)CsrPmemAlloc(8);
      iVar2 = DAT_0026d7cc;
      *puVar3 = *param_1;
      if (iVar2 != 0) {
        CsrSchedTimerCancel(iVar2,0,0);
        DAT_0026d7cc = 0;
      }
      DAT_0026d7cc = CsrSchedTimerSetex(1000000,delay_connect_avrcp,0,puVar3);
    }
    FUN_001299a0(param_1);
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

