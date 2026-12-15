// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_0057e954
// address: 0x57e954
// body: available
// range: 0x57e954-0x57edcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0057e954(long param_1,char param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  byte local_289;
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
  char local_200 [512];
  
  lVar5 = *(long *)(param_1 + 8);
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s gattid:%d%s",(char *)&local_240,"goc Stack",
            "csrBtGattConnScatternetEnable",*(int *)(lVar5 + 0x10),"\n");
    snprintf(local_200,0x200,"[%s]: [I][%s] : %s gattid:%d",(char *)&local_240,"goc Stack",
             "csrBtGattConnScatternetEnable",*(int *)(lVar5 + 0x10));
    printf_file_limit_size(local_200);
  }
  if (param_2 == '\x01') {
    uVar1 = *(ushort *)(lVar5 + 0x90);
    local_289 = 10;
    if ((uVar1 >> 3 & 1) == 0) {
      lVar4 = CsrCmnListSearch(param_1 + 0x70,CsrBtGattConnInstFindFromState,&local_289);
      if (lVar4 == 0) {
        return false;
      }
      uVar1 = *(ushort *)(lVar5 + 0x90);
    }
    if ((uVar1 & 1) == 0) {
      cVar2 = ap_is_log_enable();
      if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
        return true;
      }
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s leProcedure:%d state:%d%s",(char *)&local_240,"goc Stack",
              "csrBtGattConnScatternetEnable",(uint)*(ushort *)(lVar5 + 0x90),(uint)local_289,"\n");
      snprintf(local_200,0x200,"[%s]: [I][%s] : %s leProcedure:%d state:%d",(char *)&local_240,
               "goc Stack","csrBtGattConnScatternetEnable",(uint)*(ushort *)(lVar5 + 0x90),
               (uint)local_289);
      printf_file_limit_size(local_200);
      return true;
    }
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Central & Peripheral at the same time%s",(char *)&local_240,
              "goc Stack","\n");
      snprintf(local_200,0x200,"[%s]: [I][%s] : Central & Peripheral at the same time",
               (char *)&local_240,"goc Stack");
      printf_file_limit_size(local_200);
      return false;
    }
  }
  else if (param_2 == '\x02') {
    local_200[0] = '\x03';
    if ((*(ushort *)(lVar5 + 0x90) & 1) != 0) {
      return true;
    }
    lVar5 = CsrCmnListSearch(param_1 + 0x70,CsrBtGattConnInstFindFromState,local_200);
    if (lVar5 == 0) {
      lVar5 = CsrCmnListSearch(param_1 + 0x70,CsrBtGattConnInstFindConnectedLeConn,0);
      return lVar5 != 0;
    }
    return true;
  }
  return false;
}

