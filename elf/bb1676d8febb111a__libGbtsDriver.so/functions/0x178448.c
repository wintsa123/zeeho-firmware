// 功能：功能未能确认；可见对 prctl、syscall 的调用。
// rea decompile_all
// name: goc_thread_gocsdk_auth_handle
// address: 0x178448
// body: available
// range: 0x178448-0x178f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void goc_thread_gocsdk_auth_handle(void)

{
  FILE *pFVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  int *piVar10;
  char *pcVar11;
  size_t sVar12;
  ssize_t sVar13;
  pollfd local_310;
  char local_308 [16];
  char local_2f8 [16];
  byte local_2e8 [16];
  timeval tStack_2d8;
  char local_2c8 [24];
  char acStack_2b0 [516];
  socklen_t local_ac;
  sockaddr asStack_a8 [7];
  char local_38 [56];
  
  prctl(0xf,"goc_thread_gocsdk_auth_handle");
  pFVar1 = _stdout;
  lVar7 = syscall(0xb2);
  iVar4 = fprintf(pFVar1,"[%s-D] %04d goc_thread_gocsdk_auth_handle start\n%s","gocpwd",(int)lVar7,
                  "");
  iVar4 = driver_get_log_level(iVar4);
  if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
    memset(acStack_2b0,0,0x200);
    local_2c8[0] = '\0';
    local_2c8[1] = '\0';
    local_2c8[2] = '\0';
    local_2c8[3] = '\0';
    local_2c8[4] = '\0';
    local_2c8[5] = '\0';
    local_2c8[6] = '\0';
    local_2c8[7] = '\0';
    local_2c8[8] = '\0';
    local_2c8[9] = '\0';
    local_2c8[10] = '\0';
    local_2c8[0xb] = '\0';
    local_2c8[0xc] = '\0';
    local_2c8[0xd] = '\0';
    local_2c8[0xe] = '\0';
    local_2c8[0xf] = '\0';
    local_2c8[0x10] = '\0';
    local_2c8[0x11] = '\0';
    local_2c8[0x12] = '\0';
    local_2c8[0x13] = '\0';
    gettimeofday(&tStack_2d8,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_2d8.tv_sec);
    strftime(local_2c8,0x14,"%Y-%m-%d %T",ptVar8);
    _Var3 = tStack_2d8.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(acStack_2b0,0x1ff,"%s.%ld %04d %04d %sgoc_thread_gocsdk_auth_handle start\n",local_2c8,
             _Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :");
    (*func_printf_file)(acStack_2b0);
  }
  iVar4 = listen(socketfd,1);
  pFVar1 = _stderr;
  if (iVar4 != 0) {
    lVar7 = syscall(0xb2);
    piVar10 = __errno_location();
    pcVar11 = strerror(*piVar10);
    iVar4 = fprintf(pFVar1,"[%s-E] %04d socket server,listen error:%s\n%s","gocpwd",(int)lVar7,
                    pcVar11,"");
    iVar4 = driver_get_log_level(iVar4);
    if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_2b0,0,0x200);
      local_2c8[0] = '\0';
      local_2c8[1] = '\0';
      local_2c8[2] = '\0';
      local_2c8[3] = '\0';
      local_2c8[4] = '\0';
      local_2c8[5] = '\0';
      local_2c8[6] = '\0';
      local_2c8[7] = '\0';
      local_2c8[8] = '\0';
      local_2c8[9] = '\0';
      local_2c8[10] = '\0';
      local_2c8[0xb] = '\0';
      local_2c8[0xc] = '\0';
      local_2c8[0xd] = '\0';
      local_2c8[0xe] = '\0';
      local_2c8[0xf] = '\0';
      local_2c8[0x10] = '\0';
      local_2c8[0x11] = '\0';
      local_2c8[0x12] = '\0';
      local_2c8[0x13] = '\0';
      gettimeofday(&tStack_2d8,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_2d8.tv_sec);
      strftime(local_2c8,0x14,"%Y-%m-%d %T",ptVar8);
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      pcVar11 = strerror(*piVar10);
      snprintf(acStack_2b0,0x1ff,"%s.%ld %04d %04d %ssocket server,listen error:%s\n",local_2c8,
               tStack_2d8.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",pcVar11);
      (*func_printf_file)(acStack_2b0);
    }
    return;
  }
  local_ac = 0x6e;
