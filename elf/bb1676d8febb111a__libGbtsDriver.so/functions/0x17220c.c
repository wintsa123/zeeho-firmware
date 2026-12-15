// 功能：检查 wifi_delay。
// rea decompile_all
// name: check_wifi_delay
// address: 0x17220c
// body: available
// range: 0x17220c-0x17239b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void check_wifi_delay(void)

{
  FILE *param0;
  int iVar1;
  long lVar2;
  int *piVar3;
  char *pcVar4;
  tm *__tp;
  long lVar5;
  timeval tStack_230;
  char local_220 [24];
  char acStack_208 [512];
  pthread_t pStack_8;
  
  iVar1 = pthread_create(&pStack_8,(pthread_attr_t *)0x0,check_wifi,(void *)0x0);
  param0 = _stderr;
  if (iVar1 != 0) {
    lVar2 = syscall(0xb2);
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    iVar1 = fprintf(param0,"[%s-E] %04d create WIFI thread error:%s\n%s","GOC",(int)lVar2,pcVar4,"")
    ;
    iVar1 = driver_get_log_level(iVar1);
    if ((0 < iVar1) && (func_printf_file != (code *)0x0)) {
      memset(acStack_208,0,0x200);
      local_220[0] = '\0';
      local_220[1] = '\0';
      local_220[2] = '\0';
      local_220[3] = '\0';
      local_220[4] = '\0';
      local_220[5] = '\0';
      local_220[6] = '\0';
      local_220[7] = '\0';
      local_220[8] = '\0';
      local_220[9] = '\0';
      local_220[10] = '\0';
      local_220[0xb] = '\0';
      local_220[0xc] = '\0';
      local_220[0xd] = '\0';
      local_220[0xe] = '\0';
      local_220[0xf] = '\0';
      local_220[0x10] = '\0';
      local_220[0x11] = '\0';
      local_220[0x12] = '\0';
      local_220[0x13] = '\0';
      gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
      __tp = localtime(&tStack_230.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",__tp);
      lVar2 = syscall(0xb2);
      lVar5 = syscall(0xb2);
      pcVar4 = strerror(*piVar3);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %screate WIFI thread error:%s\n",local_220,
               tStack_230.tv_usec / 1000,(int)lVar2,(int)lVar5,"goc  :",pcVar4);
      (*func_printf_file)(acStack_208);
    }
  }
  return;
}

