// 功能：功能未能确认；可见对 hfg_get_connection_by_addr、gettimeofday 的调用。
// rea decompile_all
// name: hfg_hangup
// address: 0x32dc7c
// body: available
// range: 0x32dc7c-0x32e4f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 hfg_hangup(void)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  char *__format;
  timeval tStack_2d8;
  tm local_2c8;
  tm local_290;
  undefined8 uStack_258;
  char local_250 [32];
  ulong local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  char acStack_200 [512];
  
  lVar2 = gHfgAppInst;
  bVar3 = hfg_get_connection_by_addr();
  uVar5 = (uint)bVar3;
  if (uVar5 == 0xff) {
    cVar4 = ap_is_log_enable();
    if (cVar4 == '\0') {
      return 0;
    }
    iVar6 = get_log_level();
    if (iVar6 < 2) {
      return 0;
    }
    local_230 = 0;
    uStack_228 = 0;
    local_250[0] = '\0';
    local_250[1] = '\0';
    local_250[2] = '\0';
    local_250[3] = '\0';
    local_250[4] = '\0';
    local_250[5] = '\0';
    local_250[6] = '\0';
    local_250[7] = '\0';
    local_250[8] = '\0';
    local_250[9] = '\0';
    local_250[10] = '\0';
    local_250[0xb] = '\0';
    local_250[0xc] = '\0';
    local_250[0xd] = '\0';
    local_250[0xe] = '\0';
    local_250[0xf] = '\0';
    local_250[0x10] = '\0';
    local_250[0x11] = '\0';
    local_250[0x12] = '\0';
    local_250[0x13] = '\0';
    local_250[0x14] = '\0';
    local_250[0x15] = '\0';
    local_250[0x16] = '\0';
    local_250[0x17] = '\0';
    local_250[0x18] = '\0';
    local_250[0x19] = '\0';
    local_250[0x1a] = '\0';
    local_250[0x1b] = '\0';
    local_250[0x1c] = '\0';
    local_250[0x1d] = '\0';
    local_250[0x1e] = '\0';
    local_250[0x1f] = '\0';
    local_220 = 0;
    uStack_218 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)&local_2c8,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_2c8,&local_290);
    snprintf(local_250,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_290.tm_year + 0x76c,
             local_290.tm_mon + 1,local_290.tm_mday,local_290.tm_hour,local_290.tm_min,
             local_290.tm_sec,CONCAT44(local_2c8.tm_mday,local_2c8.tm_hour) / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : hfg_talking not found%s",local_250,"goc Stack","\n");
    __format = "[%s]: [I][%s] : hfg_talking not found";
  }
  else {
    if (lVar2 + (long)(int)uVar5 * 0x80 != -0x88) {
      lVar1 = lVar2 + (ulong)bVar3 * 0x80;
      puVar7 = (undefined2 *)CsrPmemAlloc(0x28);
      *puVar7 = 0xc;
      *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(lVar1 + 0x88);
      puVar7[4] = 0;
      *(undefined1 *)(puVar7 + 5) = 0;
      *(undefined8 *)(puVar7 + 8) = 0;
      *(undefined8 *)(puVar7 + 0xc) = 0;
      *(undefined1 *)(puVar7 + 0x10) = 0;
      CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar7);
      cVar4 = ap_is_log_enable();
      if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
        local_230 = 0;
        uStack_228 = 0;
        local_250[0] = '\0';
        local_250[1] = '\0';
        local_250[2] = '\0';
        local_250[3] = '\0';
        local_250[4] = '\0';
        local_250[5] = '\0';
        local_250[6] = '\0';
        local_250[7] = '\0';
        local_250[8] = '\0';
        local_250[9] = '\0';
        local_250[10] = '\0';
        local_250[0xb] = '\0';
        local_250[0xc] = '\0';
        local_250[0xd] = '\0';
        local_250[0xe] = '\0';
        local_250[0xf] = '\0';
        local_250[0x10] = '\0';
        local_250[0x11] = '\0';
        local_250[0x12] = '\0';
        local_250[0x13] = '\0';
        local_250[0x14] = '\0';
        local_250[0x15] = '\0';
        local_250[0x16] = '\0';
        local_250[0x17] = '\0';
        local_250[0x18] = '\0';
        local_250[0x19] = '\0';
        local_250[0x1a] = '\0';
        local_250[0x1b] = '\0';
        local_250[0x1c] = '\0';
        local_250[0x1d] = '\0';
        local_250[0x1e] = '\0';
        local_250[0x1f] = '\0';
        local_220 = 0;
        uStack_218 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)&local_2c8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2c8,&local_290);
        snprintf(local_250,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_290.tm_year + 0x76c,
                 local_290.tm_mon + 1,local_290.tm_mday,local_290.tm_hour,local_290.tm_min,
                 local_290.tm_sec,CONCAT44(local_2c8.tm_mday,local_2c8.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : Sent ring stop request...\n%s",local_250,"goc Stack","");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : Sent ring stop request...\n",local_250,
                 "goc Stack");
        printf_file_limit_size(acStack_200);
      }
      if (*(char *)(lVar2 + (long)(int)uVar5 * 0x80 + 0x9b) == '\0') {
        bVar3 = callUnsetStatus(lVar2,0);
      }
      else {
        puVar7 = (undefined2 *)CsrPmemAlloc(8);
        *puVar7 = 7;
        *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(lVar1 + 0x88);
        CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar7);
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
          local_230 = 0;
          uStack_228 = 0;
          local_250[0] = '\0';
          local_250[1] = '\0';
          local_250[2] = '\0';
          local_250[3] = '\0';
          local_250[4] = '\0';
          local_250[5] = '\0';
          local_250[6] = '\0';
          local_250[7] = '\0';
          local_250[8] = '\0';
          local_250[9] = '\0';
          local_250[10] = '\0';
          local_250[0xb] = '\0';
          local_250[0xc] = '\0';
          local_250[0xd] = '\0';
          local_250[0xe] = '\0';
          local_250[0xf] = '\0';
          local_250[0x10] = '\0';
          local_250[0x11] = '\0';
          local_250[0x12] = '\0';
          local_250[0x13] = '\0';
          local_250[0x14] = '\0';
          local_250[0x15] = '\0';
          local_250[0x16] = '\0';
          local_250[0x17] = '\0';
          local_250[0x18] = '\0';
          local_250[0x19] = '\0';
          local_250[0x1a] = '\0';
          local_250[0x1b] = '\0';
          local_250[0x1c] = '\0';
          local_250[0x1d] = '\0';
          local_250[0x1e] = '\0';
          local_250[0x1f] = '\0';
          local_220 = 0;
          uStack_218 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday((timeval *)&local_2c8,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_2c8,&local_290);
          snprintf(local_250,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_290.tm_year + 0x76c,
                   local_290.tm_mon + 1,local_290.tm_mday,local_290.tm_hour,local_290.tm_min,
                   local_290.tm_sec,CONCAT44(local_2c8.tm_mday,local_2c8.tm_hour) / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : Sent audio disconnect request...\n%s",local_250,
                  "goc Stack","");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : Sent audio disconnect request...\n",local_250,
                   "goc Stack");
          printf_file_limit_size(acStack_200);
        }
        local_230 = local_230 & 0xffffffffffffff00;
        builtin_strncpy(local_250,"Sent Audio Disconnect Request!!\n",0x20);
        bVar3 = callUnsetStatus(lVar2,0);
      }
      if (bVar3 == 0xff) {
        uVar5 = callUnsetStatus(lVar2,4);
        if ((uVar5 & 0xff) != 0xff) {
          sprintf(local_250,"Waiting call has been dropped (index %i)\n",uVar5 & 0xff);
          puVar7 = (undefined2 *)CsrPmemAlloc(0xc);
          *(undefined1 *)((long)puVar7 + 9) = 0;
          *puVar7 = 0x17;
          *(undefined4 *)(puVar7 + 2) = 0xffffffff;
          *(undefined1 *)(puVar7 + 4) = 3;
          CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar7);
          cVar4 = ap_is_log_enable();
          if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
            local_290.tm_sec = 0;
            local_290.tm_min = 0;
            local_290.tm_hour = 0;
            local_290.tm_mday = 0;
            local_290.tm_mon = 0;
            local_290.tm_year = 0;
            local_290.tm_wday = 0;
            local_290.tm_yday = 0;
            local_290.tm_isdst = 0;
            local_290._36_4_ = 0;
            local_290.tm_gmtoff = 0;
            local_290.tm_zone = (char *)0x0;
            uStack_258 = 0;
            memset(acStack_200,0,0x200);
            gettimeofday(&tStack_2d8,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_2d8.tv_sec,&local_2c8);
            snprintf((char *)&local_290,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_2c8.tm_year + 0x76c,local_2c8.tm_mon + 1,local_2c8.tm_mday,
                     local_2c8.tm_hour,local_2c8.tm_min,local_2c8.tm_sec,tStack_2d8.tv_usec / 1000);
            fprintf(_stdout,
                    "[%s]: [I][%s] : Sent \'no-call-setup\' indicator to reject incoming call...\n%s"
                    ,(char *)&local_290,"goc Stack","");
            snprintf(acStack_200,0x200,
                     "[%s]: [I][%s] : Sent \'no-call-setup\' indicator to reject incoming call...\n"
                     ,(char *)&local_290,"goc Stack");
            printf_file_limit_size(acStack_200);
          }
        }
      }
      else {
        puVar7 = (undefined2 *)CsrPmemAlloc(0xc);
        *(undefined1 *)((long)puVar7 + 9) = 0;
        *puVar7 = 0x17;
        *(undefined4 *)(puVar7 + 2) = 0xffffffff;
        *(undefined1 *)(puVar7 + 4) = 2;
        CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar7);
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
          local_290.tm_sec = 0;
          local_290.tm_min = 0;
          local_290.tm_hour = 0;
          local_290.tm_mday = 0;
          local_290.tm_mon = 0;
          local_290.tm_year = 0;
          local_290.tm_wday = 0;
          local_290.tm_yday = 0;
          local_290.tm_isdst = 0;
          local_290._36_4_ = 0;
          local_290.tm_gmtoff = 0;
          local_290.tm_zone = (char *)0x0;
          uStack_258 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_2d8,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_2d8.tv_sec,&local_2c8);
          snprintf((char *)&local_290,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_2c8.tm_year + 0x76c,local_2c8.tm_mon + 1,local_2c8.tm_mday,
                   local_2c8.tm_hour,local_2c8.tm_min,local_2c8.tm_sec,tStack_2d8.tv_usec / 1000);
          fprintf(_stdout,
                  "[%s]: [I][%s] : Sent \'no-call-active\' indicator to reject ongoing call...\n Active call has been dropped (index %i)\n%s"
                  ,(char *)&local_290,"goc Stack",(uint)bVar3,"");
          snprintf(acStack_200,0x200,
                   "[%s]: [I][%s] : Sent \'no-call-active\' indicator to reject ongoing call...\n Active call has been dropped (index %i)\n"
                   ,(char *)&local_290,"goc Stack",(uint)bVar3);
          printf_file_limit_size(acStack_200);
        }
      }
      return 1;
    }
    cVar4 = ap_is_log_enable();
    if (cVar4 == '\0') {
      return 0;
    }
    iVar6 = get_log_level();
    if (iVar6 < 2) {
      return 0;
    }
    local_230 = 0;
    uStack_228 = 0;
    local_250[0] = '\0';
    local_250[1] = '\0';
    local_250[2] = '\0';
    local_250[3] = '\0';
    local_250[4] = '\0';
    local_250[5] = '\0';
    local_250[6] = '\0';
    local_250[7] = '\0';
    local_250[8] = '\0';
    local_250[9] = '\0';
    local_250[10] = '\0';
    local_250[0xb] = '\0';
    local_250[0xc] = '\0';
    local_250[0xd] = '\0';
    local_250[0xe] = '\0';
    local_250[0xf] = '\0';
    local_250[0x10] = '\0';
    local_250[0x11] = '\0';
    local_250[0x12] = '\0';
    local_250[0x13] = '\0';
    local_250[0x14] = '\0';
    local_250[0x15] = '\0';
    local_250[0x16] = '\0';
    local_250[0x17] = '\0';
    local_250[0x18] = '\0';
    local_250[0x19] = '\0';
    local_250[0x1a] = '\0';
    local_250[0x1b] = '\0';
    local_250[0x1c] = '\0';
    local_250[0x1d] = '\0';
    local_250[0x1e] = '\0';
    local_250[0x1f] = '\0';
    local_220 = 0;
    uStack_218 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)&local_2c8,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_2c8,&local_290);
    snprintf(local_250,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_290.tm_year + 0x76c,
             local_290.tm_mon + 1,local_290.tm_mday,local_290.tm_hour,local_290.tm_min,
             local_290.tm_sec,CONCAT44(local_2c8.tm_mday,local_2c8.tm_hour) / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : hfg_talking con is null%s",local_250,"goc Stack","\n");
    __format = "[%s]: [I][%s] : hfg_talking con is null";
  }
  snprintf(acStack_200,0x200,__format,local_250,"goc Stack");
  printf_file_limit_size(acStack_200);
  return 0;
}

