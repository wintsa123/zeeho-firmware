// 功能：功能未能确认；可见对 fopen、syscall 的调用。
// rea decompile_all
// name: FUN_00157bbc
// address: 0x157bbc
// body: available
// range: 0x157bbc-0x157edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00157bbc(char *param_1)

{
  FILE *pFVar1;
  int iVar2;
  FILE *__stream;
  long lVar3;
  tm *ptVar4;
  long lVar5;
  size_t sVar6;
  char *pcVar7;
  undefined4 uVar8;
  timeval tStack_2a8;
  char local_298 [24];
  char acStack_280 [512];
  char acStack_80 [128];
  
  __stream = fopen("/sys/class/sunxi_info/sys_info","r");
  pFVar1 = _stderr;
  if (__stream == (FILE *)0x0) {
    lVar3 = syscall(0xb2);
    iVar2 = fprintf(pFVar1,"[%s-E] %04d open file failed.%s","goc1pwd",(int)lVar3,"\n");
    iVar2 = driver_get_log_level(iVar2);
    if (iVar2 < 1) {
      uVar8 = 0xffffffff;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar8 = 0xffffffff;
    }
    else {
      memset(acStack_280,0,0x200);
      local_298[0] = '\0';
      local_298[1] = '\0';
      local_298[2] = '\0';
      local_298[3] = '\0';
      local_298[4] = '\0';
      local_298[5] = '\0';
      local_298[6] = '\0';
      local_298[7] = '\0';
      local_298[8] = '\0';
      local_298[9] = '\0';
      local_298[10] = '\0';
      local_298[0xb] = '\0';
      local_298[0xc] = '\0';
      local_298[0xd] = '\0';
      local_298[0xe] = '\0';
      local_298[0xf] = '\0';
      local_298[0x10] = '\0';
      local_298[0x11] = '\0';
      local_298[0x12] = '\0';
      local_298[0x13] = '\0';
      gettimeofday(&tStack_2a8,(__timezone_ptr_t)0x0);
      ptVar4 = localtime(&tStack_2a8.tv_sec);
      strftime(local_298,0x14,"%Y-%m-%d %T",ptVar4);
      lVar3 = syscall(0xb2);
      lVar5 = syscall(0xb2);
      snprintf(acStack_280,0x1ff,"%s.%ld %04d %04d %sopen file failed.",local_298,
               tStack_2a8.tv_usec / 1000,(int)lVar3,(int)lVar5,"goc  :");
      (*func_printf_file)(acStack_280);
      uVar8 = 0xffffffff;
    }
  }
  else {
    do {
      do {
        pcVar7 = fgets(acStack_80,0x80,__stream);
        if (pcVar7 == (char *)0x0) {
          fclose(__stream);
          return 0xffffffff;
        }
        iVar2 = strncmp(acStack_80,"sunxi_serial",0xc);
      } while (iVar2 != 0);
      pcVar7 = strchr(acStack_80,0x3a);
      sVar6 = strlen(pcVar7 + 2);
    } while (sVar6 < 9);
    strncpy(param_1,pcVar7 + 2,0x20);
    fclose(__stream);
    pFVar1 = _stdout;
    lVar3 = syscall(0xb2);
    iVar2 = fprintf(pFVar1,"[%s-D] %04d info=%s%s","goc1pwd",(int)lVar3,param_1,"\n");
    iVar2 = driver_get_log_level(iVar2);
    uVar8 = 0;
    if ((1 < iVar2) && (func_printf_file != (code *)0x0)) {
      memset(acStack_280,0,0x200);
      local_298[0] = '\0';
      local_298[1] = '\0';
      local_298[2] = '\0';
      local_298[3] = '\0';
      local_298[4] = '\0';
      local_298[5] = '\0';
      local_298[6] = '\0';
      local_298[7] = '\0';
      local_298[8] = '\0';
      local_298[9] = '\0';
      local_298[10] = '\0';
      local_298[0xb] = '\0';
      local_298[0xc] = '\0';
      local_298[0xd] = '\0';
      local_298[0xe] = '\0';
      local_298[0xf] = '\0';
      local_298[0x10] = '\0';
      local_298[0x11] = '\0';
      local_298[0x12] = '\0';
      local_298[0x13] = '\0';
      gettimeofday(&tStack_2a8,(__timezone_ptr_t)0x0);
      ptVar4 = localtime(&tStack_2a8.tv_sec);
      strftime(local_298,0x14,"%Y-%m-%d %T",ptVar4);
      lVar3 = syscall(0xb2);
      lVar5 = syscall(0xb2);
      snprintf(acStack_280,0x1ff,"%s.%ld %04d %04d %sinfo=%s",local_298,tStack_2a8.tv_usec / 1000,
               (int)lVar3,(int)lVar5,"goc  :",param_1);
      (*func_printf_file)(acStack_280);
    }
  }
  return uVar8;
}

