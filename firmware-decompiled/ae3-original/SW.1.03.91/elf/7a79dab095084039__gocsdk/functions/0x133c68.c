// 功能：发送 pair_list。
// rea decompile_all
// name: send_pair_list
// address: 0x133c68
// body: available
// range: 0x133c68-0x13449b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x134498 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void send_pair_list(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                   uint param_5,long param_6,uint param_7)

{
  long lVar1;
  char *__src;
  char cVar2;
  int iVar3;
  char *__s;
  uint uVar4;
  size_t sVar5;
  ulong uVar6;
  long lVar7;
  timeval tStack_8c8;
  tm local_8b8;
  undefined8 local_880;
  undefined1 local_878;
  undefined8 local_870;
  undefined1 local_868;
  undefined8 local_860;
  undefined4 local_858;
  undefined1 local_854;
  undefined8 local_850;
  undefined8 uStack_848;
  undefined8 local_840;
  undefined8 uStack_838;
  undefined8 local_830;
  undefined8 uStack_828;
  undefined8 local_820;
  undefined8 uStack_818;
  char acStack_810 [2056];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  local_860 = 0;
  local_858 = 0;
  local_854 = 0;
  local_880 = 0;
  local_878 = 0;
  cVar2 = FUN_0011c9d4(&__stack_chk_guard,0);
  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
    local_840 = 0;
    uStack_838 = 0;
    local_850 = 0;
    uStack_848 = 0;
    local_830 = 0;
    uStack_828 = 0;
    local_820 = 0;
    uStack_818 = 0;
    memset(acStack_810,0,0x200);
    gettimeofday(&tStack_8c8,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_8c8.tv_sec,&local_8b8);
    snprintf((char *)&local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_8b8.tm_year + 0x76c
             ,local_8b8.tm_mon + 1,local_8b8.tm_mday,local_8b8.tm_hour,local_8b8.tm_min,
             local_8b8.tm_sec,tStack_8c8.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : %s%s",(char *)&local_850,"goc App","send_pair_list","\n");
    snprintf(acStack_810,0x200,"[%s]: [I][%s  ] : %s",(char *)&local_850,"goc App","send_pair_list")
    ;
    printf_file_limit_size(acStack_810);
  }
  addr_to_str(&local_860,param_3);
  sVar5 = (size_t)(int)((param_7 + 4) * 4);
  __s = (char *)CsrPmemAlloc(sVar5);
  if (__s == (char *)0x0) {
    cVar2 = FUN_0011c9d4();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
      local_840 = 0;
      uStack_838 = 0;
      local_850 = 0;
      uStack_848 = 0;
      local_830 = 0;
      uStack_828 = 0;
      local_820 = 0;
      uStack_818 = 0;
      memset(acStack_810,0,0x200);
      gettimeofday(&tStack_8c8,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_8c8.tv_sec,&local_8b8);
      snprintf((char *)&local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_8b8.tm_year + 0x76c,local_8b8.tm_mon + 1,local_8b8.tm_mday,local_8b8.tm_hour,
               local_8b8.tm_min,local_8b8.tm_sec,tStack_8c8.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : %s malloc is error\n%s",(char *)&local_850,"goc App",
              "send_pair_list","");
      snprintf(acStack_810,0x200,"[%s]: [E][%s  ] : %s malloc is error\n",(char *)&local_850,
               "goc App","send_pair_list");
      printf_file_limit_size(acStack_810);
    }
  }
  else {
    memset(__s,0,sVar5);
    addr_to_str(&local_860,param_3);
    sprintf(__s,"%02d",(ulong)param_7);
    if (0 < (int)param_7) {
      lVar7 = 0;
      do {
        sVar5 = strlen(__s);
        lVar1 = lVar7 * 4;
        lVar7 = lVar7 + 1;
        sprintf(__s + sVar5,"%04X",(ulong)*(uint *)(param_6 + lVar1));
      } while (lVar7 != (ulong)(param_7 - 1) + 1);
    }
    cVar2 = hfp_get_connection(param_3);
    uVar4 = 0;
    if (cVar2 != -1) {
      uVar4 = PROFILE_HFP;
    }
    cVar2 = a2dp_get_connection(param_3);
    if (cVar2 != -1) {
      uVar4 = uVar4 + PROFILE_A2DP;
    }
    avrcp_get_connection(param_3);
    cVar2 = hidd_is_connected(param_3);
    if (cVar2 == '\0') {
      cVar2 = pbap_is_connected(param_3);
    }
    else {
      uVar4 = uVar4 + PROFILE_HID;
      cVar2 = pbap_is_connected(param_3);
    }
    if (((cVar2 != '\0') && (cVar2 = FUN_0011c9d4(), cVar2 != '\0')) &&
       (iVar3 = get_log_level(), 1 < iVar3)) {
      local_840 = 0;
      uStack_838 = 0;
      local_850 = 0;
      uStack_848 = 0;
      local_830 = 0;
      uStack_828 = 0;
      local_820 = 0;
      uStack_818 = 0;
      memset(acStack_810,0,0x200);
      gettimeofday(&tStack_8c8,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_8c8.tv_sec,&local_8b8);
      snprintf((char *)&local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_8b8.tm_year + 0x76c,local_8b8.tm_mon + 1,local_8b8.tm_mday,local_8b8.tm_hour,
               local_8b8.tm_min,local_8b8.tm_sec,tStack_8c8.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : pbap is connected,but not send to ap%s",(char *)&local_850,
              "goc App","\n");
      snprintf(acStack_810,0x200,"[%s]: [I][%s  ] : pbap is connected,but not send to ap",
               (char *)&local_850,"goc App");
      printf_file_limit_size(acStack_810);
    }
    cVar2 = spp_get_connection_by_addr(param_3);
    if (cVar2 != -1) {
      uVar4 = uVar4 + PROFILE_SPP;
    }
    lVar7 = 0;
    iVar3 = 0;
    do {
      cVar2 = CsrBtBdAddrEq(param_3,&DAT_00267c00 + lVar7);
      if (cVar2 != '\0') {
        local_870 = 0;
        local_868 = 0;
        if ((&DAT_00267c08)[(long)iVar3 * 0xc] == '\0') {
          uVar4 = 0;
        }
        uVar6 = (ulong)uVar4;
        cVar2 = FUN_0011c9d4();
        goto joined_r0x00134178;
      }
      iVar3 = iVar3 + 1;
      lVar7 = lVar7 + 0xc;
    } while (iVar3 != 10);
    local_870 = 0;
    uVar6 = 0;
    local_868 = 0;
    cVar2 = FUN_0011c9d4();
joined_r0x00134178:
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
      local_840 = 0;
      uStack_838 = 0;
      local_850 = 0;
      uStack_848 = 0;
      local_830 = 0;
      uStack_828 = 0;
      local_820 = 0;
      uStack_818 = 0;
      memset(acStack_810,0,0x200);
      gettimeofday(&tStack_8c8,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_8c8.tv_sec,&local_8b8);
      snprintf((char *)&local_850,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_8b8.tm_year + 0x76c,local_8b8.tm_mon + 1,local_8b8.tm_mday,local_8b8.tm_hour,
               local_8b8.tm_min,local_8b8.tm_sec,tStack_8c8.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : cod:%x%s",(char *)&local_850,"goc App",param_5,"\n");
      snprintf(acStack_810,0x200,"[%s]: [I][%s  ] : cod:%x",(char *)&local_850,"goc App",param_5);
      printf_file_limit_size(acStack_810);
    }
    if (param_5 == 0) {
      param_5 = 0x5a020c;
    }
    snprintf((char *)&local_870,9,"%06X",(ulong)param_5);
    snprintf((char *)&local_880,9,"%08X",uVar6);
    __src = _DAT_00276450;
    if ((_DAT_00276450 != (char *)0x0) && (*_DAT_00276450 != '\0')) {
      memset(acStack_810,0,0x802);
      strcpy(acStack_810,__src);
      FUN_0012bc30(acStack_810,"index",param_1);
      FUN_0012bc30(acStack_810,&LAB_002025e8,param_2);
      FUN_0012c4cc(acStack_810,&DAT_002024e8,&local_860);
      FUN_0012c4cc(acStack_810,&DAT_00202f00,&local_870);
      FUN_0012c4cc(acStack_810,&DAT_00202cd0,__s);
      FUN_0012c4cc(acStack_810,&LAB_00202950,param_4);
      FUN_0012c4cc(acStack_810,&DAT_002024e8,&local_860);
      FUN_0012c4cc(acStack_810,"uidconnected",&local_880);
      FUN_00127fb8(acStack_810);
      CsrPmemFree(__s);
    }
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

