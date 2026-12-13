// 功能：功能未能确认；可见对 memcmp、driver_get_goc_dir 的调用。
// rea decompile_all
// name: FUN_0013c088
// address: 0x13c088
// body: available
// range: 0x13c088-0x13c327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0013c088(int param_1)

{
  FILE *param0;
  __suseconds_t _Var1;
  int iVar2;
  char *param2;
  long lVar3;
  tm *__tp;
  long lVar4;
  int iVar5;
  timeval tStack_328;
  char local_318 [24];
  char local_300 [256];
  char acStack_200 [512];
  
  FUN_0013bac8();
  iVar5 = 0;
  do {
    if ((((DAT_0047f788 != '\0') && ((char)DAT_0047f720 != '\0')) && ((char)DAT_0047f720 != '\0'))
       && (iVar2 = memcmp(&DAT_0047f720,&LAB_003254e0,4), iVar2 != 0)) {
      return 1;
    }
    memset(local_300,0,0xfa);
    iVar5 = iVar5 + 1;
    param2 = (char *)driver_get_goc_dir();
    sprintf(local_300,"%s/%s",param2,".serialno");
    param0 = _stderr;
    lVar3 = syscall(0xb2);
    iVar2 = fprintf(param0,"[%s-E] %04d get logcal id err, whill reread%s","gocpwd",(int)lVar3,"\n")
    ;
    iVar2 = driver_get_log_level(iVar2);
    if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_318[0] = '\0';
      local_318[1] = '\0';
      local_318[2] = '\0';
      local_318[3] = '\0';
      local_318[4] = '\0';
      local_318[5] = '\0';
      local_318[6] = '\0';
      local_318[7] = '\0';
      local_318[8] = '\0';
      local_318[9] = '\0';
      local_318[10] = '\0';
      local_318[0xb] = '\0';
      local_318[0xc] = '\0';
      local_318[0xd] = '\0';
      local_318[0xe] = '\0';
      local_318[0xf] = '\0';
      local_318[0x10] = '\0';
      local_318[0x11] = '\0';
      local_318[0x12] = '\0';
      local_318[0x13] = '\0';
      gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
      __tp = localtime(&tStack_328.tv_sec);
      strftime(local_318,0x14,"%Y-%m-%d %T",__tp);
      _Var1 = tStack_328.tv_usec;
      lVar3 = syscall(0xb2);
      lVar4 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sget logcal id err, whill reread",local_318,
               _Var1 / 1000,(int)lVar3,(int)lVar4,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    iVar2 = memcmp(&DAT_0047f720,&LAB_003254e0,4);
    if (iVar2 == 0) {
      if (local_300[0] != '\0') {
        unlink(local_300);
      }
    }
    else if (((char)DAT_0047f720 == '\0') && (local_300[0] != '\0')) {
      unlink(local_300);
    }
    FUN_0013bac8(param_1);
    if ((((DAT_0047f788 == '\0') || ((char)DAT_0047f720 == '\0')) || ((char)DAT_0047f720 == '\0'))
       || (iVar2 = memcmp(&DAT_0047f720,&LAB_003254e0,4), iVar2 == 0)) {
      sleep(1);
    }
  } while (param_1 == 0 || iVar5 < param_1);
  return 0;
}

