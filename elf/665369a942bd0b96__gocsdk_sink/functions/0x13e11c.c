// 功能：功能未能确认；可见对 a2dp_get_stream_support、CsrSchedTimerCancel 的调用。
// rea decompile_all
// name: FUN_0013e11c
// address: 0x13e11c
// body: available
// range: 0x13e11c-0x13e347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13e344 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0013e11c(undefined8 param_1,uint param_2,uint param_3)

{
  char *__src;
  int iVar1;
  char local_840 [24];
  char local_828 [24];
  char acStack_810 [2056];
  long local_8;
  
  local_828[0] = '\0';
  local_828[1] = '\0';
  local_828[2] = '\0';
  local_828[3] = '\0';
  local_828[4] = '\0';
  local_828[5] = '\0';
  local_828[6] = '\0';
  local_828[7] = '\0';
  local_828[8] = '\0';
  local_828[9] = '\0';
  local_828[10] = '\0';
  local_828[0xb] = '\0';
  local_828[0xc] = '\0';
  local_828[0xd] = '\0';
  local_828[0xe] = '\0';
  local_828[0xf] = '\0';
  local_840[0x10] = '\0';
  local_840[0x11] = '\0';
  local_840[0x12] = '\0';
  local_840[0x13] = '\0';
  local_840[0] = '\0';
  local_840[1] = '\0';
  local_840[2] = '\0';
  local_840[3] = '\0';
  local_840[4] = '\0';
  local_840[5] = '\0';
  local_840[6] = '\0';
  local_840[7] = '\0';
  local_840[8] = '\0';
  local_840[9] = '\0';
  local_840[10] = '\0';
  local_840[0xb] = '\0';
  local_840[0xc] = '\0';
  local_840[0xd] = '\0';
  local_840[0xe] = '\0';
  local_840[0xf] = '\0';
  local_828[0x10] = '\0';
  local_828[0x11] = '\0';
  local_828[0x12] = '\0';
  local_828[0x13] = '\0';
  local_8 = ___stack_chk_guard;
  if (param_3 < param_2) {
    FUN_0013dff8(param_1,param_3);
  }
  else {
    iVar1 = a2dp_get_stream_support(param_1,&__stack_chk_guard,0);
    if (iVar1 == 0) {
      if (DAT_0026d814 != 0) {
        CsrSchedTimerCancel(DAT_0026d814,0,0);
        DAT_0026d814 = 0;
      }
      if (DAT_0026d950 == param_2) {
        cmd_is_playing_ex = '\0';
      }
      else if (param_2 - DAT_0026d950 < 2000) {
        cmd_is_playing_ex = '\x01';
      }
      if (cmd_is_playing_ex != cmd_is_playing_pre) {
        DAT_0026d814 = CsrSchedTimerSetex(3000000,check_music_play_status,0,0);
        FUN_0012fe70(param_1);
        cmd_is_playing_pre = cmd_is_playing_ex;
      }
    }
    if (param_2 != DAT_0026d950) {
      DAT_0026d950 = param_2;
      snprintf(local_840,0x14,"%08X",(ulong)param_2);
      snprintf(local_828,0x14,"%08X",(ulong)param_3);
      __src = DAT_0029c248;
      if ((DAT_0029c248 != (char *)0x0) && (*DAT_0029c248 != '\0')) {
        memset(acStack_810,0,0x802);
        strcpy(acStack_810,__src);
        FUN_0012cc04(param_1);
        FUN_0012cb4c(acStack_810,&DAT_002092b0,local_840);
        FUN_0012cb4c(acStack_810,"length",local_828);
        FUN_00128824(acStack_810);
      }
    }
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

