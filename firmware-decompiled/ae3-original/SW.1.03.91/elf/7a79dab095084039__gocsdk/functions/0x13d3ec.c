// 功能：功能未能确认；可见对 CsrSchedTimerCancel、a2dp_get_stream_support 的调用。
// rea decompile_all
// name: FUN_0013d3ec
// address: 0x13d3ec
// body: available
// range: 0x13d3ec-0x13d7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13d7c8 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0013d3ec(undefined8 param_1,uint param_2,uint param_3)

{
  char *__dest;
  char *pcVar1;
  char cVar2;
  int iVar3;
  timeval tStack_8c8;
  tm local_8b8;
  char local_880 [24];
  char local_868 [24];
  char local_850 [2120];
  long local_8;
  
  local_868[0] = '\0';
  local_868[1] = '\0';
  local_868[2] = '\0';
  local_868[3] = '\0';
  local_868[4] = '\0';
  local_868[5] = '\0';
  local_868[6] = '\0';
  local_868[7] = '\0';
  local_868[8] = '\0';
  local_868[9] = '\0';
  local_868[10] = '\0';
  local_868[0xb] = '\0';
  local_868[0xc] = '\0';
  local_868[0xd] = '\0';
  local_868[0xe] = '\0';
  local_868[0xf] = '\0';
  local_880[0] = '\0';
  local_880[1] = '\0';
  local_880[2] = '\0';
  local_880[3] = '\0';
  local_880[4] = '\0';
  local_880[5] = '\0';
  local_880[6] = '\0';
  local_880[7] = '\0';
  local_880[8] = '\0';
  local_880[9] = '\0';
  local_880[10] = '\0';
  local_880[0xb] = '\0';
  local_880[0xc] = '\0';
  local_880[0xd] = '\0';
  local_880[0xe] = '\0';
  local_880[0xf] = '\0';
  local_8 = ___stack_chk_guard;
  local_880[0x10] = '\0';
  local_880[0x11] = '\0';
  local_880[0x12] = '\0';
  local_880[0x13] = '\0';
  local_868[0x10] = '\0';
  local_868[0x11] = '\0';
  local_868[0x12] = '\0';
  local_868[0x13] = '\0';
  if ((DAT_00267be8 != 0) && (DAT_00267bec = DAT_00267bec + 1, 2 < DAT_00267bec)) {
    CsrSchedTimerCancel(DAT_00267be8,0,0);
    DAT_00267be8 = 0;
    DAT_00267bec = 0;
  }
  if (param_3 < param_2 && param_3 != 0) {
    FUN_0013d2c8(param_1,param_3);
  }
  else {
    iVar3 = a2dp_get_stream_support();
    if (iVar3 == 0) {
      if (DAT_00267be4 != 0) {
        CsrSchedTimerCancel(DAT_00267be4,0,0);
        DAT_00267be4 = 0;
      }
      if (DAT_00267d30 == param_2) {
        cmd_is_playing_ex = 0;
      }
      else if (param_2 - DAT_00267d30 < 2000) {
        cmd_is_playing_ex = 1;
      }
      if (cmd_is_playing_ex != cmd_is_playing_pre) {
        DAT_00267be4 = CsrSchedTimerSetex(3000000,check_music_play_status,0,0);
        cVar2 = FUN_0011c9d4();
        if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
          pcVar1 = local_850 + 0x40;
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
          memset(pcVar1,0,0x200);
          gettimeofday(&tStack_8c8,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_8c8.tv_sec,&local_8b8);
          snprintf(local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_8b8.tm_year + 0x76c,
                   local_8b8.tm_mon + 1,local_8b8.tm_mday,local_8b8.tm_hour,local_8b8.tm_min,
                   local_8b8.tm_sec,tStack_8c8.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s  ] : %s cmd_is_playing_pre:%d, cmd_is_playing_pre:%d%s",
                  local_850,"goc App","send_music_pos",(uint)cmd_is_playing_pre,
                  (uint)cmd_is_playing_pre,"\n");
          snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : %s cmd_is_playing_pre:%d, cmd_is_playing_pre:%d",
                   local_850,"goc App","send_music_pos",(uint)cmd_is_playing_pre,
                   (uint)cmd_is_playing_pre);
          printf_file_limit_size(pcVar1);
        }
        FUN_0012f820(param_1);
        cmd_is_playing_pre = cmd_is_playing_ex;
      }
    }
    if (param_2 != DAT_00267d30) {
      DAT_00267d30 = param_2;
      snprintf(local_880,0x14,"%08X",(ulong)param_2);
      snprintf(local_868,0x14,"%08X",(ulong)param_3);
      pcVar1 = DAT_00276568;
      if ((DAT_00276568 != (char *)0x0) && (*DAT_00276568 != '\0')) {
        __dest = local_850 + 0x40;
        memset(__dest,0,0x802);
        strcpy(__dest,pcVar1);
        FUN_0012c584(param_1);
        FUN_0012c4cc(__dest,&DAT_00204198,local_880);
        FUN_0012c4cc(__dest,"length",local_868);
        FUN_00127fb8(__dest);
      }
    }
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

