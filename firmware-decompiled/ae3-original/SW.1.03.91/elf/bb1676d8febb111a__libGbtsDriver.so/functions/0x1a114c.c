// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001a114c
// address: 0x1a114c
// body: available
// range: 0x1a114c-0x1a1717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001a114c(void)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  int iVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  ulong uVar8;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar1 = _stdout;
  lVar5 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d rx_thread running fd:%d \n%s","GOC",(int)lVar5,DAT_0047ebfc,""
                 );
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_200,0,0x200);
    local_218[0] = '\0';
    local_218[1] = '\0';
    local_218[2] = '\0';
    local_218[3] = '\0';
    local_218[4] = '\0';
    local_218[5] = '\0';
    local_218[6] = '\0';
    local_218[7] = '\0';
    local_218[8] = '\0';
    local_218[9] = '\0';
    local_218[10] = '\0';
    local_218[0xb] = '\0';
    local_218[0xc] = '\0';
    local_218[0xd] = '\0';
    local_218[0xe] = '\0';
    local_218[0xf] = '\0';
    local_218[0x10] = '\0';
    local_218[0x11] = '\0';
    local_218[0x12] = '\0';
    local_218[0x13] = '\0';
    gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
    _Var2 = tStack_228.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %srx_thread running fd:%d \n",local_218,
             _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :",DAT_0047ebfc);
    (*func_printf_file)(acStack_200);
  }
  DAT_0047ec10 = DAT_0047ebfc;
  DAT_0047ec14 = 1;
  do {
    do {
      if (DAT_004b0968 == '\0') {
LAB_001a15e0:
        pFVar1 = _stdout;
        lVar5 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-D] %04d rx_thread_evt USB reader thread stop suc...\n%s","GOC",
                        (int)lVar5,"");
        iVar3 = driver_get_log_level(iVar3);
        if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_218[0] = '\0';
          local_218[1] = '\0';
          local_218[2] = '\0';
          local_218[3] = '\0';
          local_218[4] = '\0';
          local_218[5] = '\0';
          local_218[6] = '\0';
          local_218[7] = '\0';
          local_218[8] = '\0';
          local_218[9] = '\0';
          local_218[10] = '\0';
          local_218[0xb] = '\0';
          local_218[0xc] = '\0';
          local_218[0xd] = '\0';
          local_218[0xe] = '\0';
          local_218[0xf] = '\0';
          local_218[0x10] = '\0';
          local_218[0x11] = '\0';
          local_218[0x12] = '\0';
          local_218[0x13] = '\0';
          gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
          ptVar6 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,
                   "%s.%ld %04d %04d %srx_thread_evt USB reader thread stop suc...\n",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
          (*func_printf_file)(acStack_200);
        }
        return 0;
      }
      iVar3 = poll((pollfd *)&DAT_0047ec10,1,-1);
      pFVar1 = _stdout;
    } while (iVar3 < 1);
    if ((DAT_0047ec16 & 0x38) != 0) {
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d mct evt thread uart out%s","GOC",(int)lVar5,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
        _Var2 = tStack_228.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %smct evt thread uart out",local_218,
                 _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      DAT_004b0968 = '\0';
      goto LAB_001a15e0;
    }
    if ((DAT_0047ec16 & 1) != 0) {
      uVar8 = read(DAT_0047ebfc,&DAT_004b4fd0,9000);
      pFVar1 = _stdout;
      if (DAT_004b0968 == '\0') goto LAB_001a15e0;
      iVar3 = (int)uVar8;
      if (iVar3 < 1) {
        if (iVar3 < 0) {
          lVar5 = syscall(0xb2);
          iVar4 = fprintf(pFVar1,"[%s-D] %04d error (%s:%d): Read vector returned error %i\n%s",
                          "GOC",(int)lVar5,
                          "/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Driver/base_svn/jni/gsp/lowlevel/uart/serial_bt_vendor_mct.c"
                          ,0xf8,iVar3,"");
          iVar4 = driver_get_log_level(iVar4);
          if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(acStack_200,0,0x200);
            local_218[0] = '\0';
            local_218[1] = '\0';
            local_218[2] = '\0';
            local_218[3] = '\0';
            local_218[4] = '\0';
            local_218[5] = '\0';
            local_218[6] = '\0';
            local_218[7] = '\0';
            local_218[8] = '\0';
            local_218[9] = '\0';
            local_218[10] = '\0';
            local_218[0xb] = '\0';
            local_218[0xc] = '\0';
            local_218[0xd] = '\0';
            local_218[0xe] = '\0';
            local_218[0xf] = '\0';
            local_218[0x10] = '\0';
            local_218[0x11] = '\0';
            local_218[0x12] = '\0';
            local_218[0x13] = '\0';
            gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
            ptVar6 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
            _Var2 = tStack_228.tv_usec;
            lVar5 = syscall(0xb2);
            lVar7 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,
                     "%s.%ld %04d %04d %serror (%s:%d): Read vector returned error %i\n",local_218,
                     _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :",
                     "/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Driver/base_svn/jni/gsp/lowlevel/uart/serial_bt_vendor_mct.c"
                     ,0xf8,iVar3);
            (*func_printf_file)(acStack_200);
          }
          DAT_004b0968 = '\0';
        }
      }
      else {
        FUN_001a0c64(&DAT_004b4fd0,uVar8 & 0xffffffff);
      }
      DAT_0047ec16 = DAT_0047ec16 & 0xfffe;
    }
  } while( true );
}

