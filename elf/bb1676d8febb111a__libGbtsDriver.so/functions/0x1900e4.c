// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: uart_set_speedex
// address: 0x1900e4
// body: available
// range: 0x1900e4-0x190883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 uart_set_speedex(int param_1)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  speed_t __speed;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  undefined4 uVar7;
  timeval tStack_268;
  char local_258 [24];
  char acStack_240 [512];
  termios tStack_40;
  
  pFVar1 = _stdout;
  lVar4 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d uart_set_speedex %d%s","gocserial",(int)lVar4,param_1,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_240,0,0x200);
    local_258[0] = '\0';
    local_258[1] = '\0';
    local_258[2] = '\0';
    local_258[3] = '\0';
    local_258[4] = '\0';
    local_258[5] = '\0';
    local_258[6] = '\0';
    local_258[7] = '\0';
    local_258[8] = '\0';
    local_258[9] = '\0';
    local_258[10] = '\0';
    local_258[0xb] = '\0';
    local_258[0xc] = '\0';
    local_258[0xd] = '\0';
    local_258[0xe] = '\0';
    local_258[0xf] = '\0';
    local_258[0x10] = '\0';
    local_258[0x11] = '\0';
    local_258[0x12] = '\0';
    local_258[0x13] = '\0';
    gettimeofday(&tStack_268,(__timezone_ptr_t)0x0);
    ptVar5 = localtime(&tStack_268.tv_sec);
    strftime(local_258,0x14,"%Y-%m-%d %T",ptVar5);
    _Var2 = tStack_268.tv_usec;
    lVar4 = syscall(0xb2);
    lVar6 = syscall(0xb2);
    snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %suart_set_speedex %d",local_258,_Var2 / 1000,
             (int)lVar4,(int)lVar6,"goc  :",param_1);
    (*func_printf_file)(acStack_240);
  }
  iVar3 = tcgetattr(DAT_0047eb88,&tStack_40);
  pFVar1 = _stderr;
  if (iVar3 < 0) {
    lVar4 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d Can\'t get port settings%s","gocserial",(int)lVar4,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if (iVar3 < 1) {
      uVar7 = 0xffffffff;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar7 = 0xffffffff;
    }
    else {
      memset(acStack_240,0,0x200);
      local_258[0] = '\0';
      local_258[1] = '\0';
      local_258[2] = '\0';
      local_258[3] = '\0';
      local_258[4] = '\0';
      local_258[5] = '\0';
      local_258[6] = '\0';
      local_258[7] = '\0';
      local_258[8] = '\0';
      local_258[9] = '\0';
      local_258[10] = '\0';
      local_258[0xb] = '\0';
      local_258[0xc] = '\0';
      local_258[0xd] = '\0';
      local_258[0xe] = '\0';
      local_258[0xf] = '\0';
      local_258[0x10] = '\0';
      local_258[0x11] = '\0';
      local_258[0x12] = '\0';
      local_258[0x13] = '\0';
      gettimeofday(&tStack_268,(__timezone_ptr_t)0x0);
      ptVar5 = localtime(&tStack_268.tv_sec);
      strftime(local_258,0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sCan\'t get port settings",local_258,
               tStack_268.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
      (*func_printf_file)(acStack_240);
      uVar7 = 0xffffffff;
    }
  }
  else {
    __speed = FUN_0018ad64(param_1);
    iVar3 = cfsetospeed(&tStack_40,__speed);
    pFVar1 = _stderr;
    if (iVar3 < 0) {
      lVar4 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d cfsetospeed fail%s","gocserial",(int)lVar4,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if (iVar3 < 1) {
        uVar7 = 0xfffffffe;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar7 = 0xfffffffe;
      }
      else {
        memset(acStack_240,0,0x200);
        local_258[0] = '\0';
        local_258[1] = '\0';
        local_258[2] = '\0';
        local_258[3] = '\0';
        local_258[4] = '\0';
        local_258[5] = '\0';
        local_258[6] = '\0';
        local_258[7] = '\0';
        local_258[8] = '\0';
        local_258[9] = '\0';
        local_258[10] = '\0';
        local_258[0xb] = '\0';
        local_258[0xc] = '\0';
        local_258[0xd] = '\0';
        local_258[0xe] = '\0';
        local_258[0xf] = '\0';
        local_258[0x10] = '\0';
        local_258[0x11] = '\0';
        local_258[0x12] = '\0';
        local_258[0x13] = '\0';
        gettimeofday(&tStack_268,(__timezone_ptr_t)0x0);
        ptVar5 = localtime(&tStack_268.tv_sec);
        strftime(local_258,0x14,"%Y-%m-%d %T",ptVar5);
        lVar4 = syscall(0xb2);
        lVar6 = syscall(0xb2);
        snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %scfsetospeed fail",local_258,
                 tStack_268.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
        (*func_printf_file)(acStack_240);
        uVar7 = 0xfffffffe;
      }
    }
    else {
      iVar3 = cfsetispeed(&tStack_40,__speed);
      pFVar1 = _stderr;
      if (iVar3 < 0) {
        lVar4 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-E] %04d cfsetispeed fail%s","gocserial",(int)lVar4,"\n");
        iVar3 = driver_get_log_level(iVar3);
        if (iVar3 < 1) {
          uVar7 = 0xfffffffd;
        }
        else if (func_printf_file == (code *)0x0) {
          uVar7 = 0xfffffffd;
        }
        else {
          memset(acStack_240,0,0x200);
          local_258[0] = '\0';
          local_258[1] = '\0';
          local_258[2] = '\0';
          local_258[3] = '\0';
          local_258[4] = '\0';
          local_258[5] = '\0';
          local_258[6] = '\0';
          local_258[7] = '\0';
          local_258[8] = '\0';
          local_258[9] = '\0';
          local_258[10] = '\0';
          local_258[0xb] = '\0';
          local_258[0xc] = '\0';
          local_258[0xd] = '\0';
          local_258[0xe] = '\0';
          local_258[0xf] = '\0';
          local_258[0x10] = '\0';
          local_258[0x11] = '\0';
          local_258[0x12] = '\0';
          local_258[0x13] = '\0';
          gettimeofday(&tStack_268,(__timezone_ptr_t)0x0);
          ptVar5 = localtime(&tStack_268.tv_sec);
          strftime(local_258,0x14,"%Y-%m-%d %T",ptVar5);
          lVar4 = syscall(0xb2);
          lVar6 = syscall(0xb2);
          snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %scfsetispeed fail",local_258,
                   tStack_268.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
          (*func_printf_file)(acStack_240);
          uVar7 = 0xfffffffd;
        }
      }
      else {
        tcsetattr(DAT_0047eb88,0,&tStack_40);
        iVar3 = tcflush(DAT_0047eb88,2);
        pFVar1 = _stderr;
        if (iVar3 == 0) {
          lVar4 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-E] %04d The input and output queues have been flushed.n\n%s",
                          "gocserial",(int)lVar4,"");
          iVar3 = driver_get_log_level(iVar3);
          uVar7 = 0;
          if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
            memset(acStack_240,0,0x200);
            local_258[0] = '\0';
            local_258[1] = '\0';
            local_258[2] = '\0';
            local_258[3] = '\0';
            local_258[4] = '\0';
            local_258[5] = '\0';
            local_258[6] = '\0';
            local_258[7] = '\0';
            local_258[8] = '\0';
            local_258[9] = '\0';
            local_258[10] = '\0';
            local_258[0xb] = '\0';
            local_258[0xc] = '\0';
            local_258[0xd] = '\0';
            local_258[0xe] = '\0';
            local_258[0xf] = '\0';
            local_258[0x10] = '\0';
            local_258[0x11] = '\0';
            local_258[0x12] = '\0';
            local_258[0x13] = '\0';
            gettimeofday(&tStack_268,(__timezone_ptr_t)0x0);
            ptVar5 = localtime(&tStack_268.tv_sec);
            strftime(local_258,0x14,"%Y-%m-%d %T",ptVar5);
            lVar4 = syscall(0xb2);
            lVar6 = syscall(0xb2);
            snprintf(acStack_240,0x1ff,
                     "%s.%ld %04d %04d %sThe input and output queues have been flushed.n\n",
                     local_258,tStack_268.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
            (*func_printf_file)(acStack_240);
          }
        }
        else {
          lVar4 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-E] %04d tcflush error%s","gocserial",(int)lVar4,"\n");
          iVar3 = driver_get_log_level(iVar3);
          if (iVar3 < 1) {
            uVar7 = 0;
          }
          else if (func_printf_file == (code *)0x0) {
            uVar7 = 0;
          }
          else {
            memset(acStack_240,0,0x200);
            local_258[0] = '\0';
            local_258[1] = '\0';
            local_258[2] = '\0';
            local_258[3] = '\0';
            local_258[4] = '\0';
            local_258[5] = '\0';
            local_258[6] = '\0';
            local_258[7] = '\0';
            local_258[8] = '\0';
            local_258[9] = '\0';
            local_258[10] = '\0';
            local_258[0xb] = '\0';
            local_258[0xc] = '\0';
            local_258[0xd] = '\0';
            local_258[0xe] = '\0';
            local_258[0xf] = '\0';
            local_258[0x10] = '\0';
            local_258[0x11] = '\0';
            local_258[0x12] = '\0';
            local_258[0x13] = '\0';
            gettimeofday(&tStack_268,(__timezone_ptr_t)0x0);
            ptVar5 = localtime(&tStack_268.tv_sec);
            strftime(local_258,0x14,"%Y-%m-%d %T",ptVar5);
            lVar4 = syscall(0xb2);
            lVar6 = syscall(0xb2);
            snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %stcflush error",local_258,
                     tStack_268.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
            (*func_printf_file)(acStack_240);
            uVar7 = 0;
          }
        }
      }
    }
  }
  return uVar7;
}

