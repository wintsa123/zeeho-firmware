// 功能：功能未能确认；可见对 access、open 的调用。
// rea decompile_all
// name: driver_add_active_usenumber
// address: 0x13f048
// body: available
// range: 0x13f048-0x13f617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong driver_add_active_usenumber(void)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  int iVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  char *pcVar10;
  ssize_t sVar11;
  timeval tStack_230;
  char local_220 [24];
  char acStack_208 [519];
  byte local_1;
  
  iVar3 = access((char *)&DAT_0047f520,0);
  pFVar1 = _stderr;
  if (iVar3 == 0) {
    iVar3 = open((char *)&DAT_0047f520,2);
    pFVar1 = _stderr;
    if (iVar3 == -1) {
      lVar5 = syscall(0xb2);
      piVar9 = __errno_location();
      pcVar10 = strerror(*piVar9);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d get time open file error1:%s\n%s","gocpwd",(int)lVar5,
                      pcVar10,"");
      iVar3 = driver_get_log_level(iVar3);
      if (iVar3 < 1) {
        uVar8 = 0xffffffff;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar8 = 0xffffffff;
      }
      else {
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
        ptVar6 = localtime(&tStack_230.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar6);
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        pcVar10 = strerror(*piVar9);
        snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sget time open file error1:%s\n",local_220,
                 tStack_230.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",pcVar10);
        (*func_printf_file)(acStack_208);
        uVar8 = 0xffffffff;
      }
    }
    else {
      lseek(iVar3,0x1a,0);
      local_1 = 0;
      sVar11 = read(iVar3,&local_1,1);
      pFVar1 = _stderr;
      if ((int)sVar11 == 0) {
        local_1 = 0;
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(pFVar1,"[%s-E] %04d read zero%s","gocpwd",(int)lVar5,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
          ptVar6 = localtime(&tStack_230.tv_sec);
          strftime(local_220,0x14,"%Y-%m-%d %T",ptVar6);
          _Var2 = tStack_230.tv_usec;
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sread zero",local_220,_Var2 / 1000,
                   (int)lVar5,(int)lVar7,"goc  :");
          (*func_printf_file)(acStack_208);
        }
      }
      local_1 = local_1 + 1;
      lseek(iVar3,0x1a,0);
      write(iVar3,&local_1,1);
      fsync(iVar3);
      close(iVar3);
      pFVar1 = _stderr;
      if ((int)sVar11 == 1) {
        uVar8 = (ulong)local_1;
      }
      else {
        lVar5 = syscall(0xb2);
        piVar9 = __errno_location();
        pcVar10 = strerror(*piVar9);
        iVar3 = fprintf(pFVar1,"[%s-E] %04d get time read file error1:%s\n%s","gocpwd",(int)lVar5,
                        pcVar10,"");
        iVar3 = driver_get_log_level(iVar3);
        if (iVar3 < 1) {
          uVar8 = 0xfffffffe;
        }
        else if (func_printf_file == (code *)0x0) {
          uVar8 = 0xfffffffe;
        }
        else {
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
          ptVar6 = localtime(&tStack_230.tv_sec);
          strftime(local_220,0x14,"%Y-%m-%d %T",ptVar6);
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          pcVar10 = strerror(*piVar9);
          snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sget time read file error1:%s\n",local_220,
                   tStack_230.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",pcVar10);
          (*func_printf_file)(acStack_208);
          uVar8 = 0xfffffffe;
        }
      }
    }
  }
  else {
    lVar5 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d get time check file not access%s","gocpwd",(int)lVar5,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if (iVar3 < 1) {
      uVar8 = 0xffffffff;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar8 = 0xffffffff;
    }
    else {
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
      ptVar6 = localtime(&tStack_230.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar6);
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sget time check file not access",local_220,
               tStack_230.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_208);
      uVar8 = 0xffffffff;
    }
  }
  return uVar8;
}

