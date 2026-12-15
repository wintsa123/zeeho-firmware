// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: serial_reopen
// address: 0x18f7dc
// body: available
// range: 0x18f7dc-0x1900e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int serial_reopen(undefined4 param_1,int param_2)

{
  FILE *pFVar1;
  FILE *param0;
  __suseconds_t _Var2;
  int iVar3;
  int iVar4;
  speed_t __speed;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  timeval tStack_268;
  char local_258 [24];
  char acStack_240 [512];
  termios tStack_40;
  
  pFVar1 = _stdout;
  iVar4 = DAT_0047eb88;
  lVar5 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d serial_reopen oldfd:%d%s","gocserial",(int)lVar5,iVar4,"\n");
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
    ptVar6 = localtime(&tStack_268.tv_sec);
    strftime(local_258,0x14,"%Y-%m-%d %T",ptVar6);
    _Var2 = tStack_268.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sserial_reopen oldfd:%d",local_258,_Var2 / 1000,
             (int)lVar5,(int)lVar7,"goc  :",iVar4);
    (*func_printf_file)(acStack_240);
  }
  pFVar1 = _stderr;
  if (iVar4 < 0) {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-E] %04d serial_reopen is not open%s","gocserial",(int)lVar5,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 1) {
      iVar4 = -1;
    }
    else if (func_printf_file == (code *)0x0) {
      iVar4 = -1;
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
      ptVar6 = localtime(&tStack_268.tv_sec);
      strftime(local_258,0x14,"%Y-%m-%d %T",ptVar6);
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sserial_reopen is not open",local_258,
               tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_240);
      iVar4 = -1;
    }
  }
  else {
    iVar3 = tcgetattr(iVar4,&tStack_40);
    if (iVar3 < 0) {
      perror("serial_reopen tcgetattr fail");
      iVar4 = -1;
    }
    else {
      tcflush(iVar4,2);
      fcntl(iVar4,4,0x800);
      __speed = FUN_0018ad64(param_1);
      iVar3 = cfsetospeed(&tStack_40,__speed);
      pFVar1 = _stderr;
      if (iVar3 < 0) {
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(pFVar1,"[%s-E] %04d serial_reopen cfsetospeed fail%s","gocserial",(int)lVar5
                        ,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if (iVar4 < 1) {
          iVar4 = -2;
        }
        else if (func_printf_file == (code *)0x0) {
          iVar4 = -2;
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
          ptVar6 = localtime(&tStack_268.tv_sec);
          strftime(local_258,0x14,"%Y-%m-%d %T",ptVar6);
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sserial_reopen cfsetospeed fail",local_258,
                   tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
          (*func_printf_file)(acStack_240);
          iVar4 = -2;
        }
      }
      else {
        iVar3 = cfsetispeed(&tStack_40,__speed);
        param0 = _stderr;
        pFVar1 = _stdout;
        if (iVar3 < 0) {
          lVar5 = syscall(0xb2);
          iVar4 = fprintf(param0,"[%s-E] %04d serial_reopen cfsetispeed fail%s","gocserial",
                          (int)lVar5,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if (iVar4 < 1) {
            iVar4 = -3;
          }
          else if (func_printf_file == (code *)0x0) {
            iVar4 = -3;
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
            ptVar6 = localtime(&tStack_268.tv_sec);
            strftime(local_258,0x14,"%Y-%m-%d %T",ptVar6);
            lVar5 = syscall(0xb2);
            lVar7 = syscall(0xb2);
            snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sserial_reopen cfsetispeed fail",local_258
                     ,tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
            (*func_printf_file)(acStack_240);
            iVar4 = -3;
          }
        }
        else {
          if (param_2 == 0) {
            if ((int)tStack_40.c_cflag < 0) {
              tStack_40.c_cflag = tStack_40.c_cflag & 0x7fffffff;
            }
            else {
              lVar5 = syscall(0xb2);
              iVar3 = fprintf(pFVar1,"[%s-D] %04d serial_reopen set hw flowcontrol off%s",
                              "gocserial",(int)lVar5,"\n");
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
                ptVar6 = localtime(&tStack_268.tv_sec);
                strftime(local_258,0x14,"%Y-%m-%d %T",ptVar6);
                lVar5 = syscall(0xb2);
                lVar7 = syscall(0xb2);
                snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sserial_reopen set hw flowcontrol off"
                         ,local_258,tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
                (*func_printf_file)(acStack_240);
              }
            }
          }
          else if ((int)tStack_40.c_cflag < 0) {
            lVar5 = syscall(0xb2);
            iVar3 = fprintf(param0,"[%s-E] %04d serial_reopen already hw flowcontrol on%s",
                            "gocserial",(int)lVar5,"\n");
            iVar3 = driver_get_log_level(iVar3);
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
              ptVar6 = localtime(&tStack_268.tv_sec);
              strftime(local_258,0x14,"%Y-%m-%d %T",ptVar6);
              lVar5 = syscall(0xb2);
              lVar7 = syscall(0xb2);
              snprintf(acStack_240,0x1ff,
                       "%s.%ld %04d %04d %sserial_reopen already hw flowcontrol on",local_258,
                       tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
              (*func_printf_file)(acStack_240);
            }
          }
          else {
            tStack_40.c_cflag = tStack_40.c_cflag | 0x80000000;
            lVar5 = syscall(0xb2);
            iVar3 = fprintf(param0,"[%s-E] %04d serial_reopen set hw flowcontrol on%s","gocserial",
                            (int)lVar5,"\n");
            iVar3 = driver_get_log_level(iVar3);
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
              ptVar6 = localtime(&tStack_268.tv_sec);
              strftime(local_258,0x14,"%Y-%m-%d %T",ptVar6);
              lVar5 = syscall(0xb2);
              lVar7 = syscall(0xb2);
              snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sserial_reopen set hw flowcontrol on",
                       local_258,tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
              (*func_printf_file)(acStack_240);
            }
          }
          tcsetattr(iVar4,0,&tStack_40);
          tcflush(iVar4,2);
        }
      }
    }
  }
  return iVar4;
}

