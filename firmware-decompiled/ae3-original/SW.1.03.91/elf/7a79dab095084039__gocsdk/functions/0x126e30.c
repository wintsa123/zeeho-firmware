// 功能：功能未能确认；可见对 strlen、gettimeofday 的调用。
// rea decompile_all
// name: FUN_00126e30
// address: 0x126e30
// body: available
// range: 0x126e30-0x127693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x127690 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00126e30(char *param_1)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  undefined8 *puVar6;
  char *pcVar7;
  undefined8 *puVar8;
  undefined8 uStack_298;
  timeval tStack_290;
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
  if (*param_1 == ':') {
    sVar3 = strlen(param_1);
    if ((sVar3 < 0xe) || (param_1[0xd] != ':')) {
      cVar1 = FUN_0011c9d4();
      if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 1)) goto LAB_00126ee4;
      local_248 = 0;
      uStack_240 = 0;
      local_238 = 0;
      uStack_230 = 0;
      local_228 = 0;
      uStack_220 = 0;
      local_218 = 0;
      uStack_210 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_290.tv_sec,&local_280);
      snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_280.tm_year + 0x76c,local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,
               local_280.tm_min,local_280.tm_sec,tStack_290.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : unknown cmd %s%s",(char *)&local_248,"goc App",param_1,"\n"
             );
      pcVar5 = "[%s]: [E][%s  ] : unknown cmd %s";
    }
    else {
      pcVar5 = param_1 + 1;
      puVar8 = &uStack_298;
      param_1[0xd] = '\0';
      cVar1 = str_to_addr(puVar8,pcVar5);
      if (cVar1 != '\0') {
        cVar1 = FUN_0011c9d4();
        pcVar7 = param_1 + 0xe;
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
          gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_290.tv_sec,&local_280);
          snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_280.tm_year + 0x76c,local_280.tm_mon + 1,local_280.tm_mday,
                   local_280.tm_hour,local_280.tm_min,local_280.tm_sec,tStack_290.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s  ] : %s %s%s",(char *)&local_248,"goc App",pcVar5,pcVar7,
                  "\n");
          snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : %s %s",(char *)&local_248,"goc App",pcVar5,
                   pcVar7);
          printf_file_limit_size(acStack_208);
        }
        goto LAB_00126eac;
      }
      cVar1 = FUN_0011c9d4();
      if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 1)) goto LAB_00126ee4;
      local_248 = 0;
      uStack_240 = 0;
      local_238 = 0;
      uStack_230 = 0;
      local_228 = 0;
      uStack_220 = 0;
      local_218 = 0;
      uStack_210 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_290.tv_sec,&local_280);
      snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_280.tm_year + 0x76c,local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,
               local_280.tm_min,local_280.tm_sec,tStack_290.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : error cmd, addr error %s%s",(char *)&local_248,"goc App",
              param_1,"\n");
      pcVar5 = "[%s]: [E][%s  ] : error cmd, addr error %s";
    }
  }
  else {
    pcVar7 = param_1;
    if ((cmd_bdaddr._6_2_ == 0 && (int)cmd_bdaddr == 0) && (cmd_bdaddr._4_1_ == '\0')) {
      puVar8 = (undefined8 *)0x0;
LAB_00126eac:
      cVar1 = FUN_0011c9d4();
    }
    else {
      puVar8 = &cmd_bdaddr;
      cVar1 = FUN_0011c9d4();
    }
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
      gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_290.tv_sec,&local_280);
      snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_280.tm_year + 0x76c,local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,
               local_280.tm_min,local_280.tm_sec,tStack_290.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : buffer:%s\n%s",(char *)&local_248,"goc App",pcVar7,"");
      snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : buffer:%s\n",(char *)&local_248,"goc App",pcVar7
              );
      printf_file_limit_size(acStack_208);
    }
    if (*commands != '\0') {
      pcVar5 = commands;
      if (*pcVar7 != *commands) {
LAB_00126ed8:
        cVar1 = FUN_0011c9d4();
        if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 1)) goto LAB_00126ee4;
        local_248 = 0;
        uStack_240 = 0;
        local_238 = 0;
        uStack_230 = 0;
        local_228 = 0;
        uStack_220 = 0;
        local_218 = 0;
        uStack_210 = 0;
        memset(acStack_208,0,0x200);
        gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_290.tv_sec,&local_280);
        snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_280.tm_year + 0x76c,local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,
                 local_280.tm_min,local_280.tm_sec,tStack_290.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s  ] : [%s]: Unsupported Command%s",(char *)&local_248,"goc App"
                ,param_1,"\n");
        pcVar5 = "[%s]: [E][%s  ] : [%s]: Unsupported Command";
        goto LAB_00127308;
      }
      do {
        pcVar5 = pcVar5 + 1;
        pcVar7 = pcVar7 + 1;
        if (*pcVar7 != *pcVar5) {
          if (*pcVar5 != '\0') goto LAB_00126ed8;
          break;
        }
      } while (*pcVar7 != '\0');
    }
    iVar2 = 1;
    puVar6 = &DAT_00276788;
    do {
      pcVar5 = (char *)*puVar6;
      if (((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) && (*pcVar7 == *pcVar5)) {
        pcVar4 = pcVar7;
        while( true ) {
          pcVar5 = pcVar5 + 1;
          pcVar4 = pcVar4 + 1;
          if (*pcVar4 != *pcVar5) break;
          if (*pcVar4 == '\0') goto LAB_001271c8;
        }
        if (*pcVar5 == '\0') {
LAB_001271c8:
          (*(code *)(&at_funcs)[iVar2])(puVar8);
          goto LAB_00126ee4;
        }
      }
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar2 != 0xa3);
    cVar1 = FUN_0011c9d4();
    if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 1)) goto LAB_00126ee4;
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    memset(acStack_208,0,0x200);
    gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_290.tv_sec,&local_280);
    snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c
             ,local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
             local_280.tm_sec,tStack_290.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s  ] : The CMD Is Not Find (%-6s)%s",(char *)&local_248,"goc App",
            param_1,"\n");
    pcVar5 = "[%s]: [E][%s  ] : The CMD Is Not Find (%-6s)";
  }
LAB_00127308:
  snprintf(acStack_208,0x200,pcVar5,&local_248,"goc App",param_1);
  printf_file_limit_size(acStack_208);
LAB_00126ee4:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

