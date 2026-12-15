// 功能：功能未能确认；可见对 avrcp_get_connection、CsrSchedTimerCancel 的调用。
// rea decompile_all
// name: FUN_0012fc8c
// address: 0x12fc8c
// body: available
// range: 0x12fc8c-0x12ff43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12ff40 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0012fc8c(undefined8 *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  timeval tStack_a98;
  tm local_a88;
  char local_a50 [576];
  char acStack_810 [2056];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  cVar2 = avrcp_get_connection(param_1,&__stack_chk_guard,0);
  uVar5 = 2;
  if (cVar2 == -1) {
    uVar5 = 1;
  }
  avrcp_first_play = 0;
  if (DAT_00267b94 != 0) {
    CsrSchedTimerCancel(DAT_00267b94,0,0);
    DAT_00267b94 = 0;
  }
  pcVar1 = _DAT_00276530;
  if ((_DAT_00276530 != (char *)0x0) && (*_DAT_00276530 != '\0')) {
    memset(acStack_810,0,0x802);
    strcpy(acStack_810,pcVar1);
    FUN_0012c584(param_1);
    FUN_0012bc30(acStack_810,"state",uVar5);
    FUN_00127fb8(acStack_810);
    iVar3 = a2dp_get_stream_support();
    if (iVar3 == 0) {
      cVar2 = hfp_get_connection(param_1);
      if (cVar2 != -1) {
        cVar2 = FUN_0011c9d4();
        if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
          pcVar1 = local_a50 + 0x40;
          local_a50[0] = '\0';
          local_a50[1] = '\0';
          local_a50[2] = '\0';
          local_a50[3] = '\0';
          local_a50[4] = '\0';
          local_a50[5] = '\0';
          local_a50[6] = '\0';
          local_a50[7] = '\0';
          local_a50[8] = '\0';
          local_a50[9] = '\0';
          local_a50[10] = '\0';
          local_a50[0xb] = '\0';
          local_a50[0xc] = '\0';
          local_a50[0xd] = '\0';
          local_a50[0xe] = '\0';
          local_a50[0xf] = '\0';
          local_a50[0x10] = '\0';
          local_a50[0x11] = '\0';
          local_a50[0x12] = '\0';
          local_a50[0x13] = '\0';
          local_a50[0x14] = '\0';
          local_a50[0x15] = '\0';
          local_a50[0x16] = '\0';
          local_a50[0x17] = '\0';
          local_a50[0x18] = '\0';
          local_a50[0x19] = '\0';
          local_a50[0x1a] = '\0';
          local_a50[0x1b] = '\0';
          local_a50[0x1c] = '\0';
          local_a50[0x1d] = '\0';
          local_a50[0x1e] = '\0';
          local_a50[0x1f] = '\0';
          local_a50[0x20] = '\0';
          local_a50[0x21] = '\0';
          local_a50[0x22] = '\0';
          local_a50[0x23] = '\0';
          local_a50[0x24] = '\0';
          local_a50[0x25] = '\0';
          local_a50[0x26] = '\0';
          local_a50[0x27] = '\0';
          local_a50[0x28] = '\0';
          local_a50[0x29] = '\0';
          local_a50[0x2a] = '\0';
          local_a50[0x2b] = '\0';
          local_a50[0x2c] = '\0';
          local_a50[0x2d] = '\0';
          local_a50[0x2e] = '\0';
          local_a50[0x2f] = '\0';
          local_a50[0x30] = '\0';
          local_a50[0x31] = '\0';
          local_a50[0x32] = '\0';
          local_a50[0x33] = '\0';
          local_a50[0x34] = '\0';
          local_a50[0x35] = '\0';
          local_a50[0x36] = '\0';
          local_a50[0x37] = '\0';
          local_a50[0x38] = '\0';
          local_a50[0x39] = '\0';
          local_a50[0x3a] = '\0';
          local_a50[0x3b] = '\0';
          local_a50[0x3c] = '\0';
          local_a50[0x3d] = '\0';
          local_a50[0x3e] = '\0';
          local_a50[0x3f] = '\0';
          memset(pcVar1,0,0x200);
          gettimeofday(&tStack_a98,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_a98.tv_sec,&local_a88);
          snprintf(local_a50,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_a88.tm_year + 0x76c,
                   local_a88.tm_mon + 1,local_a88.tm_mday,local_a88.tm_hour,local_a88.tm_min,
                   local_a88.tm_sec,tStack_a98.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s  ] : reconnect avrcp%s",local_a50,"goc App","\n");
          snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : reconnect avrcp",local_a50,"goc App");
          printf_file_limit_size(pcVar1);
        }
        puVar4 = (undefined8 *)CsrPmemAlloc(8);
        iVar3 = DAT_00267b94;
        *puVar4 = *param_1;
        if (iVar3 != 0) {
          CsrSchedTimerCancel(iVar3,0,0);
          DAT_00267b94 = 0;
        }
        DAT_00267b94 = CsrSchedTimerSetex(1000000,delay_connect_avrcp,0,puVar4);
      }
    }
    FUN_00129134(param_1);
    cmd_is_playing_pre = 0;
    cmd_is_playing_ex = 0;
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

