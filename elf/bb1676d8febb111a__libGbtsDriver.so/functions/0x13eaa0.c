// 功能：功能未能确认；可见对 access、open 的调用。
// rea decompile_all
// name: driver_get_active_usenumber
// address: 0x13eaa0
// body: available
// range: 0x13eaa0-0x13f047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint driver_get_active_usenumber(void)

{
  FILE *pFVar1;
  int iVar2;
  long lVar3;
  tm *ptVar4;
  long lVar5;
  int *piVar6;
  char *pcVar7;
  ssize_t sVar8;
  uint uVar9;
  timeval tStack_230;
  char local_220 [24];
  char acStack_208 [519];
  byte local_1;
  
  iVar2 = access((char *)&DAT_0047f520,0);
  pFVar1 = _stderr;
  if (iVar2 == 0) {
    iVar2 = open((char *)&DAT_0047f520,0);
    pFVar1 = _stderr;
    if (iVar2 == -1) {
      lVar3 = syscall(0xb2);
      piVar6 = __errno_location();
      pcVar7 = strerror(*piVar6);
      iVar2 = fprintf(pFVar1,"[%s-E] %04d get time open file error1:%s\n%s","gocpwd",(int)lVar3,
                      pcVar7,"");
      iVar2 = driver_get_log_level(iVar2);
      if (iVar2 < 1) {
        uVar9 = 0xffffffff;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar9 = 0xffffffff;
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
        ptVar4 = localtime(&tStack_230.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar4);
        lVar3 = syscall(0xb2);
        lVar5 = syscall(0xb2);
        pcVar7 = strerror(*piVar6);
        snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sget time open file error1:%s\n",local_220,
                 tStack_230.tv_usec / 1000,(int)lVar3,(int)lVar5,"goc  :",pcVar7);
        (*func_printf_file)(acStack_208);
        uVar9 = 0xffffffff;
      }
    }
    else {
      lseek(iVar2,0x1a,0);
      local_1 = 0;
      sVar8 = read(iVar2,&local_1,1);
      close(iVar2);
      pFVar1 = _stderr;
      uVar9 = 0;
      if ((int)sVar8 != 0) {
        if ((int)sVar8 == 1) {
          lVar3 = syscall(0xb2);
          iVar2 = fprintf(pFVar1,"[%s-E] %04d read suc num:0x%x%s","gocpwd",(int)lVar3,(uint)local_1
                          ,"\n");
          iVar2 = driver_get_log_level(iVar2);
          if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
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
            ptVar4 = localtime(&tStack_230.tv_sec);
            strftime(local_220,0x14,"%Y-%m-%d %T",ptVar4);
            lVar3 = syscall(0xb2);
            lVar5 = syscall(0xb2);
            snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sread suc num:0x%x",local_220,
                     tStack_230.tv_usec / 1000,(int)lVar3,(int)lVar5,"goc  :",(uint)local_1);
            (*func_printf_file)(acStack_208);
          }
          uVar9 = (uint)local_1;
        }
        else {
          lVar3 = syscall(0xb2);
          piVar6 = __errno_location();
          pcVar7 = strerror(*piVar6);
          iVar2 = fprintf(pFVar1,"[%s-E] %04d get time read file error1:%s\n%s","gocpwd",(int)lVar3,
                          pcVar7,"");
          iVar2 = driver_get_log_level(iVar2);
          if (iVar2 < 1) {
            uVar9 = 0xfffffffe;
          }
          else if (func_printf_file == (code *)0x0) {
            uVar9 = 0xfffffffe;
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
            ptVar4 = localtime(&tStack_230.tv_sec);
            strftime(local_220,0x14,"%Y-%m-%d %T",ptVar4);
            lVar3 = syscall(0xb2);
            lVar5 = syscall(0xb2);
            pcVar7 = strerror(*piVar6);
            snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sget time read file error1:%s\n",local_220
                     ,tStack_230.tv_usec / 1000,(int)lVar3,(int)lVar5,"goc  :",pcVar7);
            (*func_printf_file)(acStack_208);
            uVar9 = 0xfffffffe;
          }
        }
      }
    }
  }
  else {
    lVar3 = syscall(0xb2);
    iVar2 = fprintf(pFVar1,"[%s-E] %04d get time check file not access%s","gocpwd",(int)lVar3,"\n");
    iVar2 = driver_get_log_level(iVar2);
    if (iVar2 < 1) {
      uVar9 = 0xffffffff;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar9 = 0xffffffff;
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
      ptVar4 = localtime(&tStack_230.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar4);
      lVar3 = syscall(0xb2);
      lVar5 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sget time check file not access",local_220,
               tStack_230.tv_usec / 1000,(int)lVar3,(int)lVar5,"goc  :");
      (*func_printf_file)(acStack_208);
      uVar9 = 0xffffffff;
    }
  }
  return uVar9;
}

