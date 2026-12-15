// 功能：发送 player_info。
// rea decompile_all
// name: send_player_info
// address: 0x13ff28
// body: available
// range: 0x13ff28-0x14060b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x140608 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void send_player_info(undefined8 param_1,byte param_2,ulong param_3,ulong param_4,uint param_5,
                     byte param_6,long param_7,ushort param_8,ushort param_9,char *param_10)

{
  long lVar1;
  uint *puVar2;
  char *__src;
  char cVar3;
  int iVar4;
  long lVar5;
  timeval tStack_908;
  tm local_8f8;
  undefined8 local_8c0;
  undefined1 local_8b8;
  undefined8 local_8b0;
  undefined1 local_8a8;
  undefined8 local_8a0;
  undefined1 local_898;
  undefined8 local_890;
  undefined1 local_888;
  undefined8 local_880;
  undefined1 local_878;
  undefined8 local_870;
  undefined1 local_868;
  undefined8 local_860;
  undefined4 local_858;
  undefined1 local_854;
  undefined8 local_850;
  ulong local_848;
  undefined8 local_840;
  undefined8 uStack_838;
  ulong local_830;
  undefined8 uStack_828;
  undefined8 local_820;
  undefined8 uStack_818;
  undefined8 local_810;
  undefined1 local_808;
  undefined1 auStack_807 [2047];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  cVar3 = FUN_0011c9d4(&__stack_chk_guard,0);
  if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
    local_850 = 0;
    local_848 = 0;
    local_840 = 0;
    uStack_838 = 0;
    local_830 = 0;
    uStack_828 = 0;
    local_820 = 0;
    uStack_818 = 0;
    memset(&local_810,0,0x200);
    gettimeofday(&tStack_908,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_908.tv_sec,&local_8f8);
    snprintf((char *)&local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_8f8.tm_year + 0x76c
             ,local_8f8.tm_mon + 1,local_8f8.tm_mday,local_8f8.tm_hour,local_8f8.tm_min,
             local_8f8.tm_sec,tStack_908.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : %s playerCount:%d\n%s",(char *)&local_850,"goc App",
            "send_player_info",(uint)param_2,"");
    snprintf((char *)&local_810,0x200,"[%s]: [I][%s  ] : %s playerCount:%d\n",(char *)&local_850,
             "goc App","send_player_info",(uint)param_2);
    printf_file_limit_size(&local_810);
  }
  if (param_2 == 0xff) {
    cVar3 = FUN_0011c9d4();
    if (cVar3 != '\0') {
      iVar4 = get_log_level();
      if (1 < iVar4) {
        local_850 = 0;
        local_848 = 0;
        local_840 = 0;
        uStack_838 = 0;
        local_830 = 0;
        uStack_828 = 0;
        local_820 = 0;
        uStack_818 = 0;
        memset(&local_810,0,0x200);
        gettimeofday(&tStack_908,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_908.tv_sec,&local_8f8);
        snprintf((char *)&local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_8f8.tm_year + 0x76c,local_8f8.tm_mon + 1,local_8f8.tm_mday,local_8f8.tm_hour,
                 local_8f8.tm_min,local_8f8.tm_sec,tStack_908.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : send_player_info over%s",(char *)&local_850,"goc App",
                "\n");
        snprintf((char *)&local_810,0x200,"[%s]: [I][%s  ] : send_player_info over",
                 (char *)&local_850,"goc App");
        printf_file_limit_size(&local_810);
      }
    }
    local_810 = 0x5d726464615b5046;
    local_808 = 0;
    memset(auStack_807,0,0x3fd);
    local_850 = 0;
    local_848 = local_848 & 0xffffff0000000000;
    addr_to_str(&local_850,param_1);
    FUN_0012c4cc(&local_810,&DAT_002024e8,&local_850);
    FUN_00127fb8(&local_810);
  }
  else {
    cVar3 = FUN_0011c9d4();
    if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
      local_850 = 0;
      local_848 = 0;
      local_840 = 0;
      uStack_838 = 0;
      local_830 = 0;
      uStack_828 = 0;
      local_820 = 0;
      uStack_818 = 0;
      memset(&local_810,0,0x200);
      gettimeofday(&tStack_908,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_908.tv_sec,&local_8f8);
      snprintf((char *)&local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_8f8.tm_year + 0x76c,local_8f8.tm_mon + 1,local_8f8.tm_mday,local_8f8.tm_hour,
               local_8f8.tm_min,local_8f8.tm_sec,tStack_908.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : %s playerName:%s\n%s",(char *)&local_850,"goc App",
              "send_player_info",param_10,"");
      snprintf((char *)&local_810,0x200,"[%s]: [I][%s  ] : %s playerName:%s\n",(char *)&local_850,
               "goc App","send_player_info",param_10);
      printf_file_limit_size(&local_810);
    }
    local_830 = local_830 & 0xffffffffffffff00;
    lVar5 = 0;
    local_850 = 0;
    local_848 = 0;
    local_840 = 0;
    uStack_838 = 0;
    do {
      puVar2 = (uint *)(param_7 + lVar5);
      lVar1 = lVar5 * 2;
      lVar5 = lVar5 + 4;
      sprintf((char *)((long)&local_850 + lVar1),"%08X",(ulong)*puVar2);
      __src = _DAT_00276578;
    } while (lVar5 != 0x10);
    if ((_DAT_00276578 != (char *)0x0) && (*_DAT_00276578 != '\0')) {
      memset(&local_810,0,0x802);
      strcpy((char *)&local_810,__src);
      local_860 = 0;
      local_858 = 0;
      local_854 = 0;
      addr_to_str(&local_860,param_1);
      FUN_0012c4cc(&local_810,&DAT_002024e8,&local_860);
      FUN_0012bc30(&local_810,"playerCount",param_2);
      local_8c0 = 0;
      local_8b8 = 0;
      sprintf((char *)&local_8c0,"%04X",param_3 & 0xffff);
      FUN_0012c4cc(&local_810,"playerId",&local_8c0);
      local_8b0 = 0;
      local_8a8 = 0;
      sprintf((char *)&local_8b0,"%02X",param_4 & 0xff);
      FUN_0012c4cc(&local_810,"majorType",&local_8b0);
      local_8a0 = 0;
      local_898 = 0;
      sprintf((char *)&local_8a0,"%08X",(ulong)param_5);
      FUN_0012c4cc(&local_810,"subType",&local_8a0);
      local_890 = 0;
      local_888 = 0;
      sprintf((char *)&local_890,"%02X",(ulong)param_6);
      FUN_0012c4cc(&local_810,"playbackStatus",&local_890);
      FUN_0012c4cc(&local_810,&DAT_002048b0,&local_850);
      local_880 = 0;
      local_878 = 0;
      sprintf((char *)&local_880,"%04X",(ulong)param_8);
      FUN_0012c4cc(&local_810,"charset",&local_880);
      local_870 = 0;
      local_868 = 0;
      sprintf((char *)&local_870,"%04X",(ulong)param_9);
      FUN_0012c4cc(&local_810,"playerNameLen",&local_870);
      FUN_0012c4cc(&local_810,"playerName",param_10);
      FUN_00127fb8(&local_810);
    }
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

