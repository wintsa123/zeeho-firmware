// 功能：功能未能确认；可见对 strcmp、gettimeofday 的调用。
// rea decompile_all
// name: at_send_cmd_top
// address: 0x31b918
// body: available
// range: 0x31b918-0x31bb97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong at_send_cmd_top(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  void *__s;
  ulong uVar5;
  long *plVar6;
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
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0070c550);
  for (plVar6 = DAT_0070c580; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
    iVar2 = strcmp((char *)plVar6[2],param_1);
    if ((iVar2 == 0) && (*(int *)(plVar6 + 1) == param_2)) {
      cVar1 = ap_is_log_enable();
      if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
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
        fprintf(_stderr,"[%s]: [E][%s] : %s,ignore same cmd:%s%s",(char *)&local_240,"goc Stack",
                "at_send_cmd_top",param_1,"\n");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s,ignore same cmd:%s",(char *)&local_240,
                 "goc Stack","at_send_cmd_top",param_1);
        printf_file_limit_size(acStack_200);
      }
      uVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0070c550);
      return (ulong)uVar3;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0070c550);
  plVar6 = (long *)CsrPmemAlloc(0x18);
  sVar4 = strlen(param_1);
  __s = (void *)CsrPmemAlloc(sVar4 + 1);
  plVar6[2] = (long)__s;
  sVar4 = strlen(param_1);
  memset(__s,0,sVar4 + 1);
  *plVar6 = 0;
  *(int *)(plVar6 + 1) = param_2;
  strcpy((char *)plVar6[2],param_1);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0070c550);
  if (DAT_0070c580 == (long *)0x0) {
    DAT_0070c590 = plVar6;
  }
  else {
    *plVar6 = (long)DAT_0070c580;
  }
  DAT_0070c580 = plVar6;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0070c550);
  if (DAT_0070c588 == 0) {
    uVar5 = FUN_0031b6b0();
    return uVar5;
  }
  return (ulong)DAT_0070c588;
}

