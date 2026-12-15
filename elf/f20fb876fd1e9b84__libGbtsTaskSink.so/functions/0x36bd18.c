// 功能：功能未能确认；可见对 CsrBtFclose、CsrTimeGet 的调用。
// rea decompile_all
// name: FUN_0036bd18
// address: 0x36bd18
// body: available
// range: 0x36bd18-0x36c5a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0036bd18(long param_1)

{
  uint uVar1;
  uint param4;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  long lVar6;
  timeval tStack_288;
  tm local_278;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char acStack_200 [512];
  
  lVar6 = *(long *)(param_1 + 8);
  if (*(long *)(param_1 + 0x20) != 0) {
    CsrBtFclose();
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  if (*(char *)(lVar6 + 2) == ' ') {
    uVar3 = CsrTimeGet(0);
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : Put succeeded in %dms\n%s",(char *)&local_240,"goc Stack",
              (uVar3 - *(int *)(param_1 + 0x1040)) / 1000,"");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : Put succeeded in %dms\n",(char *)&local_240,
               "goc Stack",(uVar3 - *(int *)(param_1 + 0x1040)) / 1000);
      printf_file_limit_size(acStack_200);
    }
    if ((*(uint *)(param_1 + 0x1040) < uVar3) && (*(uint *)(param_1 + 0x1040) != 0)) {
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        uVar1 = uVar3 - *(int *)(param_1 + 0x1040);
        param4 = 0;
        if (uVar1 != 0) {
          param4 = ((*(uint *)(param_1 + 0x28) >> 7 & 0x3fffff) * 1000000) / uVar1;
        }
        fprintf(_stderr,"[%s]: [E][%s] : Average Datarate %dkbps\n%s",(char *)&local_240,"goc Stack"
                ,param4,"");
        uVar3 = uVar3 - *(int *)(param_1 + 0x1040);
        uVar1 = 0;
        if (uVar3 != 0) {
          uVar1 = ((*(uint *)(param_1 + 0x28) >> 7 & 0x3fffff) * 1000000) / uVar3;
        }
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : Average Datarate %dkbps\n",(char *)&local_240,
                 "goc Stack",uVar1);
        printf_file_limit_size(acStack_200);
      }
      ap_send_opp_push_succeed(param_1 + 0x10);
    }
    cVar2 = *(char *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x1040) = 0;
  }
  else {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : Put failed - error code: %02X!\n%s",(char *)&local_240,
              "goc Stack",(uint)*(byte *)(lVar6 + 2),"");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : Put failed - error code: %02X!\n",
               (char *)&local_240,"goc Stack",(uint)*(byte *)(lVar6 + 2));
      printf_file_limit_size(acStack_200);
    }
    ap_send_opp_push_failed(param_1 + 0x10);
    cVar2 = *(char *)(param_1 + 0x18);
  }
  if (cVar2 == '\x03') {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : Getting default VCard... srmp = %d \n%s",(char *)&local_240,
              "goc Stack",(uint)*(byte *)(param_1 + 0x103d),"");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : Getting default VCard... srmp = %d \n",
               (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 0x103d));
      printf_file_limit_size(acStack_200);
    }
    if (*(char *)(param_1 + 0x103d) == '\0') {
      puVar5 = (undefined2 *)CsrPmemAlloc(4);
      *(undefined1 *)((long)puVar5 + 3) = 0;
      *puVar5 = 5;
      *(undefined1 *)(puVar5 + 1) = 1;
      CsrSchedMessagePut(CSR_BT_OPC_IFACEQUEUE,0x107,puVar5);
    }
    else {
      *(char *)(param_1 + 0x103d) = *(char *)(param_1 + 0x103d) + -1;
      puVar5 = (undefined2 *)CsrPmemAlloc(4);
      *(undefined1 *)(puVar5 + 1) = 1;
      *puVar5 = 5;
      *(undefined1 *)((long)puVar5 + 3) = 1;
      CsrSchedMessagePut(CSR_BT_OPC_IFACEQUEUE,0x107,puVar5);
    }
  }
  else {
    if (*(char *)(param_1 + 0x1a) == '\x01') {
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : putTwoObj == TRUE%s",(char *)&local_240,"goc Stack","\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : putTwoObj == TRUE",(char *)&local_240,
                 "goc Stack");
        printf_file_limit_size(acStack_200);
      }
      *(undefined1 *)(param_1 + 0x1a) = 0;
      FUN_0036b4fc(param_1 + 0x33,*(undefined8 *)(param_1 + 0x10));
      return;
    }
    if (*(char *)(param_1 + 0x1b) == '\x01') {
      *(undefined1 *)(param_1 + 0x1b) = 0;
    }
    if (*(char *)(param_1 + 0x1c) == '\x01') {
      *(undefined1 *)(param_1 + 0x1c) = 0;
    }
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : Disconnecting, please wait...\n\n\n%s",(char *)&local_240,
              "goc Stack","");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : Disconnecting, please wait...\n\n\n",
               (char *)&local_240,"goc Stack");
      printf_file_limit_size(acStack_200);
    }
    puVar5 = (undefined2 *)CsrPmemAlloc(4);
    *(undefined1 *)(puVar5 + 1) = 1;
    *puVar5 = 2;
    CsrSchedMessagePut(CSR_BT_OPC_IFACEQUEUE,0x107,puVar5);
  }
  return;
}

