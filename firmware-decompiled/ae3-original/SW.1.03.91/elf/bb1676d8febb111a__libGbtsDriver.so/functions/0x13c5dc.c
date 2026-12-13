// 功能：复制 file。
// rea decompile_all
// name: copy_file
// address: 0x13c5dc
// body: available
// range: 0x13c5dc-0x13c907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 copy_file(char *param_1,char *param_2)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  uint __fd;
  uint __fd_00;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  undefined8 uVar7;
  ssize_t sVar8;
  undefined1 *__buf;
  timeval tStack_240;
  char local_230 [24];
  char acStack_218 [512];
  undefined1 auStack_18 [24];
  
  pFVar1 = _stdout;
  lVar4 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d copy %s to %s%s","gocpwd",(int)lVar4,param_1,param_2,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_218,0,0x200);
    local_230[0] = '\0';
    local_230[1] = '\0';
    local_230[2] = '\0';
    local_230[3] = '\0';
    local_230[4] = '\0';
    local_230[5] = '\0';
    local_230[6] = '\0';
    local_230[7] = '\0';
    local_230[8] = '\0';
    local_230[9] = '\0';
    local_230[10] = '\0';
    local_230[0xb] = '\0';
    local_230[0xc] = '\0';
    local_230[0xd] = '\0';
    local_230[0xe] = '\0';
    local_230[0xf] = '\0';
    local_230[0x10] = '\0';
    local_230[0x11] = '\0';
    local_230[0x12] = '\0';
    local_230[0x13] = '\0';
    gettimeofday(&tStack_240,(__timezone_ptr_t)0x0);
    ptVar5 = localtime(&tStack_240.tv_sec);
    strftime(local_230,0x14,"%Y-%m-%d %T",ptVar5);
    _Var2 = tStack_240.tv_usec;
    lVar4 = syscall(0xb2);
    lVar6 = syscall(0xb2);
    snprintf(acStack_218,0x1ff,"%s.%ld %04d %04d %scopy %s to %s",local_230,_Var2 / 1000,(int)lVar4,
             (int)lVar6,"goc  :",param_1,param_2);
    (*func_printf_file)(acStack_218);
  }
  __fd = open(param_1,0);
  __fd_00 = open(param_2,0x41,0x1a4);
  pFVar1 = _stderr;
  if ((int)(__fd | __fd_00) < 0) {
    lVar4 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d open file err%s","gocpwd",(int)lVar4,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_218,0,0x200);
      local_230[0] = '\0';
      local_230[1] = '\0';
      local_230[2] = '\0';
      local_230[3] = '\0';
      local_230[4] = '\0';
      local_230[5] = '\0';
      local_230[6] = '\0';
      local_230[7] = '\0';
      local_230[8] = '\0';
      local_230[9] = '\0';
      local_230[10] = '\0';
      local_230[0xb] = '\0';
      local_230[0xc] = '\0';
      local_230[0xd] = '\0';
      local_230[0xe] = '\0';
      local_230[0xf] = '\0';
      local_230[0x10] = '\0';
      local_230[0x11] = '\0';
      local_230[0x12] = '\0';
      local_230[0x13] = '\0';
      gettimeofday(&tStack_240,(__timezone_ptr_t)0x0);
      ptVar5 = localtime(&tStack_240.tv_sec);
      strftime(local_230,0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(acStack_218,0x1ff,"%s.%ld %04d %04d %sopen file err",local_230,
               tStack_240.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
      (*func_printf_file)(acStack_218);
    }
    if (-1 < (int)__fd_00) {
      close(__fd_00);
    }
    if ((int)__fd < 0) {
      uVar7 = 0xffffffff;
    }
    else {
      close(__fd);
      uVar7 = 0xffffffff;
    }
  }
  else {
    while( true ) {
      sVar8 = read(__fd,auStack_18,0x14);
      iVar3 = (int)sVar8;
      if (iVar3 < 1) break;
      __buf = auStack_18;
      for (; iVar3 != 0; iVar3 = iVar3 - (int)sVar8) {
        sVar8 = write(__fd_00,__buf,(long)iVar3);
        __buf = __buf + (int)sVar8;
      }
    }
    fsync(__fd_00);
    close(__fd);
    close(__fd_00);
    uVar7 = 0;
  }
  return uVar7;
}

