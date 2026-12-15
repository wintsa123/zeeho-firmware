// 功能：功能未能确认；可见对 close、syscall 的调用。
// rea decompile_all
// name: patch_bk_open
// address: 0x186d88
// body: available
// range: 0x186d88-0x187827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int patch_bk_open(ulong param_1,char *param_2)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  char cVar3;
  int iVar4;
  speed_t __speed;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  timeval tStack_2b0;
  char local_2a0 [24];
  char acStack_288 [512];
  pthread_attr_t pStack_88;
  pthread_t local_48;
  termios local_40;
  
  if (DAT_0047eae0 != -1) {
    close(DAT_0047eae0);
    DAT_0047eae0 = -1;
  }
  pFVar1 = _stdout;
  lVar5 = syscall(0xb2);
  iVar4 = fprintf(pFVar1,"[%s-D] %04d patch_bk_open opening %s:%ld\n%s","GOC",(int)lVar5,param_2,
                  param_1,"");
  iVar4 = driver_get_log_level(iVar4);
  if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
    memset(acStack_288,0,0x200);
    local_2a0[0] = '\0';
    local_2a0[1] = '\0';
    local_2a0[2] = '\0';
    local_2a0[3] = '\0';
    local_2a0[4] = '\0';
    local_2a0[5] = '\0';
    local_2a0[6] = '\0';
    local_2a0[7] = '\0';
    local_2a0[8] = '\0';
    local_2a0[9] = '\0';
    local_2a0[10] = '\0';
    local_2a0[0xb] = '\0';
    local_2a0[0xc] = '\0';
    local_2a0[0xd] = '\0';
    local_2a0[0xe] = '\0';
    local_2a0[0xf] = '\0';
    local_2a0[0x10] = '\0';
    local_2a0[0x11] = '\0';
    local_2a0[0x12] = '\0';
    local_2a0[0x13] = '\0';
    gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&tStack_2b0.tv_sec);
    strftime(local_2a0,0x14,"%Y-%m-%d %T",ptVar6);
    _Var2 = tStack_2b0.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %spatch_bk_open opening %s:%ld\n",local_2a0,
             _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :",param_2,param_1);
    (*func_printf_file)(acStack_288);
  }
  pFVar1 = _stdout;
  lVar5 = syscall(0xb2);
  iVar4 = fprintf(pFVar1,"[%s-D] %04d %s open_fd:%s%s","GOC",(int)lVar5,"patch_bk_open",param_2,"\n"
                 );
  iVar4 = driver_get_log_level(iVar4);
  if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
    memset(acStack_288,0,0x200);
    local_2a0[0] = '\0';
    local_2a0[1] = '\0';
    local_2a0[2] = '\0';
    local_2a0[3] = '\0';
    local_2a0[4] = '\0';
    local_2a0[5] = '\0';
    local_2a0[6] = '\0';
    local_2a0[7] = '\0';
    local_2a0[8] = '\0';
    local_2a0[9] = '\0';
    local_2a0[10] = '\0';
    local_2a0[0xb] = '\0';
    local_2a0[0xc] = '\0';
    local_2a0[0xd] = '\0';
    local_2a0[0xe] = '\0';
    local_2a0[0xf] = '\0';
    local_2a0[0x10] = '\0';
    local_2a0[0x11] = '\0';
    local_2a0[0x12] = '\0';
    local_2a0[0x13] = '\0';
    gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&tStack_2b0.tv_sec);
    strftime(local_2a0,0x14,"%Y-%m-%d %T",ptVar6);
    _Var2 = tStack_2b0.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %s%s open_fd:%s",local_2a0,_Var2 / 1000,(int)lVar5,
             (int)lVar7,"goc  :","patch_bk_open",param_2);
    (*func_printf_file)(acStack_288);
  }
  iVar4 = open(param_2,2);
  DAT_0047eae0 = iVar4;
  if (iVar4 == -1) {
    sprintf(acStack_288,"open_port: Unable to open serial port - %s",param_2);
    perror(acStack_288);
  }
  else {
    tcflush(iVar4,2);
    ClockOperation(DAT_0047eae0,0x544d);
    pFVar1 = _stdout;
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-D] %04d uart configure fd = %d\n%s","GOC",(int)lVar5,DAT_0047eae0,""
                   );
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_288,0,0x200);
      local_2a0[0] = '\0';
      local_2a0[1] = '\0';
      local_2a0[2] = '\0';
      local_2a0[3] = '\0';
      local_2a0[4] = '\0';
      local_2a0[5] = '\0';
      local_2a0[6] = '\0';
      local_2a0[7] = '\0';
      local_2a0[8] = '\0';
      local_2a0[9] = '\0';
      local_2a0[10] = '\0';
      local_2a0[0xb] = '\0';
      local_2a0[0xc] = '\0';
      local_2a0[0xd] = '\0';
      local_2a0[0xe] = '\0';
      local_2a0[0xf] = '\0';
      local_2a0[0x10] = '\0';
      local_2a0[0x11] = '\0';
      local_2a0[0x12] = '\0';
      local_2a0[0x13] = '\0';
      gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_2b0.tv_sec);
      strftime(local_2a0,0x14,"%Y-%m-%d %T",ptVar6);
      _Var2 = tStack_2b0.tv_usec;
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %suart configure fd = %d\n",local_2a0,
               _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :",DAT_0047eae0);
      (*func_printf_file)(acStack_288);
    }
    local_40.c_iflag = 0;
    local_40.c_oflag = 0;
    local_40.c_cflag = 0;
    local_40.c_lflag = 0;
    local_40.c_line = '\0';
    local_40.c_cc[0] = '\0';
    local_40.c_cc[1] = '\0';
    local_40.c_cc[2] = '\0';
    local_40.c_cc[3] = '\0';
    local_40.c_cc[4] = '\0';
    local_40.c_cc[5] = '\0';
    local_40.c_cc[6] = '\0';
    local_40.c_cc[7] = '\0';
    local_40.c_cc[8] = '\0';
    local_40.c_cc[9] = '\0';
    local_40.c_cc[10] = '\0';
    local_40.c_cc[0xb] = '\0';
    local_40.c_cc[0xc] = '\0';
    local_40.c_cc[0xd] = '\0';
    local_40.c_cc[0xe] = '\0';
    local_40.c_cc[0xf] = '\0';
    local_40.c_cc[0x10] = '\0';
    local_40.c_cc[0x11] = '\0';
    local_40.c_cc[0x12] = '\0';
    local_40.c_cc[0x13] = '\0';
    local_40.c_cc[0x14] = '\0';
    local_40.c_cc[0x15] = '\0';
    local_40.c_cc[0x16] = '\0';
    local_40.c_cc[0x17] = '\0';
    local_40.c_cc[0x18] = '\0';
    local_40.c_cc[0x19] = '\0';
    local_40.c_cc[0x1a] = '\0';
    local_40.c_cc[0x1b] = '\0';
    local_40.c_cc[0x1c] = '\0';
    local_40.c_cc[0x1d] = '\0';
    local_40.c_cc[0x1e] = '\0';
    local_40.c_cc[0x1f] = '\0';
    local_40._49_3_ = 0;
    local_40.c_ispeed = 0;
    local_40.c_ospeed = 0;
    iVar4 = tcgetattr(DAT_0047eae0,&local_40);
    pFVar1 = _stderr;
    if (iVar4 == 0) {
      cfmakeraw(&local_40);
      __speed = FUN_00183018(param_1 & 0xffffffff);
      cfsetispeed(&local_40,__speed);
      cfsetospeed(&local_40,__speed);
      local_40._0_8_ = local_40._0_8_ & 0xffffffffffffffef;
      local_40._8_8_ = local_40._8_8_ & 0xfffffffffffffebf | 0x8b0;
      cVar3 = get_flow_control();
      pFVar1 = _stdout;
      if (cVar3 == '\0') {
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(pFVar1,"[%s-D] %04d disable flow control%s","GOC",(int)lVar5,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(acStack_288,0,0x200);
          local_2a0[0] = '\0';
          local_2a0[1] = '\0';
          local_2a0[2] = '\0';
          local_2a0[3] = '\0';
          local_2a0[4] = '\0';
          local_2a0[5] = '\0';
          local_2a0[6] = '\0';
          local_2a0[7] = '\0';
          local_2a0[8] = '\0';
          local_2a0[9] = '\0';
          local_2a0[10] = '\0';
          local_2a0[0xb] = '\0';
          local_2a0[0xc] = '\0';
          local_2a0[0xd] = '\0';
          local_2a0[0xe] = '\0';
          local_2a0[0xf] = '\0';
          local_2a0[0x10] = '\0';
          local_2a0[0x11] = '\0';
          local_2a0[0x12] = '\0';
          local_2a0[0x13] = '\0';
          gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
          ptVar6 = localtime(&tStack_2b0.tv_sec);
          strftime(local_2a0,0x14,"%Y-%m-%d %T",ptVar6);
          _Var2 = tStack_2b0.tv_usec;
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %sdisable flow control",local_2a0,
                   _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
          (*func_printf_file)(acStack_288);
        }
        local_40._8_8_ = local_40._8_8_ & 0xffffffff7fffffff;
      }
      else {
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(pFVar1,"[%s-D] %04d enable flow control%s","GOC",(int)lVar5,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(acStack_288,0,0x200);
          local_2a0[0] = '\0';
          local_2a0[1] = '\0';
          local_2a0[2] = '\0';
          local_2a0[3] = '\0';
          local_2a0[4] = '\0';
          local_2a0[5] = '\0';
          local_2a0[6] = '\0';
          local_2a0[7] = '\0';
          local_2a0[8] = '\0';
          local_2a0[9] = '\0';
          local_2a0[10] = '\0';
          local_2a0[0xb] = '\0';
          local_2a0[0xc] = '\0';
          local_2a0[0xd] = '\0';
          local_2a0[0xe] = '\0';
          local_2a0[0xf] = '\0';
          local_2a0[0x10] = '\0';
          local_2a0[0x11] = '\0';
          local_2a0[0x12] = '\0';
          local_2a0[0x13] = '\0';
          gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
          ptVar6 = localtime(&tStack_2b0.tv_sec);
          strftime(local_2a0,0x14,"%Y-%m-%d %T",ptVar6);
          _Var2 = tStack_2b0.tv_usec;
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %senable flow control",local_2a0,_Var2 / 1000
                   ,(int)lVar5,(int)lVar7,"goc  :");
          (*func_printf_file)(acStack_288);
        }
        local_40._8_8_ = local_40._8_8_ | 0x80000000;
      }
      local_40._8_8_ = local_40._8_8_ & 0xffffffe4ffffffff;
      local_40._0_8_ = local_40._0_8_ & 0xfffffff2ffffe2bf;
      tcflush(DAT_0047eae0,0);
      local_40._16_7_ = local_40._16_7_ & 0xffffffffffff;
      local_40.c_cc[6] = '\x01';
      tcsetattr(DAT_0047eae0,0,&local_40);
      tcflush(DAT_0047eae0,2);
      tcsetattr(DAT_0047eae0,0,&local_40);
      tcflush(DAT_0047eae0,2);
      tcflush(DAT_0047eae0,2);
      cfsetospeed(&local_40,__speed);
      cfsetispeed(&local_40,__speed);
      iVar4 = tcsetattr(DAT_0047eae0,0,&local_40);
      if (iVar4 == 0) {
        local_48 = 0;
        pthread_attr_init(&pStack_88);
        pthread_attr_setdetachstate(&pStack_88,1);
        iVar4 = pthread_create(&local_48,&pStack_88,FUN_001882f4,(void *)0x0);
        pFVar1 = _stderr;
        if (iVar4 == 0) {
          iVar4 = DAT_0047eae0;
        }
        else {
          lVar5 = syscall(0xb2);
          iVar4 = fprintf(pFVar1,
                          "[%s-E] %04d bk open: pthread_create, failed to create reader thread\n%s",
                          "GOC",(int)lVar5,"");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(acStack_288,0,0x200);
            local_2a0[0] = '\0';
            local_2a0[1] = '\0';
            local_2a0[2] = '\0';
            local_2a0[3] = '\0';
            local_2a0[4] = '\0';
            local_2a0[5] = '\0';
            local_2a0[6] = '\0';
            local_2a0[7] = '\0';
            local_2a0[8] = '\0';
            local_2a0[9] = '\0';
            local_2a0[10] = '\0';
            local_2a0[0xb] = '\0';
            local_2a0[0xc] = '\0';
            local_2a0[0xd] = '\0';
            local_2a0[0xe] = '\0';
            local_2a0[0xf] = '\0';
            local_2a0[0x10] = '\0';
            local_2a0[0x11] = '\0';
            local_2a0[0x12] = '\0';
            local_2a0[0x13] = '\0';
            gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
            ptVar6 = localtime(&tStack_2b0.tv_sec);
            strftime(local_2a0,0x14,"%Y-%m-%d %T",ptVar6);
            lVar5 = syscall(0xb2);
            lVar7 = syscall(0xb2);
            snprintf(acStack_288,0x1ff,
                     "%s.%ld %04d %04d %sbk open: pthread_create, failed to create reader thread\n",
                     local_2a0,tStack_2b0.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
            (*func_printf_file)(acStack_288);
          }
          close(DAT_0047eae0);
          DAT_0047eae0 = -1;
          iVar4 = -1;
        }
      }
      else {
        perror("tcsetattr fd err");
        close(DAT_0047eae0);
        DAT_0047eae0 = -1;
        iVar4 = -1;
      }
    }
    else {
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-E] %04d tcgetattr fd err%s","GOC",(int)lVar5,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_288,0,0x200);
        local_2a0[0] = '\0';
        local_2a0[1] = '\0';
        local_2a0[2] = '\0';
        local_2a0[3] = '\0';
        local_2a0[4] = '\0';
        local_2a0[5] = '\0';
        local_2a0[6] = '\0';
        local_2a0[7] = '\0';
        local_2a0[8] = '\0';
        local_2a0[9] = '\0';
        local_2a0[10] = '\0';
        local_2a0[0xb] = '\0';
        local_2a0[0xc] = '\0';
        local_2a0[0xd] = '\0';
        local_2a0[0xe] = '\0';
        local_2a0[0xf] = '\0';
        local_2a0[0x10] = '\0';
        local_2a0[0x11] = '\0';
        local_2a0[0x12] = '\0';
        local_2a0[0x13] = '\0';
        gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&tStack_2b0.tv_sec);
        strftime(local_2a0,0x14,"%Y-%m-%d %T",ptVar6);
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %stcgetattr fd err",local_2a0,
                 tStack_2b0.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_288);
      }
      close(DAT_0047eae0);
      DAT_0047eae0 = -1;
      iVar4 = -1;
    }
  }
  return iVar4;
}

