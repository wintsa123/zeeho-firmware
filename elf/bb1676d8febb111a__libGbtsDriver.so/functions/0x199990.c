// 功能：功能未能确认；可见对 driver_get_module、driver_watch_goodocom_value 的调用。
// rea decompile_all
// name: driver_CsrUartDrvTx
// address: 0x199990
// body: available
// range: 0x199990-0x19a28f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19a0fc to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19a23c to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 driver_CsrUartDrvTx(undefined8 param_1,void *param_2,uint param_3,uint *param_4)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  undefined8 uVar7;
  size_t param5;
  int *piVar8;
  char *pcVar9;
  int local_22c;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  iVar3 = driver_get_module();
  pFVar1 = _stderr;
  if ((iVar3 == 0x8303) || (DAT_0047eb88 != -1)) {
    iVar3 = driver_watch_goodocom_value();
    pFVar1 = _stdout;
    if (iVar3 == 0) {
      lVar4 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d UartDrvTx err%s","gocserial",(int)lVar4,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if (iVar3 < 2) {
        uVar7 = 1;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar7 = 1;
      }
      else {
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
        ptVar5 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
        lVar4 = syscall(0xb2);
        lVar6 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sUartDrvTx err",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
        (*func_printf_file)(acStack_200);
        uVar7 = 1;
      }
    }
    else {
      log_uart(param_2,param_3,0);
      iVar3 = driver_get_module();
      pFVar1 = _stderr;
      if (iVar3 == 0x8303) {
        lVar4 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-E] %04d %s%s","gocserial",(int)lVar4,"driver_CsrUartDrvTx","\n")
        ;
        iVar3 = driver_get_log_level(iVar3);
        if (iVar3 < 1) {
          uVar7 = 1;
        }
        else if (func_printf_file == (code *)0x0) {
          uVar7 = 1;
        }
        else {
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
          ptVar5 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
          lVar4 = syscall(0xb2);
          lVar6 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s%s",local_218,tStack_228.tv_usec / 1000,
                   (int)lVar4,(int)lVar6,"goc  :","driver_CsrUartDrvTx");
          (*func_printf_file)(acStack_200);
          uVar7 = 1;
        }
      }
      else {
        if (DAT_004aaa48 == '\0') {
          DAT_004aaa48 = '\x01';
          print_hex("sndfirst:",param_2,param_3);
        }
        param5 = write(DAT_0047eb88,param_2,(ulong)param_3);
        if ((long)param5 < 0) {
          local_22c = 0;
          while( true ) {
            usleep(5);
            pFVar1 = _stdout;
            lVar4 = syscall(0xb2);
            iVar3 = DAT_0047eb88;
            piVar8 = __errno_location();
            pcVar9 = strerror(*piVar8);
            iVar3 = fprintf(pFVar1,"[%s-D] %04d TX FAILURE fd:%d res:%zd error:%s,again%s",
                            "gocserial",(int)lVar4,iVar3,param5,pcVar9,"\n");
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
              ptVar5 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
              _Var2 = tStack_228.tv_usec;
              lVar4 = syscall(0xb2);
              lVar6 = syscall(0xb2);
              iVar3 = DAT_0047eb88;
              pcVar9 = strerror(*piVar8);
              snprintf(acStack_200,0x1ff,
                       "%s.%ld %04d %04d %sTX FAILURE fd:%d res:%zd error:%s,again",local_218,
                       _Var2 / 1000,(int)lVar4,(int)lVar6,"goc  :",iVar3,param5,pcVar9);
              (*func_printf_file)(acStack_200);
            }
            param5 = write(DAT_0047eb88,param_2,(ulong)param_3);
            if (-1 < (long)param5) break;
            local_22c = local_22c + 1;
            iVar3 = *piVar8;
            if ((iVar3 == 5 || iVar3 == 0x10) || (iVar3 == 0x20)) {
              *param_4 = 0;
              pFVar1 = _stdout;
              lVar4 = syscall(0xb2);
              iVar3 = fprintf(pFVar1,"[%s-D] %04d write uart fail ,must reset EIO err%s","gocserial"
                              ,(int)lVar4,"\n");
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
                ptVar5 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
                lVar4 = syscall(0xb2);
                lVar6 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %swrite uart fail ,must reset EIO err",
                         local_218,tStack_228.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
                (*func_printf_file)(acStack_200);
              }
                    /* WARNING: Subroutine does not return */
              exit(0);
            }
            if (999 < local_22c) {
              *param_4 = 0;
              pFVar1 = _stdout;
              lVar4 = syscall(0xb2);
              iVar3 = fprintf(pFVar1,"[%s-D] %04d write uart fail ,must reset resnd_times:%d%s",
                              "gocserial",(int)lVar4,local_22c,"\n");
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
                ptVar5 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
                lVar4 = syscall(0xb2);
                lVar6 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,
                         "%s.%ld %04d %04d %swrite uart fail ,must reset resnd_times:%d",local_218,
                         tStack_228.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :",local_22c);
                (*func_printf_file)(acStack_200);
              }
                    /* WARNING: Subroutine does not return */
              exit(0);
            }
          }
          *param_4 = (uint)param5;
          if (param_3 == (uint)param5) {
            uVar7 = 1;
          }
          else {
            uVar7 = 0;
          }
        }
        else {
          *param_4 = (uint)param5;
          if (param_3 == (uint)param5) {
            uVar7 = 1;
          }
          else {
            uVar7 = 0;
          }
        }
      }
    }
  }
  else {
    lVar4 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d UartDrvTx err,serial not open%s","gocserial",(int)lVar4,"\n"
                   );
    iVar3 = driver_get_log_level(iVar3);
    if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
      ptVar5 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sUartDrvTx err,serial not open",local_218,
               tStack_228.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    *param_4 = param_3;
    uVar7 = 1;
  }
  return uVar7;
}

