// 功能：功能未能确认；可见对 prctl、syscall 的调用。
// rea decompile_all
// name: FUN_001760f0
// address: 0x1760f0
// body: available
// range: 0x1760f0-0x17680b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001760f0(void)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  tm *ptVar7;
  long lVar8;
  int *piVar9;
  char *pcVar10;
  ssize_t sVar11;
  timeval tStack_248;
  char local_238 [24];
  char acStack_220 [512];
  epoll_event local_20;
  epoll_event local_10;
  
  prctl(0xf,"auth3007_uart_rx_thread");
  pFVar1 = _stdout;
  lVar6 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d auth 3007 rx_thread running \n%s","GOC",(int)lVar6,"");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_220,0,0x200);
    local_238[0] = '\0';
    local_238[1] = '\0';
    local_238[2] = '\0';
    local_238[3] = '\0';
    local_238[4] = '\0';
    local_238[5] = '\0';
    local_238[6] = '\0';
    local_238[7] = '\0';
    local_238[8] = '\0';
    local_238[9] = '\0';
    local_238[10] = '\0';
    local_238[0xb] = '\0';
    local_238[0xc] = '\0';
    local_238[0xd] = '\0';
    local_238[0xe] = '\0';
    local_238[0xf] = '\0';
    local_238[0x10] = '\0';
    local_238[0x11] = '\0';
    local_238[0x12] = '\0';
    local_238[0x13] = '\0';
    gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
    ptVar7 = localtime(&tStack_248.tv_sec);
    strftime(local_238,0x14,"%Y-%m-%d %T",ptVar7);
    _Var2 = tStack_248.tv_usec;
    lVar6 = syscall(0xb2);
    lVar8 = syscall(0xb2);
    snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %sauth 3007 rx_thread running \n",local_238,
             _Var2 / 1000,(int)lVar6,(int)lVar8,"goc  :");
    (*func_printf_file)(acStack_220);
  }
  iVar3 = epoll_create(1);
  pFVar1 = _stdout;
  if (iVar3 < 0) {
    lVar6 = syscall(0xb2);
    piVar9 = __errno_location();
    pcVar10 = strerror(*piVar9);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d rx thread, epoll_create fail:%s%s","GOC",(int)lVar6,pcVar10,
                    "\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_220,0,0x200);
      local_238[0] = '\0';
      local_238[1] = '\0';
      local_238[2] = '\0';
      local_238[3] = '\0';
      local_238[4] = '\0';
      local_238[5] = '\0';
      local_238[6] = '\0';
      local_238[7] = '\0';
      local_238[8] = '\0';
      local_238[9] = '\0';
      local_238[10] = '\0';
      local_238[0xb] = '\0';
      local_238[0xc] = '\0';
      local_238[0xd] = '\0';
      local_238[0xe] = '\0';
      local_238[0xf] = '\0';
      local_238[0x10] = '\0';
      local_238[0x11] = '\0';
      local_238[0x12] = '\0';
      local_238[0x13] = '\0';
      gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_248.tv_sec);
      strftime(local_238,0x14,"%Y-%m-%d %T",ptVar7);
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      pcVar10 = strerror(*piVar9);
      snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %srx thread, epoll_create fail:%s",local_238,
               tStack_248.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :",pcVar10);
      (*func_printf_file)(acStack_220);
    }
  }
  else {
    local_10.data.fd = DAT_0047ea80;
    local_10.events = 1;
    iVar4 = epoll_ctl(iVar3,1,DAT_0047ea80,&local_10);
    pFVar1 = _stdout;
    if (iVar4 == 0) {
      do {
        if (DAT_00482000 == '\0') break;
        iVar4 = epoll_wait(iVar3,&local_20,1,0x32);
        if (((0 < iVar4) && (local_20.data.fd == DAT_0047ea80)) && ((local_20.events & 1) != 0)) {
          sVar11 = read(DAT_0047ea80,&DAT_00482008,1000);
          pFVar1 = _stdout;
          iVar4 = (int)sVar11;
          if ((iVar4 < 1) && (iVar4 < 0)) {
            lVar6 = syscall(0xb2);
            iVar5 = fprintf(pFVar1,"[%s-D] %04d error (%s:%d): Read vector returned error %i\n%s",
                            "GOC",(int)lVar6,
                            "/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Driver/base_svn/jni/gsp/transport/auth_3007.c"
                            ,0x1a3,iVar4,"");
            iVar5 = driver_get_log_level(iVar5);
            if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
              memset(acStack_220,0,0x200);
              local_238[0] = '\0';
              local_238[1] = '\0';
              local_238[2] = '\0';
              local_238[3] = '\0';
              local_238[4] = '\0';
              local_238[5] = '\0';
              local_238[6] = '\0';
              local_238[7] = '\0';
              local_238[8] = '\0';
              local_238[9] = '\0';
              local_238[10] = '\0';
              local_238[0xb] = '\0';
              local_238[0xc] = '\0';
              local_238[0xd] = '\0';
              local_238[0xe] = '\0';
              local_238[0xf] = '\0';
              local_238[0x10] = '\0';
              local_238[0x11] = '\0';
              local_238[0x12] = '\0';
              local_238[0x13] = '\0';
              gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
              ptVar7 = localtime(&tStack_248.tv_sec);
              strftime(local_238,0x14,"%Y-%m-%d %T",ptVar7);
              _Var2 = tStack_248.tv_usec;
              lVar6 = syscall(0xb2);
              lVar8 = syscall(0xb2);
              snprintf(acStack_220,0x1ff,
                       "%s.%ld %04d %04d %serror (%s:%d): Read vector returned error %i\n",local_238
                       ,_Var2 / 1000,(int)lVar6,(int)lVar8,"goc  :",
                       "/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Driver/base_svn/jni/gsp/transport/auth_3007.c"
                       ,0x1a3,iVar4);
              (*func_printf_file)(acStack_220);
            }
            DAT_00482000 = '\0';
          }
        }
      } while (DAT_00482000 != '\0');
      pFVar1 = _stdout;
      lVar6 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-D] %04d USB reader thread stopping...\n%s","GOC",(int)lVar6,"");
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_220,0,0x200);
        local_238[0] = '\0';
        local_238[1] = '\0';
        local_238[2] = '\0';
        local_238[3] = '\0';
        local_238[4] = '\0';
        local_238[5] = '\0';
        local_238[6] = '\0';
        local_238[7] = '\0';
        local_238[8] = '\0';
        local_238[9] = '\0';
        local_238[10] = '\0';
        local_238[0xb] = '\0';
        local_238[0xc] = '\0';
        local_238[0xd] = '\0';
        local_238[0xe] = '\0';
        local_238[0xf] = '\0';
        local_238[0x10] = '\0';
        local_238[0x11] = '\0';
        local_238[0x12] = '\0';
        local_238[0x13] = '\0';
        gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_248.tv_sec);
        strftime(local_238,0x14,"%Y-%m-%d %T",ptVar7);
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %sUSB reader thread stopping...\n",local_238,
                 tStack_248.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_220);
      }
      if (0 < iVar3) {
        close(iVar3);
      }
    }
    else {
      lVar6 = syscall(0xb2);
      piVar9 = __errno_location();
      pcVar10 = strerror(*piVar9);
      iVar4 = fprintf(pFVar1,"[%s-D] %04d AcceptThread, epoll_ctl fail:%s%s","GOC",(int)lVar6,
                      pcVar10,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_220,0,0x200);
        local_238[0] = '\0';
        local_238[1] = '\0';
        local_238[2] = '\0';
        local_238[3] = '\0';
        local_238[4] = '\0';
        local_238[5] = '\0';
        local_238[6] = '\0';
        local_238[7] = '\0';
        local_238[8] = '\0';
        local_238[9] = '\0';
        local_238[10] = '\0';
        local_238[0xb] = '\0';
        local_238[0xc] = '\0';
        local_238[0xd] = '\0';
        local_238[0xe] = '\0';
        local_238[0xf] = '\0';
        local_238[0x10] = '\0';
        local_238[0x11] = '\0';
        local_238[0x12] = '\0';
        local_238[0x13] = '\0';
        gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_248.tv_sec);
        strftime(local_238,0x14,"%Y-%m-%d %T",ptVar7);
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        pcVar10 = strerror(*piVar9);
        snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %sAcceptThread, epoll_ctl fail:%s",local_238,
                 tStack_248.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :",pcVar10);
        (*func_printf_file)(acStack_220);
      }
      close(iVar3);
      DAT_00482000 = '\0';
    }
  }
  return 0;
}

