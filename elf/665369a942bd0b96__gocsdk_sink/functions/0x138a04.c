// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_00138a04
// address: 0x138a04
// body: available
// range: 0x138a04-0x138c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138c50 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00138a04(undefined8 param_1,undefined8 param_2)

{
  char *__src;
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  timeval tStack_898;
  tm local_888;
  char local_850 [16];
  ulong local_840;
  undefined8 uStack_838;
  undefined8 local_830;
  undefined8 uStack_828;
  undefined8 local_820;
  undefined8 uStack_818;
  char acStack_810 [2056];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  cVar1 = FUN_0011d214(&__stack_chk_guard,0);
  if ((cVar1 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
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
    local_840 = 0;
    uStack_838 = 0;
    local_830 = 0;
    uStack_828 = 0;
    local_820 = 0;
    uStack_818 = 0;
    memset(acStack_810,0,0x200);
    gettimeofday(&tStack_898,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_898.tv_sec,&local_888);
    snprintf(local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_888.tm_year + 0x76c,
             local_888.tm_mon + 1,local_888.tm_mday,local_888.tm_hour,local_888.tm_min,
             local_888.tm_sec,tStack_898.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : send_hf_connected_ex%s",local_850,"goc App","\n");
    snprintf(acStack_810,0x200,"[%s]: [I][%s  ] : send_hf_connected_ex",local_850,"goc App");
    printf_file_limit_size(acStack_810);
  }
  read_pair_list(send_pair_list);
  FUN_0012c68c();
  FUN_0012dea4(param_1);
  local_840 = local_840 & 0xffffffff00000000;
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
  addr_to_str(local_850,param_1);
  FUN_001340f4(0,param_2,local_850);
  __src = DAT_0029c150;
  if ((DAT_0029c150 != (char *)0x0) && (*DAT_0029c150 != '\0')) {
    memset(acStack_810,0,0x802);
    strcpy(acStack_810,__src);
    FUN_0012cc04(param_1);
    FUN_0012cb4c(acStack_810,&DAT_00207538,local_850);
    FUN_00128824(acStack_810);
    FUN_0013811c(param_1);
    FUN_001352bc(local_850);
    FUN_0013502c(param_1,param_2);
    uVar2 = hfp_get_battchg(param_1);
    send_single_signal_battery_roam_service(param_1,2,uVar2);
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

