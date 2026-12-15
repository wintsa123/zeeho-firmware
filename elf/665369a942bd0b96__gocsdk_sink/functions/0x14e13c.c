// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_0014e13c
// address: 0x14e13c
// body: available
// range: 0x14e13c-0x14e3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14e3f4 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0014e13c(long param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  __time_t *p_Var3;
  undefined1 *puVar4;
  timeval local_290;
  tm local_280;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  char acStack_208 [512];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  cVar1 = FUN_0011d214(&__stack_chk_guard,0);
  if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    memset(acStack_208,0,0x200);
    gettimeofday(&local_290,(__timezone_ptr_t)0x0);
    localtime_r(&local_290.tv_sec,&local_280);
    snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c
             ,local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
             local_280.tm_sec,local_290.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : %s\n%s",(char *)&local_248,"goc App","ON_CONNECT_DEVICE","");
    snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : %s\n",(char *)&local_248,"goc App",
             "ON_CONNECT_DEVICE");
    printf_file_limit_size(acStack_208);
  }
  puVar4 = (undefined1 *)&local_290;
  cVar1 = str_to_addr(puVar4,param_2);
  if (cVar1 == '\0') {
    if (param_1 != 0) {
      cVar1 = hfp_connect(param_1);
      goto joined_r0x0014e23c;
    }
    puVar4 = (undefined1 *)&local_280;
    cVar1 = read_last_addr(puVar4);
    if (cVar1 != '\0') goto LAB_0014e230;
  }
  else {
    gap_stop_search();
    FUN_0016237c();
    cVar1 = dm_acl_find_other_by_bd_addr(puVar4);
    if (cVar1 != '\0') {
      FUN_0014dc18(puVar4);
      goto LAB_0014e1bc;
    }
    if ((DAT_0029c080 == 2) && (cVar1 = CsrBtBdAddrEq(&connectingBtState,puVar4), cVar1 == '\0')) {
      hfp_disconnect(&connectingBtState);
      p_Var3 = (__time_t *)CsrPmemAlloc(8);
      *p_Var3 = local_290.tv_sec;
      tid_connect_device_delay = CsrSchedTimerSetex(2000000,delay_connect_device,0,p_Var3);
      goto LAB_0014e1bc;
    }
LAB_0014e230:
    cVar1 = hfp_connect(puVar4);
joined_r0x0014e23c:
    if (cVar1 != '\0') {
      is_last_connect_by_ap = 1;
      FUN_00128824("OK");
      goto LAB_0014e1bc;
    }
  }
  FUN_00128824("ER");
LAB_0014e1bc:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

