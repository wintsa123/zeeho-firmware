// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtSdRestartServiceSearch
// address: 0x3df1a8
// body: available
// range: 0x3df1a8-0x3df5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtSdRestartServiceSearch(long param_1)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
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
  
  cVar3 = ap_is_log_enable();
  if ((cVar3 == '\0') || (iVar4 = get_log_level(), iVar4 < 2)) {
    cVar3 = ap_is_log_enable();
  }
  else {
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : GocBtSdRestartServiceSearch%s",(char *)&local_240,"goc Stack",
            "\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : GocBtSdRestartServiceSearch",(char *)&local_240,
             "goc Stack");
    printf_file_limit_size(acStack_200);
    cVar3 = ap_is_log_enable();
  }
  if ((cVar3 == '\0') || (iVar4 = get_log_level(), iVar4 < 2)) {
    *(undefined1 *)(param_1 + 10) = 6;
    cVar3 = ap_is_log_enable();
  }
  else {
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : Changing mainInst->processState state from %d to %d%s",
            (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),6,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : Changing mainInst->processState state from %d to %d"
             ,(char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),6);
    printf_file_limit_size(acStack_200);
    *(undefined1 *)(param_1 + 10) = 6;
    cVar3 = ap_is_log_enable();
  }
  if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : Changing mainInst->appState state from %d to %d%s",
            (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 0xc),2,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : Changing mainInst->appState state from %d to %d",
             (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 0xc),2);
    printf_file_limit_size(acStack_200);
  }
  *(undefined1 *)(param_1 + 0xc) = 2;
  if (*(short *)(param_1 + 0xc0) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    uVar6 = 0;
    do {
      lVar1 = uVar6 * 4;
      uVar2 = (int)uVar6 + 1;
      uVar6 = (ulong)(ushort)uVar2;
      uVar5 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32
                        (uVar5,*(undefined4 *)(*(long *)(param_1 + 0xb8) + lVar1),acStack_200);
    } while ((uVar2 & 0xffff) < (uint)*(ushort *)(param_1 + 0xc0));
  }
  CsrBtUtilSdcSearchStart
            (param_1,*(undefined8 *)(param_1 + 200),uVar5,
             *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x10));
  return;
}

