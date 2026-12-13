// 功能：功能未能确认；可见对 open、syscall 的调用。
// rea decompile_all
// name: fw_upload_init_uart_Linux
// address: 0x1ef4fc
// body: available
// range: 0x1ef4fc-0x1f0003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f0000 to 0x1f1570 FUN_001f1570 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong fw_upload_init_uart_Linux(char *param_1,int param_2)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  int iVar4;
  uint param5;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  ulong uVar8;
  char in_w5;
  timeval tStack_268;
  char local_258 [24];
  char acStack_240 [512];
  termios tStack_40;
  
  iVar3 = open(param_1,0x102);
  pFVar1 = _stdout;
  lVar5 = syscall(0xb2);
  iVar4 = fprintf(pFVar1,"[%s-D] %04d nxp open_fd:%s fd:%d%s","goc_nxp",(int)lVar5,param_1,iVar3,
                  "\n");
  iVar4 = driver_get_log_level(iVar4);
  if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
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
    snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %snxp open_fd:%s fd:%d",local_258,_Var2 / 1000,
             (int)lVar5,(int)lVar7,"goc  :",param_1,iVar3);
    (*func_printf_file)(acStack_240);
  }
  iVar4 = tcgetattr(iVar3,&tStack_40);
  pFVar1 = _stdout;
  if (iVar4 < 0) {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-D] %04d Can\'t get port settings\n%s","goc_nxp",(int)lVar5,"");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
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
      snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sCan\'t get port settings\n",local_258,
               _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_240);
    }
    pFVar1 = _stdout;
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-D] %04d nxp close_fd:%d %s","goc_nxp",(int)lVar5,iVar3,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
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
      snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %snxp close_fd:%d ",local_258,
               tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",iVar3);
      (*func_printf_file)(acStack_240);
    }
    close(iVar3);
    uVar8 = 0xf4241;
  }
  else {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-D] %04d flow enable\n%s","goc_nxp",(int)lVar5,"");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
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
      snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sflow enable\n",local_258,_Var2 / 1000,
               (int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_240);
    }
    pFVar1 = _stdout;
    tStack_40.c_cflag = tStack_40.c_cflag | 0x80000000;
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-D] %04d nxp close_fd:%d %s","goc_nxp",(int)lVar5,iVar3,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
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
      snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %snxp close_fd:%d ",local_258,_Var2 / 1000,
               (int)lVar5,(int)lVar7,"goc  :",iVar3);
      (*func_printf_file)(acStack_240);
    }
    close(iVar3);
    usleep(50000);
    param5 = open(param_1,0x102);
    pFVar1 = _stdout;
    lVar5 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d nxp open_fd:%s fd:%d%s","goc_nxp",(int)lVar5,param_1,param5,
                    "\n");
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
      snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %snxp open_fd:%s fd:%d",local_258,_Var2 / 1000,
               (int)lVar5,(int)lVar7,"goc  :",param_1,param5);
      (*func_printf_file)(acStack_240);
    }
    pFVar1 = _stdout;
    if ((int)param5 < 0) {
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d Can\'t open serial port\n%s","goc_nxp",(int)lVar5,"");
      iVar3 = driver_get_log_level(iVar3);
      if (iVar3 < 2) {
        uVar8 = 0xf4241;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar8 = 0xf4241;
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
        snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sCan\'t open serial port\n",local_258,
                 tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_240);
        uVar8 = 0xf4241;
      }
    }
    else {
      iVar3 = tcgetattr(param5,&tStack_40);
      pFVar1 = _stdout;
      if (iVar3 < 0) {
        lVar5 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-D] %04d Can\'t get port settings\n%s","goc_nxp",(int)lVar5,"");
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
          snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sCan\'t get port settings\n",local_258,
                   _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
          (*func_printf_file)(acStack_240);
        }
        pFVar1 = _stdout;
        lVar5 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-D] %04d nxp close_fd:%d %s","goc_nxp",(int)lVar5,param5,"\n");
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
          snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %snxp close_fd:%d ",local_258,
                   tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",param5);
          (*func_printf_file)(acStack_240);
        }
        close(param5);
        uVar8 = 0xf4241;
      }
      else {
        tcflush(param5,2);
        cfmakeraw(&tStack_40);
        pFVar1 = _stdout;
        tStack_40.c_cflag = tStack_40.c_cflag & 0xfffffebf | 0x880;
        if (in_w5 != '\0') {
          uVar8 = FUN_001f1570(&stdout);
          return uVar8;
        }
        lVar5 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-D] %04d flow disable\n%s","goc_nxp",(int)lVar5,"");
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
          snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sflow disable\n",local_258,_Var2 / 1000,
                   (int)lVar5,(int)lVar7,"goc  :");
          (*func_printf_file)(acStack_240);
        }
        tStack_40.c_cflag = tStack_40.c_cflag & 0x7fffffff;
        tStack_40.c_cc[6] = '\x01';
        tStack_40.c_cc[5] = '\0';
        tcflush(param5,2);
        iVar3 = tcsetattr(param5,0,&tStack_40);
        pFVar1 = _stdout;
        if (iVar3 < 0) {
          lVar5 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-D] %04d Can\'t set port settings\n%s","goc_nxp",(int)lVar5,"")
          ;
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
            snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sCan\'t set port settings\n",local_258,
                     _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
            (*func_printf_file)(acStack_240);
          }
          pFVar1 = _stdout;
          lVar5 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-D] %04d nxp close_fd:%d %s","goc_nxp",(int)lVar5,param5,"\n");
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
            snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %snxp close_fd:%d ",local_258,
                     tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",param5);
            (*func_printf_file)(acStack_240);
          }
          close(param5);
          uVar8 = 0xf4241;
        }
        else {
          tcflush(param5,2);
          iVar3 = FUN_001eee60(param5,&tStack_40,param_2);
          pFVar1 = _stdout;
          if (iVar3 < 0) {
            lVar5 = syscall(0xb2);
            iVar3 = fprintf(pFVar1,"[%s-D] %04d Can\'t set baud rate\n%s","goc_nxp",(int)lVar5,"");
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
              snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sCan\'t set baud rate\n",local_258,
                       _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
              (*func_printf_file)(acStack_240);
            }
            pFVar1 = _stdout;
            lVar5 = syscall(0xb2);
            iVar3 = fprintf(pFVar1,"[%s-D] %04d nxp close_fd:%d %s","goc_nxp",(int)lVar5,param5,"\n"
                           );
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
              snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %snxp close_fd:%d ",local_258,
                       tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",param5);
              (*func_printf_file)(acStack_240);
            }
            close(param5);
            uVar8 = 0xf4241;
          }
          else {
            lVar5 = syscall(0xb2);
            iVar3 = fprintf(pFVar1,"[%s-D] %04d set speed suc:%d%s","goc_nxp",(int)lVar5,param_2,
                            "\n");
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
              snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sset speed suc:%d",local_258,
                       _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :",param_2);
              (*func_printf_file)(acStack_240);
            }
            pFVar1 = _stdout;
            lVar5 = syscall(0xb2);
            iVar3 = fprintf(pFVar1,"[%s-D] %04d %s open suc\n%s","goc_nxp",(int)lVar5,
                            "fw_upload_init_uart_Linux","");
            iVar3 = driver_get_log_level(iVar3);
            if (iVar3 < 2) {
              uVar8 = (ulong)param5;
            }
            else if (func_printf_file == (code *)0x0) {
              uVar8 = (ulong)param5;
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
              snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %s%s open suc\n",local_258,
                       tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",
                       "fw_upload_init_uart_Linux");
              (*func_printf_file)(acStack_240);
              uVar8 = (ulong)param5;
            }
          }
        }
      }
    }
  }
  return uVar8;
}

