// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001882f4
// address: 0x1882f4
// body: available
// range: 0x1882f4-0x188cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x188a18 to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001882f4(void)

{
  FILE *pFVar1;
  FILE *param0;
  __suseconds_t _Var2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  ulong uVar10;
  timeval tStack_628;
  char local_618 [24];
  char acStack_600 [512];
  char local_400;
  undefined1 auStack_3ff [1023];
  
  memset(&local_400,0,0x400);
  pFVar1 = _stdout;
  DAT_004aa530._7_1_ = '\x01';
  lVar6 = syscall(0xb2);
  lVar7 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d reader thread tid=%d\n%s","GOC",(int)lVar6,(int)lVar7,"");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_600,0,0x200);
    local_618[0] = '\0';
    local_618[1] = '\0';
    local_618[2] = '\0';
    local_618[3] = '\0';
    local_618[4] = '\0';
    local_618[5] = '\0';
    local_618[6] = '\0';
    local_618[7] = '\0';
    local_618[8] = '\0';
    local_618[9] = '\0';
    local_618[10] = '\0';
    local_618[0xb] = '\0';
    local_618[0xc] = '\0';
    local_618[0xd] = '\0';
    local_618[0xe] = '\0';
    local_618[0xf] = '\0';
    local_618[0x10] = '\0';
    local_618[0x11] = '\0';
    local_618[0x12] = '\0';
    local_618[0x13] = '\0';
    gettimeofday(&tStack_628,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_628.tv_sec);
    strftime(local_618,0x14,"%Y-%m-%d %T",ptVar8);
    _Var2 = tStack_628.tv_usec;
    lVar6 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %sreader thread tid=%d\n",local_618,_Var2 / 1000,
             (int)lVar6,(int)lVar7,"goc  :",(int)lVar9);
    (*func_printf_file)(acStack_600);
  }
  pFVar1 = _stdout;
  iVar3 = DAT_0047eae0;
  lVar6 = syscall(0xb2);
  iVar4 = fprintf(pFVar1,"[%s-D] %04d reader thread pfd=%d\n%s","GOC",(int)lVar6,iVar3,"");
  iVar4 = driver_get_log_level(iVar4);
  if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
    memset(acStack_600,0,0x200);
    local_618[0] = '\0';
    local_618[1] = '\0';
    local_618[2] = '\0';
    local_618[3] = '\0';
    local_618[4] = '\0';
    local_618[5] = '\0';
    local_618[6] = '\0';
    local_618[7] = '\0';
    local_618[8] = '\0';
    local_618[9] = '\0';
    local_618[10] = '\0';
    local_618[0xb] = '\0';
    local_618[0xc] = '\0';
    local_618[0xd] = '\0';
    local_618[0xe] = '\0';
    local_618[0xf] = '\0';
    local_618[0x10] = '\0';
    local_618[0x11] = '\0';
    local_618[0x12] = '\0';
    local_618[0x13] = '\0';
    gettimeofday(&tStack_628,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_628.tv_sec);
    strftime(local_618,0x14,"%Y-%m-%d %T",ptVar8);
    _Var2 = tStack_628.tv_usec;
    lVar6 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %sreader thread pfd=%d\n",local_618,_Var2 / 1000,
             (int)lVar6,(int)lVar7,"goc  :",iVar3);
    (*func_printf_file)(acStack_600);
  }
  usleep(200000);
  DAT_0047eae8 = DAT_0047eae0;
  DAT_0047eaec = 1;
  while( true ) {
    do {
      while( true ) {
        while( true ) {
          pFVar1 = _stdout;
          if (DAT_004aa530._7_1_ == '\0') {
            lVar6 = syscall(0xb2);
            iVar3 = fprintf(pFVar1,"[%s-D] %04d readerThread: exitting...\n%s","GOC",(int)lVar6,"");
            iVar3 = driver_get_log_level(iVar3);
            if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
              memset(acStack_600,0,0x200);
              local_618[0] = '\0';
              local_618[1] = '\0';
              local_618[2] = '\0';
              local_618[3] = '\0';
              local_618[4] = '\0';
              local_618[5] = '\0';
              local_618[6] = '\0';
              local_618[7] = '\0';
              local_618[8] = '\0';
              local_618[9] = '\0';
              local_618[10] = '\0';
              local_618[0xb] = '\0';
              local_618[0xc] = '\0';
              local_618[0xd] = '\0';
              local_618[0xe] = '\0';
              local_618[0xf] = '\0';
              local_618[0x10] = '\0';
              local_618[0x11] = '\0';
              local_618[0x12] = '\0';
              local_618[0x13] = '\0';
              gettimeofday(&tStack_628,(__timezone_ptr_t)0x0);
              ptVar8 = localtime(&tStack_628.tv_sec);
              strftime(local_618,0x14,"%Y-%m-%d %T",ptVar8);
              lVar6 = syscall(0xb2);
              lVar7 = syscall(0xb2);
              snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %sreaderThread: exitting...\n",local_618,
                       tStack_628.tv_usec / 1000,(int)lVar6,(int)lVar7,"goc  :");
              (*func_printf_file)(acStack_600);
            }
            return 0;
          }
          iVar4 = poll((pollfd *)&DAT_0047eae8,1,1000);
          param0 = _stderr;
          pFVar1 = _stdout;
          if (iVar4 < 1) break;
          if ((DAT_0047eaee & 0x38) != 0) {
            lVar6 = syscall(0xb2);
            iVar4 = fprintf(param0,"[%s-E] %04d serial port close%s","GOC",(int)lVar6,"\n");
            iVar4 = driver_get_log_level(iVar4);
            if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
              memset(acStack_600,0,0x200);
              local_618[0] = '\0';
              local_618[1] = '\0';
              local_618[2] = '\0';
              local_618[3] = '\0';
              local_618[4] = '\0';
              local_618[5] = '\0';
              local_618[6] = '\0';
              local_618[7] = '\0';
              local_618[8] = '\0';
              local_618[9] = '\0';
              local_618[10] = '\0';
              local_618[0xb] = '\0';
              local_618[0xc] = '\0';
              local_618[0xd] = '\0';
              local_618[0xe] = '\0';
              local_618[0xf] = '\0';
              local_618[0x10] = '\0';
              local_618[0x11] = '\0';
              local_618[0x12] = '\0';
              local_618[0x13] = '\0';
              gettimeofday(&tStack_628,(__timezone_ptr_t)0x0);
              ptVar8 = localtime(&tStack_628.tv_sec);
              strftime(local_618,0x14,"%Y-%m-%d %T",ptVar8);
              _Var2 = tStack_628.tv_usec;
              lVar6 = syscall(0xb2);
              lVar7 = syscall(0xb2);
              snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %sserial port close",local_618,
                       _Var2 / 1000,(int)lVar6,(int)lVar7,"goc  :");
              (*func_printf_file)(acStack_600);
            }
          }
          if ((DAT_0047eaee & 1) != 0) {
            DAT_004aa520 = 0;
            uVar10 = read(iVar3,&local_400,0x400);
            if ((0 < (int)uVar10) &&
               (FUN_001832c4(&local_400,uVar10 & 0xffffffff,1), local_400 == '\x04')) {
              onHciEvtBeken(auStack_3ff,(int)uVar10 + -1);
            }
          }
        }
        if (iVar4 == 0) break;
        lVar6 = syscall(0xb2);
        iVar5 = fprintf(param0,"[%s-E] %04d bk poll err :%d%s","GOC",(int)lVar6,iVar4,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
          memset(acStack_600,0,0x200);
          local_618[0] = '\0';
          local_618[1] = '\0';
          local_618[2] = '\0';
          local_618[3] = '\0';
          local_618[4] = '\0';
          local_618[5] = '\0';
          local_618[6] = '\0';
          local_618[7] = '\0';
          local_618[8] = '\0';
          local_618[9] = '\0';
          local_618[10] = '\0';
          local_618[0xb] = '\0';
          local_618[0xc] = '\0';
          local_618[0xd] = '\0';
          local_618[0xe] = '\0';
          local_618[0xf] = '\0';
          local_618[0x10] = '\0';
          local_618[0x11] = '\0';
          local_618[0x12] = '\0';
          local_618[0x13] = '\0';
          gettimeofday(&tStack_628,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&tStack_628.tv_sec);
          strftime(local_618,0x14,"%Y-%m-%d %T",ptVar8);
          _Var2 = tStack_628.tv_usec;
          lVar6 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %sbk poll err :%d",local_618,_Var2 / 1000,
                   (int)lVar6,(int)lVar7,"goc  :",iVar4);
          (*func_printf_file)(acStack_600);
        }
        usleep(100000);
      }
      lVar6 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-D] %04d poll timeout cur_hci_cmd:0x%x%s","GOC",(int)lVar6,
                      (uint)DAT_004aa520,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_600,0,0x200);
        local_618[0] = '\0';
        local_618[1] = '\0';
        local_618[2] = '\0';
        local_618[3] = '\0';
        local_618[4] = '\0';
        local_618[5] = '\0';
        local_618[6] = '\0';
        local_618[7] = '\0';
        local_618[8] = '\0';
        local_618[9] = '\0';
        local_618[10] = '\0';
        local_618[0xb] = '\0';
        local_618[0xc] = '\0';
        local_618[0xd] = '\0';
        local_618[0xe] = '\0';
        local_618[0xf] = '\0';
        local_618[0x10] = '\0';
        local_618[0x11] = '\0';
        local_618[0x12] = '\0';
        local_618[0x13] = '\0';
        gettimeofday(&tStack_628,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_628.tv_sec);
        strftime(local_618,0x14,"%Y-%m-%d %T",ptVar8);
        _Var2 = tStack_628.tv_usec;
        lVar6 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %spoll timeout cur_hci_cmd:0x%x",local_618,
                 _Var2 / 1000,(int)lVar6,(int)lVar7,"goc  :",(uint)DAT_004aa520);
        (*func_printf_file)(acStack_600);
      }
      pFVar1 = _stderr;
    } while (DAT_004aa520 != 0xfca0);
    if (1 < DAT_004aa538) break;
    DAT_004aa538 = DAT_004aa538 + 1;
    DAT_0047eae8 = DAT_0047eae0;
    DAT_0047eaec = 1;
    snd_software_hci_reset();
  }
  DAT_004aa538 = 0;
  lVar6 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-E] %04d uart err,reset stack%s","GOC",(int)lVar6,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_600,0,0x200);
    local_618[0] = '\0';
    local_618[1] = '\0';
    local_618[2] = '\0';
    local_618[3] = '\0';
    local_618[4] = '\0';
    local_618[5] = '\0';
    local_618[6] = '\0';
    local_618[7] = '\0';
    local_618[8] = '\0';
    local_618[9] = '\0';
    local_618[10] = '\0';
    local_618[0xb] = '\0';
    local_618[0xc] = '\0';
    local_618[0xd] = '\0';
    local_618[0xe] = '\0';
    local_618[0xf] = '\0';
    local_618[0x10] = '\0';
    local_618[0x11] = '\0';
    local_618[0x12] = '\0';
    local_618[0x13] = '\0';
    gettimeofday(&tStack_628,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_628.tv_sec);
    strftime(local_618,0x14,"%Y-%m-%d %T",ptVar8);
    lVar6 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_600,0x1ff,"%s.%ld %04d %04d %suart err,reset stack",local_618,
             tStack_628.tv_usec / 1000,(int)lVar6,(int)lVar7,"goc  :");
    (*func_printf_file)(acStack_600);
  }
  if (DAT_0047eae0 != -1) {
    close(DAT_0047eae0);
    DAT_0047eae0 = -1;
  }
                    /* WARNING: Subroutine does not return */
  exit(0);
}

