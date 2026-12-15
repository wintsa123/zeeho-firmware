// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: config_uart
// address: 0x1ea0cc
// body: available
// range: 0x1ea0cc-0x1eaaf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 config_uart(int param_1)

{
  FILE *pFVar1;
  FILE *param0;
  __suseconds_t _Var2;
  int iVar3;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  ssize_t sVar7;
  undefined4 uVar8;
  timeval tStack_248;
  char local_238 [24];
  char acStack_220 [512];
  undefined4 local_20;
  undefined3 uStack_1c;
  undefined8 local_18;
  undefined2 local_10;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  local_8 = 1;
  local_7 = 3;
  local_6 = 0xc;
  local_5 = 0;
  local_18 = 0;
  local_10 = 0;
  local_20 = 0x1040e04;
  uStack_1c = 0xc03;
  iVar3 = FUN_001e6958("bluetooth.mrvl.uart_configured");
  pFVar1 = _stdout;
  if (iVar3 == 1) {
    lVar4 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d nxp maybe has config uart%s","goc_nxp",(int)lVar4,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if (iVar3 < 2) {
      uVar8 = 0;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar8 = 0;
    }
    else {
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
      ptVar5 = localtime(&tStack_248.tv_sec);
      strftime(local_238,0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %snxp maybe has config uart",local_238,
               tStack_248.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
      (*func_printf_file)(acStack_220);
      uVar8 = 0;
    }
  }
  else {
    iVar3 = uart_set_speed(param_1,0x1c200);
    param0 = _stderr;
    pFVar1 = _stdout;
    if (iVar3 < 0) {
      lVar4 = syscall(0xb2);
      iVar3 = fprintf(param0,"[%s-E] %04d Can\'t set baud rate%s","goc_nxp",(int)lVar4,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if (iVar3 < 1) {
        uVar8 = 0xffffffff;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar8 = 0xffffffff;
      }
      else {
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
        ptVar5 = localtime(&tStack_248.tv_sec);
        strftime(local_238,0x14,"%Y-%m-%d %T",ptVar5);
        lVar4 = syscall(0xb2);
        lVar6 = syscall(0xb2);
        snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %sCan\'t set baud rate",local_238,
                 tStack_248.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
        (*func_printf_file)(acStack_220);
        uVar8 = 0xffffffff;
      }
    }
    else {
      lVar4 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d change bandrate to 115200%s","goc_nxp",(int)lVar4,"\n");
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
        ptVar5 = localtime(&tStack_248.tv_sec);
        strftime(local_238,0x14,"%Y-%m-%d %T",ptVar5);
        _Var2 = tStack_248.tv_usec;
        lVar4 = syscall(0xb2);
        lVar6 = syscall(0xb2);
        snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %schange bandrate to 115200",local_238,
                 _Var2 / 1000,(int)lVar4,(int)lVar6,"goc  :");
        (*func_printf_file)(acStack_220);
      }
      fcntl(param_1,4,0x800);
      pFVar1 = _stdout;
      lVar4 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d start send bt hci reset\n%s","goc_nxp",(int)lVar4,"");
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
        ptVar5 = localtime(&tStack_248.tv_sec);
        strftime(local_238,0x14,"%Y-%m-%d %T",ptVar5);
        _Var2 = tStack_248.tv_usec;
        lVar4 = syscall(0xb2);
        lVar6 = syscall(0xb2);
        snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %sstart send bt hci reset\n",local_238,
                 _Var2 / 1000,(int)lVar4,(int)lVar6,"goc  :");
        (*func_printf_file)(acStack_220);
      }
      pFVar1 = _stdout;
      local_18 = 0;
      local_10 = 0;
      lVar4 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d Write HCI Reset command\n%s","goc_nxp",(int)lVar4,"");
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
        ptVar5 = localtime(&tStack_248.tv_sec);
        strftime(local_238,0x14,"%Y-%m-%d %T",ptVar5);
        _Var2 = tStack_248.tv_usec;
        lVar4 = syscall(0xb2);
        lVar6 = syscall(0xb2);
        snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %sWrite HCI Reset command\n",local_238,
                 _Var2 / 1000,(int)lVar4,(int)lVar6,"goc  :");
        (*func_printf_file)(acStack_220);
      }
      sVar7 = write(param_1,&local_8,4);
      pFVar1 = _stderr;
      if (sVar7 == 4) {
        iVar3 = FUN_001e69d0(param_1,&local_18,10);
        if ((iVar3 < 0) || (iVar3 = memcmp(&local_18,&local_20,7), pFVar1 = _stdout, iVar3 != 0)) {
          pFVar1 = _stderr;
          lVar4 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-E] %04d Failed to read HCI RESET CMD response!,maybe 3m%s",
                          "goc_nxp",(int)lVar4,"\n");
          iVar3 = driver_get_log_level(iVar3);
          if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
            ptVar5 = localtime(&tStack_248.tv_sec);
            strftime(local_238,0x14,"%Y-%m-%d %T",ptVar5);
            lVar4 = syscall(0xb2);
            lVar6 = syscall(0xb2);
            snprintf(acStack_220,0x1ff,
                     "%s.%ld %04d %04d %sFailed to read HCI RESET CMD response!,maybe 3m",local_238,
                     tStack_248.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
            (*func_printf_file)(acStack_220);
          }
          uVar8 = 0xffffffff;
        }
        else {
          lVar4 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-D] %04d over send bt hci reset,maybe 115200%s","goc_nxp",
                          (int)lVar4,"\n");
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
            ptVar5 = localtime(&tStack_248.tv_sec);
            strftime(local_238,0x14,"%Y-%m-%d %T",ptVar5);
            lVar4 = syscall(0xb2);
            lVar6 = syscall(0xb2);
            snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %sover send bt hci reset,maybe 115200",
                     local_238,tStack_248.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
            (*func_printf_file)(acStack_220);
          }
          usleep(200000);
          fcntl(param_1,4,0);
          uVar8 = 0;
        }
      }
      else {
        lVar4 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-E] %04d Failed to write reset command \n%s","goc_nxp",(int)lVar4
                        ,"");
        iVar3 = driver_get_log_level(iVar3);
        if (iVar3 < 1) {
          uVar8 = 0xffffffff;
        }
        else if (func_printf_file == (code *)0x0) {
          uVar8 = 0xffffffff;
        }
        else {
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
          ptVar5 = localtime(&tStack_248.tv_sec);
          strftime(local_238,0x14,"%Y-%m-%d %T",ptVar5);
          lVar4 = syscall(0xb2);
          lVar6 = syscall(0xb2);
          snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %sFailed to write reset command \n",local_238
                   ,tStack_248.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
          (*func_printf_file)(acStack_220);
          uVar8 = 0xffffffff;
        }
      }
    }
  }
  return uVar8;
}

