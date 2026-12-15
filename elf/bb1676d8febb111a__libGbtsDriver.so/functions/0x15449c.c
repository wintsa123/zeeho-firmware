// 功能：功能未能确认；可见对 strstr、syscall 的调用。
// rea decompile_all
// name: FUN_0015449c
// address: 0x15449c
// body: available
// range: 0x15449c-0x154667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0015449c(char *param_1)

{
  char cVar1;
  FILE *param0;
  int iVar2;
  char *pcVar3;
  long lVar4;
  tm *__tp;
  long lVar5;
  undefined8 uVar6;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  if (param_1 == (char *)0x0) {
    return 0xfffffffa;
  }
  if (*param_1 == '\0') {
    return 0xfffffffa;
  }
  pcVar3 = strstr(param_1,"\"customer_result\":");
  param0 = _stderr;
  if (pcVar3 == (char *)0x0) {
    uVar6 = 0xfffffffa;
  }
  else {
    cVar1 = pcVar3[0x12];
    if (cVar1 == ',') {
      lVar4 = syscall(0xb2);
      iVar2 = fprintf(param0,"[%s-E] %04d not forbidden value%s","goc1pwd",(int)lVar4,"\n");
      iVar2 = driver_get_log_level(iVar2);
      if (iVar2 < 1) {
        uVar6 = 0xfffffffa;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar6 = 0xfffffffa;
      }
      else {
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        __tp = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",__tp);
        lVar4 = syscall(0xb2);
        lVar5 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snot forbidden value",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar4,(int)lVar5,"goc  :");
        (*func_printf_file)(acStack_200);
        uVar6 = 0xfffffffa;
      }
    }
    else if (cVar1 == '1') {
      uVar6 = 1;
    }
    else if (cVar1 == '0') {
      uVar6 = 2;
    }
    else if (cVar1 == '5') {
      uVar6 = 5;
    }
    else {
      uVar6 = 0;
    }
  }
  return uVar6;
}

