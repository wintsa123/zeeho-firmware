// 功能：发送 folder_info_callback。
// rea decompile_all
// name: send_folder_info_callback
// address: 0x13fb60
// body: available
// range: 0x13fb60-0x13ff27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13ff24 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void send_folder_info_callback
               (undefined8 param_1,undefined1 param_2,ulong param_3,byte *param_4,ulong param_5,
               byte param_6,ushort param_7,ushort param_8,undefined8 param_9)

{
  char cVar1;
  int iVar2;
  byte *pbVar4;
  byte *pbVar3;
  char *__s;
  timeval tStack_8f0;
  tm local_8e0;
  char local_8a8 [8];
  char local_8a0 [16];
  char local_890 [16];
  char local_880 [16];
  char local_870 [16];
  undefined8 local_860;
  undefined4 local_858;
  undefined1 local_854;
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
  cVar1 = FUN_0011c9d4(&__stack_chk_guard,0);
  if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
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
    gettimeofday(&tStack_8f0,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_8f0.tv_sec,&local_8e0);
    snprintf(local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_8e0.tm_year + 0x76c,
             local_8e0.tm_mon + 1,local_8e0.tm_mday,local_8e0.tm_hour,local_8e0.tm_min,
             local_8e0.tm_sec,tStack_8f0.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : %s%s",local_850,"goc App","send_folder_info_callback","\n");
    snprintf(acStack_810,0x200,"[%s]: [I][%s  ] : %s",local_850,"goc App",
             "send_folder_info_callback");
    printf_file_limit_size(acStack_810);
  }
  memset(acStack_810,0,0x802);
  memcpy(acStack_810,
         "FR[addr][folderCount:1][folderUidCounter][folder_uid][folderType][playableType][charset][folderNameLen][folderName]"
         ,0x74);
  local_860 = 0;
  local_858 = 0;
  local_854 = 0;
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
  local_8a8[0] = '\0';
  local_8a8[1] = '\0';
  local_8a8[2] = '\0';
  local_8a8[3] = '\0';
  local_8a8[4] = 0;
  local_840 = local_840 & 0xffffffffffffff00;
  local_8a0[0] = '\0';
  local_8a0[1] = '\0';
  local_8a0[2] = '\0';
  local_8a0[3] = '\0';
  local_8a0[4] = '\0';
  local_8a0[5] = '\0';
  local_8a0[6] = '\0';
  local_8a0[7] = '\0';
  local_8a0[8] = 0;
  local_890[0] = '\0';
  local_890[1] = '\0';
  local_890[2] = '\0';
  local_890[3] = '\0';
  local_890[4] = '\0';
  local_890[5] = '\0';
  local_890[6] = '\0';
  local_890[7] = '\0';
  local_890[8] = 0;
  local_880[0] = '\0';
  local_880[1] = '\0';
  local_880[2] = '\0';
  local_880[3] = '\0';
  local_880[4] = '\0';
  local_880[5] = '\0';
  local_880[6] = '\0';
  local_880[7] = '\0';
  local_880[8] = 0;
  local_870[0] = '\0';
  local_870[1] = '\0';
  local_870[2] = '\0';
  local_870[3] = '\0';
  local_870[4] = '\0';
  local_870[5] = '\0';
  local_870[6] = '\0';
  local_870[7] = '\0';
  local_870[8] = 0;
  addr_to_str(&local_860,param_1);
  pbVar4 = param_4;
  __s = local_850;
  do {
    pbVar3 = pbVar4 + 1;
    sprintf(__s,"%02X",(ulong)*pbVar4);
    pbVar4 = pbVar3;
    __s = __s + 2;
  } while (pbVar3 != param_4 + 8);
  snprintf(local_8a8,5,"%04X",param_3 & 0xffff);
  snprintf(local_8a0,9,"%02X",param_5 & 0xff);
  snprintf(local_890,9,"%02X",(ulong)param_6);
  snprintf(local_880,9,"%04X",(ulong)param_7);
  snprintf(local_870,9,"%04X",(ulong)param_8);
  FUN_0012bc30(acStack_810,"folderCount",param_2);
  FUN_0012c4cc(acStack_810,&DAT_002024e8,&local_860);
  FUN_0012c4cc(acStack_810,"folderUidCounter",local_8a8);
  FUN_0012c4cc(acStack_810,"folder_uid",local_850);
  FUN_0012c4cc(acStack_810,"folderType",local_8a0);
  FUN_0012c4cc(acStack_810,"playableType",local_890);
  FUN_0012c4cc(acStack_810,"charset",local_880);
  FUN_0012c4cc(acStack_810,"folderNameLen",local_870);
  FUN_0012c4cc(acStack_810,"folderName",param_9);
  FUN_00127fb8(acStack_810);
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

