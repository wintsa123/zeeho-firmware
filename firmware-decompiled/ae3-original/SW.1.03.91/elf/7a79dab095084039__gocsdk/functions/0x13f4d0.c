// 功能：发送 set_current_player。
// rea decompile_all
// name: send_set_current_player
// address: 0x13f4d0
// body: available
// range: 0x13f4d0-0x13f75f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13f75c to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void send_set_current_player(undefined8 param_1,ushort param_2,short param_3)

{
  char cVar1;
  int iVar2;
  uint param6;
  timeval tStack_8b8;
  tm local_8a8;
  char local_870 [16];
  char local_860 [16];
  char local_850 [8];
  ulong local_848;
  undefined8 local_840;
  undefined8 uStack_838;
  undefined8 local_830;
  undefined8 uStack_828;
  undefined8 local_820;
  undefined8 uStack_818;
  char local_810 [2056];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  cVar1 = FUN_0011c9d4(&__stack_chk_guard,0);
  if (cVar1 != '\0') {
    iVar2 = get_log_level();
    if (1 < iVar2) {
      local_850[0] = '\0';
      local_850[1] = '\0';
      local_850[2] = '\0';
      local_850[3] = '\0';
      local_850[4] = '\0';
      local_850[5] = '\0';
      local_850[6] = '\0';
      local_850[7] = '\0';
      local_848 = 0;
      local_840 = 0;
      uStack_838 = 0;
      local_830 = 0;
      uStack_828 = 0;
      local_820 = 0;
      uStack_818 = 0;
      memset(local_810,0,0x200);
      gettimeofday(&tStack_8b8,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_8b8.tv_sec,&local_8a8);
      snprintf(local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_8a8.tm_year + 0x76c,
               local_8a8.tm_mon + 1,local_8a8.tm_mday,local_8a8.tm_hour,local_8a8.tm_min,
               local_8a8.tm_sec,tStack_8b8.tv_usec / 1000);
      param6 = (uint)(param_3 != -0x8000);
      fprintf(_stdout,"[%s]: [I][%s  ] : %s playId:%d result:%d%s",local_850,"goc App",
              "send_set_current_player",(uint)param_2,param6,"\n");
      snprintf(local_810,0x200,"[%s]: [I][%s  ] : %s playId:%d result:%d",local_850,"goc App",
               "send_set_current_player",(uint)param_2,param6);
      printf_file_limit_size(local_810);
    }
  }
  memset(local_810,0,0x802);
  local_850[0] = '\0';
  local_850[1] = '\0';
  local_850[2] = '\0';
  local_850[3] = '\0';
  local_850[4] = '\0';
  local_850[5] = '\0';
  local_850[6] = '\0';
  local_850[7] = '\0';
  local_848 = local_848 & 0xffffff0000000000;
  builtin_strncpy(local_810,"FS[addr:12][playId][res]",0x19);
  addr_to_str(local_850,param_1);
  FUN_0012c4cc(local_810,&DAT_002024e8,local_850);
  local_870[0] = '\0';
  local_870[1] = '\0';
  local_870[2] = '\0';
  local_870[3] = '\0';
  local_870[4] = '\0';
  local_870[5] = '\0';
  local_870[6] = '\0';
  local_870[7] = '\0';
  local_870[8] = 0;
  sprintf(local_870,"%04X",(ulong)param_2);
  FUN_0012c4cc(local_810,"playId",local_870);
  local_860[0] = '\0';
  local_860[1] = '\0';
  local_860[2] = '\0';
  local_860[3] = '\0';
  local_860[4] = '\0';
  local_860[5] = '\0';
  local_860[6] = '\0';
  local_860[7] = '\0';
  local_860[8] = 0;
  sprintf(local_860,"%02X",(ulong)(param_3 != -0x8000));
  FUN_0012c4cc(local_810,&DAT_00204638,local_860);
  FUN_00127fb8(local_810);
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