LAB_001786f0:
  do {
    while (iVar4 = accept(socketfd,asStack_a8,&local_ac), pFVar2 = _stderr, pFVar1 = _stdout,
          iVar4 < 0) {
      lVar7 = syscall(0xb2);
      piVar10 = __errno_location();
      pcVar11 = strerror(*piVar10);
      iVar4 = fprintf(pFVar2,"[%s-E] %04d socket server,accept error:%s\n%s","gocpwd",(int)lVar7,
                      pcVar11,"");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_2b0,0,0x200);
        local_2c8[0] = '\0';
        local_2c8[1] = '\0';
        local_2c8[2] = '\0';
        local_2c8[3] = '\0';
        local_2c8[4] = '\0';
        local_2c8[5] = '\0';
        local_2c8[6] = '\0';
        local_2c8[7] = '\0';
        local_2c8[8] = '\0';
        local_2c8[9] = '\0';
        local_2c8[10] = '\0';
        local_2c8[0xb] = '\0';
        local_2c8[0xc] = '\0';
        local_2c8[0xd] = '\0';
        local_2c8[0xe] = '\0';
        local_2c8[0xf] = '\0';
        local_2c8[0x10] = '\0';
        local_2c8[0x11] = '\0';
        local_2c8[0x12] = '\0';
        local_2c8[0x13] = '\0';
        gettimeofday(&tStack_2d8,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_2d8.tv_sec);
        strftime(local_2c8,0x14,"%Y-%m-%d %T",ptVar8);
        _Var3 = tStack_2d8.tv_usec;
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        pcVar11 = strerror(*piVar10);
        snprintf(acStack_2b0,0x1ff,"%s.%ld %04d %04d %ssocket server,accept error:%s\n",local_2c8,
                 _Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :",pcVar11);
        (*func_printf_file)(acStack_2b0);
      }
      usleep(1000);
    }
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar1,"[%s-D] %04d server accept suc%s","gocpwd",(int)lVar7,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(acStack_2b0,0,0x200);
      local_2c8[0] = '\0';
      local_2c8[1] = '\0';
      local_2c8[2] = '\0';
      local_2c8[3] = '\0';
      local_2c8[4] = '\0';
      local_2c8[5] = '\0';
      local_2c8[6] = '\0';
      local_2c8[7] = '\0';
      local_2c8[8] = '\0';
      local_2c8[9] = '\0';
      local_2c8[10] = '\0';
      local_2c8[0xb] = '\0';
      local_2c8[0xc] = '\0';
      local_2c8[0xd] = '\0';
      local_2c8[0xe] = '\0';
      local_2c8[0xf] = '\0';
      local_2c8[0x10] = '\0';
      local_2c8[0x11] = '\0';
      local_2c8[0x12] = '\0';
      local_2c8[0x13] = '\0';
      gettimeofday(&tStack_2d8,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_2d8.tv_sec);
      strftime(local_2c8,0x14,"%Y-%m-%d %T",ptVar8);
      _Var3 = tStack_2d8.tv_usec;
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(acStack_2b0,0x1ff,"%s.%ld %04d %04d %sserver accept suc",local_2c8,_Var3 / 1000,
               (int)lVar7,(int)lVar9,"goc  :");
      (*func_printf_file)(acStack_2b0);
    }
    while( true ) {
      do {
        local_310.events = 0x11;
        local_310.fd = iVar4;
        iVar5 = poll(&local_310,1,-1);
      } while (iVar5 < 1);
      if ((local_310.revents & 0x38U) != 0) break;
      if ((local_310.revents & 1U) != 0) {
        local_38[0] = '\0';
        local_38[1] = '\0';
        local_38[2] = '\0';
        local_38[3] = '\0';
        local_38[4] = '\0';
        local_38[5] = '\0';
        local_38[6] = '\0';
        local_38[7] = '\0';
        local_38[8] = '\0';
        local_38[9] = '\0';
        local_38[10] = '\0';
        local_38[0xb] = '\0';
        local_38[0xc] = '\0';
        local_38[0xd] = '\0';
        local_38[0xe] = '\0';
        local_38[0xf] = '\0';
        local_38[0x10] = '\0';
        local_38[0x11] = '\0';
        local_38[0x12] = '\0';
        local_38[0x13] = '\0';
        local_38[0x14] = '\0';
        local_38[0x15] = '\0';
        local_38[0x16] = '\0';
        local_38[0x17] = '\0';
        local_38[0x18] = '\0';
        local_38[0x19] = '\0';
        local_38[0x1a] = '\0';
        local_38[0x1b] = '\0';
        local_38[0x1c] = '\0';
        local_38[0x1d] = '\0';
        local_38[0x1e] = '\0';
        local_38[0x1f] = '\0';
        local_38[0x20] = '\0';
        local_38[0x21] = '\0';
        local_38[0x22] = '\0';
        local_38[0x23] = '\0';
        local_38[0x24] = '\0';
        local_38[0x25] = '\0';
        local_38[0x26] = '\0';
        local_38[0x27] = '\0';
        local_38[0x28] = '\0';
        local_38[0x29] = '\0';
        local_38[0x2a] = '\0';
        local_38[0x2b] = '\0';
        local_38[0x2c] = '\0';
        local_38[0x2d] = '\0';
        local_38[0x2e] = '\0';
        local_38[0x2f] = '\0';
        local_38[0x30] = '\0';
        local_38[0x31] = '\0';
        iVar5 = goc_pipe_read(iVar4,local_38,0xe);
        pFVar1 = _stdout;
        lVar7 = syscall(0xb2);
        iVar6 = fprintf(pFVar1,"[%s-D] %04d server read:%s,len:%d%s","gocpwd",(int)lVar7,local_38,
                        iVar5,"\n");
        iVar6 = driver_get_log_level(iVar6);
        if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
          memset(acStack_2b0,0,0x200);
          local_2c8[0] = '\0';
          local_2c8[1] = '\0';
          local_2c8[2] = '\0';
          local_2c8[3] = '\0';
          local_2c8[4] = '\0';
          local_2c8[5] = '\0';
          local_2c8[6] = '\0';
          local_2c8[7] = '\0';
          local_2c8[8] = '\0';
          local_2c8[9] = '\0';
          local_2c8[10] = '\0';
          local_2c8[0xb] = '\0';
          local_2c8[0xc] = '\0';
          local_2c8[0xd] = '\0';
          local_2c8[0xe] = '\0';
          local_2c8[0xf] = '\0';
          local_2c8[0x10] = '\0';
          local_2c8[0x11] = '\0';
          local_2c8[0x12] = '\0';
          local_2c8[0x13] = '\0';
          gettimeofday(&tStack_2d8,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&tStack_2d8.tv_sec);
          strftime(local_2c8,0x14,"%Y-%m-%d %T",ptVar8);
          _Var3 = tStack_2d8.tv_usec;
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(acStack_2b0,0x1ff,"%s.%ld %04d %04d %sserver read:%s,len:%d",local_2c8,
                   _Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :",local_38,iVar5);
          (*func_printf_file)(acStack_2b0);
        }
        if ((iVar5 == 0xe) &&
           (pcVar11 = (char *)FUN_00177c30(local_38,"AD"), pcVar11 != (char *)0x0)) {
          local_2e8[0] = 0;
          local_2e8[1] = 0;
          local_2e8[2] = 0;
          local_2e8[3] = 0;
          local_2e8[4] = 0;
          local_2e8[5] = 0;
          local_2e8[6] = 0;
          local_2e8[7] = 0;
          local_2e8[8] = 0;
          local_2e8[9] = 0;
          local_2e8[10] = 0;
          local_2e8[0xb] = 0;
          local_2e8[0xc] = 0;
          local_2e8[0xd] = 0;
          local_2e8[0xe] = 0;
          local_2e8[0xf] = 0;
          sVar12 = strlen(pcVar11);
          GOC_MD5_USBcheck(local_2e8,pcVar11,sVar12 & 0xffffffff);
          local_2f8[0] = '\0';
          local_2f8[1] = '\0';
          local_2f8[2] = '\0';
          local_2f8[3] = '\0';
          local_2f8[4] = '\0';
          local_2f8[5] = '\0';
          local_2f8[6] = '\0';
          local_2f8[7] = '\0';
          local_2f8[8] = '\0';
          local_2f8[9] = '\0';
          local_2f8[10] = '\0';
          local_2f8[0xb] = '\0';
          local_2f8[0xc] = '\0';
          local_2f8[0xd] = '\0';
          local_2f8[0xe] = 0;
          local_308[0] = '\0';
          local_308[1] = '\0';
          local_308[2] = '\0';
          local_308[3] = '\0';
          local_308[4] = '\0';
          local_308[5] = '\0';
          local_308[6] = '\0';
          local_308[7] = '\0';
          local_308[8] = '\0';
          local_308[9] = '\0';
          local_308[10] = '\0';
          local_308[0xb] = '\0';
          local_308[0xc] = 0;
          for (iVar5 = 0; iVar5 < 6; iVar5 = iVar5 + 1) {
            sprintf(local_308 + (iVar5 << 1),"%02x",(ulong)local_2e8[iVar5]);
          }
          sprintf(local_2f8,"DA%s",local_308);
          sVar13 = write(iVar4,local_2f8,0xe);
          pFVar2 = _stderr;
          pFVar1 = _stdout;
          if ((int)sVar13 == -1) {
            lVar7 = syscall(0xb2);
            iVar5 = fprintf(pFVar2,"[%s-E] %04d Write error on socket\n%s","gocpwd",(int)lVar7,"");
            iVar5 = driver_get_log_level(iVar5);
            if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
              memset(acStack_2b0,0,0x200);
              local_2c8[0] = '\0';
              local_2c8[1] = '\0';
              local_2c8[2] = '\0';
              local_2c8[3] = '\0';
              local_2c8[4] = '\0';
              local_2c8[5] = '\0';
              local_2c8[6] = '\0';
              local_2c8[7] = '\0';
              local_2c8[8] = '\0';
              local_2c8[9] = '\0';
              local_2c8[10] = '\0';
              local_2c8[0xb] = '\0';
              local_2c8[0xc] = '\0';
              local_2c8[0xd] = '\0';
              local_2c8[0xe] = '\0';
              local_2c8[0xf] = '\0';
              local_2c8[0x10] = '\0';
              local_2c8[0x11] = '\0';
              local_2c8[0x12] = '\0';
              local_2c8[0x13] = '\0';
              gettimeofday(&tStack_2d8,(__timezone_ptr_t)0x0);
              ptVar8 = localtime(&tStack_2d8.tv_sec);
              strftime(local_2c8,0x14,"%Y-%m-%d %T",ptVar8);
              _Var3 = tStack_2d8.tv_usec;
              lVar7 = syscall(0xb2);
              lVar9 = syscall(0xb2);
              snprintf(acStack_2b0,0x1ff,"%s.%ld %04d %04d %sWrite error on socket\n",local_2c8,
                       _Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :");
              (*func_printf_file)(acStack_2b0);
            }
            close(iVar4);
            goto LAB_001786f0;
          }
          lVar7 = syscall(0xb2);
          iVar5 = fprintf(pFVar1,"[%s-D] %04d server snd resdata:%s%s","gocpwd",(int)lVar7,local_2f8
                          ,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_2b0,0,0x200);
            local_2c8[0] = '\0';
            local_2c8[1] = '\0';
            local_2c8[2] = '\0';
            local_2c8[3] = '\0';
            local_2c8[4] = '\0';
            local_2c8[5] = '\0';
            local_2c8[6] = '\0';
            local_2c8[7] = '\0';
            local_2c8[8] = '\0';
            local_2c8[9] = '\0';
            local_2c8[10] = '\0';
            local_2c8[0xb] = '\0';
            local_2c8[0xc] = '\0';
            local_2c8[0xd] = '\0';
            local_2c8[0xe] = '\0';
            local_2c8[0xf] = '\0';
            local_2c8[0x10] = '\0';
            local_2c8[0x11] = '\0';
            local_2c8[0x12] = '\0';
            local_2c8[0x13] = '\0';
            gettimeofday(&tStack_2d8,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&tStack_2d8.tv_sec);
            strftime(local_2c8,0x14,"%Y-%m-%d %T",ptVar8);
            _Var3 = tStack_2d8.tv_usec;
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(acStack_2b0,0x1ff,"%s.%ld %04d %04d %sserver snd resdata:%s",local_2c8,
                     _Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :",local_2f8);
            (*func_printf_file)(acStack_2b0);
          }
        }
      }
    }
    close(iVar4);
    pFVar1 = _stdout;
    lVar7 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-D] %04d remote socket closed%s","gocpwd",(int)lVar7,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_2b0,0,0x200);
      local_2c8[0] = '\0';
      local_2c8[1] = '\0';
      local_2c8[2] = '\0';
      local_2c8[3] = '\0';
      local_2c8[4] = '\0';
      local_2c8[5] = '\0';
      local_2c8[6] = '\0';
      local_2c8[7] = '\0';
      local_2c8[8] = '\0';
      local_2c8[9] = '\0';
      local_2c8[10] = '\0';
      local_2c8[0xb] = '\0';
      local_2c8[0xc] = '\0';
      local_2c8[0xd] = '\0';
      local_2c8[0xe] = '\0';
      local_2c8[0xf] = '\0';
      local_2c8[0x10] = '\0';
      local_2c8[0x11] = '\0';
      local_2c8[0x12] = '\0';
      local_2c8[0x13] = '\0';
      gettimeofday(&tStack_2d8,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_2d8.tv_sec);
      strftime(local_2c8,0x14,"%Y-%m-%d %T",ptVar8);
      _Var3 = tStack_2d8.tv_usec;
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(acStack_2b0,0x1ff,"%s.%ld %04d %04d %sremote socket closed",local_2c8,_Var3 / 1000,
               (int)lVar7,(int)lVar9,"goc  :");
      (*func_printf_file)(acStack_2b0);
    }
  } while( true );
}

