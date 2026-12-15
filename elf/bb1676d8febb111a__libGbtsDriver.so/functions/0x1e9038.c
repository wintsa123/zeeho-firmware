// 功能：功能未能确认；可见对 uart_get_fd、syscall 的调用。
// rea decompile_all
// name: nxp_check_is_sync_cmd
// address: 0x1e9038
// body: available
// range: 0x1e9038-0x1ea0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 nxp_check_is_sync_cmd(void)

{
  FILE *pFVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  int iVar4;
  int iVar5;
  speed_t sVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  tm *ptVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  timeval tStack_288;
  char local_278 [24];
  char acStack_260 [512];
  undefined4 local_60;
  undefined1 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  termios tStack_40;
  
  iVar4 = uart_get_fd();
  pFVar1 = _stdout;
  lVar10 = syscall(0xb2);
  iVar5 = fprintf(pFVar1,"[%s-D] %04d nxp_check_is_sync_cmd fd:%d%s","goc_nxp",(int)lVar10,iVar4,
                  "\n");
  iVar5 = driver_get_log_level(iVar5);
  if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
    memset(acStack_260,0,0x200);
    local_278[0] = '\0';
    local_278[1] = '\0';
    local_278[2] = '\0';
    local_278[3] = '\0';
    local_278[4] = '\0';
    local_278[5] = '\0';
    local_278[6] = '\0';
    local_278[7] = '\0';
    local_278[8] = '\0';
    local_278[9] = '\0';
    local_278[10] = '\0';
    local_278[0xb] = '\0';
    local_278[0xc] = '\0';
    local_278[0xd] = '\0';
    local_278[0xe] = '\0';
    local_278[0xf] = '\0';
    local_278[0x10] = '\0';
    local_278[0x11] = '\0';
    local_278[0x12] = '\0';
    local_278[0x13] = '\0';
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    ptVar11 = localtime(&tStack_288.tv_sec);
    strftime(local_278,0x14,"%Y-%m-%d %T",ptVar11);
    _Var3 = tStack_288.tv_usec;
    lVar10 = syscall(0xb2);
    lVar12 = syscall(0xb2);
    snprintf(acStack_260,0x1ff,"%s.%ld %04d %04d %snxp_check_is_sync_cmd fd:%d",local_278,
             _Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :",iVar4);
    (*func_printf_file)(acStack_260);
  }
  pFVar1 = _stderr;
  if (iVar4 < 0) {
    lVar10 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-E] %04d nxp_check_is_sync_cmd serial is null%s","goc_nxp",
                    (int)lVar10,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 1) {
      return 0xffffffff;
    }
    if (func_printf_file == (code *)0x0) {
      return 0xffffffff;
    }
    memset(acStack_260,0,0x200);
    local_278[0] = '\0';
    local_278[1] = '\0';
    local_278[2] = '\0';
    local_278[3] = '\0';
    local_278[4] = '\0';
    local_278[5] = '\0';
    local_278[6] = '\0';
    local_278[7] = '\0';
    local_278[8] = '\0';
    local_278[9] = '\0';
    local_278[10] = '\0';
    local_278[0xb] = '\0';
    local_278[0xc] = '\0';
    local_278[0xd] = '\0';
    local_278[0xe] = '\0';
    local_278[0xf] = '\0';
    local_278[0x10] = '\0';
    local_278[0x11] = '\0';
    local_278[0x12] = '\0';
    local_278[0x13] = '\0';
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    ptVar11 = localtime(&tStack_288.tv_sec);
    strftime(local_278,0x14,"%Y-%m-%d %T",ptVar11);
    lVar10 = syscall(0xb2);
    lVar12 = syscall(0xb2);
    snprintf(acStack_260,0x1ff,"%s.%ld %04d %04d %snxp_check_is_sync_cmd serial is null",local_278,
             tStack_288.tv_usec / 1000,(int)lVar10,(int)lVar12,"goc  :");
    (*func_printf_file)(acStack_260);
    return 0xffffffff;
  }
  iVar5 = tcgetattr(iVar4,&tStack_40);
  if (iVar5 < 0) {
    perror("tcgetattr");
    return 0xffffffff;
  }
  sVar6 = cfgetispeed(&tStack_40);
  pFVar1 = _stdout;
  if (sVar6 == 0xf) {
    iVar5 = 0x9600;
  }
  else if (sVar6 < 0x10) {
    if (sVar6 == 7) {
      iVar5 = 300;
    }
    else if (sVar6 < 8) {
      if (sVar6 == 3) {
        iVar5 = 0x6e;
      }
      else if (sVar6 < 4) {
        if (sVar6 == 1) {
          iVar5 = 0x32;
        }
        else if (sVar6 < 2) {
          iVar5 = 0;
        }
        else {
          iVar5 = 0x4b;
        }
      }
      else if (sVar6 == 5) {
        iVar5 = 0x96;
      }
      else if (sVar6 < 6) {
        iVar5 = 0x86;
      }
      else {
        iVar5 = 200;
      }
    }
    else if (sVar6 == 0xb) {
      iVar5 = 0x960;
    }
    else if (sVar6 < 0xc) {
      if (sVar6 == 9) {
        iVar5 = 0x4b0;
      }
      else if (sVar6 < 10) {
        iVar5 = 600;
      }
      else {
        iVar5 = 0x708;
      }
    }
    else if (sVar6 == 0xd) {
      iVar5 = 0x2580;
    }
    else if (sVar6 < 0xe) {
      iVar5 = 0x12c0;
    }
    else {
      iVar5 = 0x4b00;
    }
  }
  else if (sVar6 == 0x1008) {
    iVar5 = 1000000;
  }
  else {
    if (sVar6 < 0x1009) {
      if (sVar6 == 0x1004) {
        iVar5 = 0x70800;
        goto LAB_001e950c;
      }
      if (0x1004 < sVar6) {
        if (sVar6 == 0x1006) {
          iVar5 = 0x8ca00;
        }
        else if (sVar6 < 0x1007) {
          iVar5 = 500000;
        }
        else {
          iVar5 = 0xe1000;
        }
        goto LAB_001e950c;
      }
      if (sVar6 == 0x1002) {
        iVar5 = 0x1c200;
        goto LAB_001e950c;
      }
      if (0x1002 < sVar6) {
        iVar5 = 0x38400;
        goto LAB_001e950c;
      }
      if (sVar6 == 0x1001) {
        iVar5 = 0xe100;
        goto LAB_001e950c;
      }
    }
    else {
      if (sVar6 == 0x100c) {
        iVar5 = 2500000;
        goto LAB_001e950c;
      }
      if (sVar6 < 0x100d) {
        if (sVar6 == 0x100a) {
          iVar5 = 1500000;
        }
        else if (sVar6 < 0x100b) {
          iVar5 = 0x119400;
        }
        else {
          iVar5 = 2000000;
        }
        goto LAB_001e950c;
      }
      if (sVar6 == 0x100e) {
        iVar5 = 3500000;
        goto LAB_001e950c;
      }
      if (sVar6 < 0x100e) {
        iVar5 = 3000000;
        goto LAB_001e950c;
      }
      if (sVar6 == 0x100f) {
        iVar5 = 4000000;
        goto LAB_001e950c;
      }
    }
    iVar5 = -1;
  }
LAB_001e950c:
  lVar10 = syscall(0xb2);
  iVar7 = fprintf(pFVar1,"[%s-D] %04d find cur bondrate : %d --> %d%s","goc_nxp",(int)lVar10,iVar5,
                  0x1c200,"\n");
  iVar7 = driver_get_log_level(iVar7);
  if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
    memset(acStack_260,0,0x200);
    local_278[0] = '\0';
    local_278[1] = '\0';
    local_278[2] = '\0';
    local_278[3] = '\0';
    local_278[4] = '\0';
    local_278[5] = '\0';
    local_278[6] = '\0';
    local_278[7] = '\0';
    local_278[8] = '\0';
    local_278[9] = '\0';
    local_278[10] = '\0';
    local_278[0xb] = '\0';
    local_278[0xc] = '\0';
    local_278[0xd] = '\0';
    local_278[0xe] = '\0';
    local_278[0xf] = '\0';
    local_278[0x10] = '\0';
    local_278[0x11] = '\0';
    local_278[0x12] = '\0';
    local_278[0x13] = '\0';
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    ptVar11 = localtime(&tStack_288.tv_sec);
    strftime(local_278,0x14,"%Y-%m-%d %T",ptVar11);
    _Var3 = tStack_288.tv_usec;
    lVar10 = syscall(0xb2);
    lVar12 = syscall(0xb2);
    snprintf(acStack_260,0x1ff,"%s.%ld %04d %04d %sfind cur bondrate : %d --> %d",local_278,
             _Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :",iVar5,0x1c200);
    (*func_printf_file)(acStack_260);
  }
  pFVar1 = _stdout;
  lVar10 = syscall(0xb2);
  iVar7 = fprintf(pFVar1,"[%s-D] %04d find cur bondrate : %d%s","goc_nxp",(int)lVar10,iVar5,"\n");
  iVar7 = driver_get_log_level(iVar7);
  if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
    memset(acStack_260,0,0x200);
    local_278[0] = '\0';
    local_278[1] = '\0';
    local_278[2] = '\0';
    local_278[3] = '\0';
    local_278[4] = '\0';
    local_278[5] = '\0';
    local_278[6] = '\0';
    local_278[7] = '\0';
    local_278[8] = '\0';
    local_278[9] = '\0';
    local_278[10] = '\0';
    local_278[0xb] = '\0';
    local_278[0xc] = '\0';
    local_278[0xd] = '\0';
    local_278[0xe] = '\0';
    local_278[0xf] = '\0';
    local_278[0x10] = '\0';
    local_278[0x11] = '\0';
    local_278[0x12] = '\0';
    local_278[0x13] = '\0';
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    ptVar11 = localtime(&tStack_288.tv_sec);
    strftime(local_278,0x14,"%Y-%m-%d %T",ptVar11);
    _Var3 = tStack_288.tv_usec;
    lVar10 = syscall(0xb2);
    lVar12 = syscall(0xb2);
    snprintf(acStack_260,0x1ff,"%s.%ld %04d %04d %sfind cur bondrate : %d",local_278,_Var3 / 1000,
             (int)lVar10,(int)lVar12,"goc  :",iVar5);
    (*func_printf_file)(acStack_260);
  }
  pFVar1 = _stdout;
  lVar10 = syscall(0xb2);
  iVar7 = fprintf(pFVar1,"[%s-D] %04d check is %d%s","goc_nxp",(int)lVar10,0x1c200,"\n");
  iVar7 = driver_get_log_level(iVar7);
  if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
    memset(acStack_260,0,0x200);
    local_278[0] = '\0';
    local_278[1] = '\0';
    local_278[2] = '\0';
    local_278[3] = '\0';
    local_278[4] = '\0';
    local_278[5] = '\0';
    local_278[6] = '\0';
    local_278[7] = '\0';
    local_278[8] = '\0';
    local_278[9] = '\0';
    local_278[10] = '\0';
    local_278[0xb] = '\0';
    local_278[0xc] = '\0';
    local_278[0xd] = '\0';
    local_278[0xe] = '\0';
    local_278[0xf] = '\0';
    local_278[0x10] = '\0';
    local_278[0x11] = '\0';
    local_278[0x12] = '\0';
    local_278[0x13] = '\0';
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    ptVar11 = localtime(&tStack_288.tv_sec);
    strftime(local_278,0x14,"%Y-%m-%d %T",ptVar11);
    _Var3 = tStack_288.tv_usec;
    lVar10 = syscall(0xb2);
    lVar12 = syscall(0xb2);
    snprintf(acStack_260,0x1ff,"%s.%ld %04d %04d %scheck is %d",local_278,_Var3 / 1000,(int)lVar10,
             (int)lVar12,"goc  :",0x1c200);
    (*func_printf_file)(acStack_260);
  }
  iVar7 = uart_set_speedex(0x1c200);
  pFVar2 = _stderr;
  pFVar1 = _stdout;
  if (iVar7 < 0) {
    lVar10 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-E] %04d Can\'t set baud rate %d%s","goc_nxp",(int)lVar10,0x1c200,
                    "\n");
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 1) {
      uVar13 = 0xfffffffe;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar13 = 0xfffffffe;
    }
    else {
      memset(acStack_260,0,0x200);
      local_278[0] = '\0';
      local_278[1] = '\0';
      local_278[2] = '\0';
      local_278[3] = '\0';
      local_278[4] = '\0';
      local_278[5] = '\0';
      local_278[6] = '\0';
      local_278[7] = '\0';
      local_278[8] = '\0';
      local_278[9] = '\0';
      local_278[10] = '\0';
      local_278[0xb] = '\0';
      local_278[0xc] = '\0';
      local_278[0xd] = '\0';
      local_278[0xe] = '\0';
      local_278[0xf] = '\0';
      local_278[0x10] = '\0';
      local_278[0x11] = '\0';
      local_278[0x12] = '\0';
      local_278[0x13] = '\0';
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      ptVar11 = localtime(&tStack_288.tv_sec);
      strftime(local_278,0x14,"%Y-%m-%d %T",ptVar11);
      lVar10 = syscall(0xb2);
      lVar12 = syscall(0xb2);
      snprintf(acStack_260,0x1ff,"%s.%ld %04d %04d %sCan\'t set baud rate %d",local_278,
               tStack_288.tv_usec / 1000,(int)lVar10,(int)lVar12,"goc  :",0x1c200);
      (*func_printf_file)(acStack_260);
      uVar13 = 0xfffffffe;
    }
  }
  else {
    lVar10 = syscall(0xb2);
    iVar7 = fprintf(pFVar1,"[%s-D] %04d change bandrate to %d suc%s","goc_nxp",(int)lVar10,0x1c200,
                    "\n");
    iVar7 = driver_get_log_level(iVar7);
    if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
      memset(acStack_260,0,0x200);
      local_278[0] = '\0';
      local_278[1] = '\0';
      local_278[2] = '\0';
      local_278[3] = '\0';
      local_278[4] = '\0';
      local_278[5] = '\0';
      local_278[6] = '\0';
      local_278[7] = '\0';
      local_278[8] = '\0';
      local_278[9] = '\0';
      local_278[10] = '\0';
      local_278[0xb] = '\0';
      local_278[0xc] = '\0';
      local_278[0xd] = '\0';
      local_278[0xe] = '\0';
      local_278[0xf] = '\0';
      local_278[0x10] = '\0';
      local_278[0x11] = '\0';
      local_278[0x12] = '\0';
      local_278[0x13] = '\0';
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      ptVar11 = localtime(&tStack_288.tv_sec);
      strftime(local_278,0x14,"%Y-%m-%d %T",ptVar11);
      _Var3 = tStack_288.tv_usec;
      lVar10 = syscall(0xb2);
      lVar12 = syscall(0xb2);
      snprintf(acStack_260,0x1ff,"%s.%ld %04d %04d %schange bandrate to %d suc",local_278,
               _Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :",0x1c200);
      (*func_printf_file)(acStack_260);
    }
    uart_set_hw_fctrl(0);
    fcntl(iVar4,4,0x800);
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    local_60 = 0x5c03ab;
    uStack_5c = 0xe9;
    uVar14 = driver_get_time_ms();
    iVar7 = 0;
    uVar15 = uVar14;
    while (iVar7 < 0x800) {
      lVar10 = driver_get_time_ms(uVar15);
      pFVar1 = _stderr;
      if (0x4b0 < (long)(lVar10 - uVar14)) {
        lVar10 = syscall(0xb2);
        iVar7 = fprintf(pFVar1,"[%s-E] %04d check timeout%s","goc_nxp",(int)lVar10,"\n");
        iVar7 = driver_get_log_level(iVar7);
        if (iVar7 < 1) {
          iVar7 = 0x800;
        }
        else if (func_printf_file == (code *)0x0) {
          iVar7 = 0x800;
        }
        else {
          memset(acStack_260,0,0x200);
          local_278[0] = '\0';
          local_278[1] = '\0';
          local_278[2] = '\0';
          local_278[3] = '\0';
          local_278[4] = '\0';
          local_278[5] = '\0';
          local_278[6] = '\0';
          local_278[7] = '\0';
          local_278[8] = '\0';
          local_278[9] = '\0';
          local_278[10] = '\0';
          local_278[0xb] = '\0';
          local_278[0xc] = '\0';
          local_278[0xd] = '\0';
          local_278[0xe] = '\0';
          local_278[0xf] = '\0';
          local_278[0x10] = '\0';
          local_278[0x11] = '\0';
          local_278[0x12] = '\0';
          local_278[0x13] = '\0';
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          ptVar11 = localtime(&tStack_288.tv_sec);
          strftime(local_278,0x14,"%Y-%m-%d %T",ptVar11);
          _Var3 = tStack_288.tv_usec;
          lVar10 = syscall(0xb2);
          lVar12 = syscall(0xb2);
          snprintf(acStack_260,0x1ff,"%s.%ld %04d %04d %scheck timeout",local_278,_Var3 / 1000,
                   (int)lVar10,(int)lVar12,"goc  :");
          (*func_printf_file)(acStack_260);
          iVar7 = 0x800;
        }
        break;
      }
      print_uart_reg();
      uVar15 = read(iVar4,&local_58,0x14);
      if ((int)uVar15 < 1) {
        uVar8 = usleep(10);
        uVar15 = (ulong)uVar8;
      }
      else {
        print_hex(&DAT_0033f440,&local_58,uVar15 & 0xffffffff);
        lVar10 = my_memstr(&local_58,uVar15 & 0xffffffff,&local_60,5);
        pFVar1 = _stdout;
        if (lVar10 != 0) {
          lVar10 = syscall(0xb2);
          iVar9 = fprintf(pFVar1,"[%s-D] %04d find nxp sync rsp%s","goc_nxp",(int)lVar10,"\n");
          iVar9 = driver_get_log_level(iVar9);
          if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
            memset(acStack_260,0,0x200);
            local_278[0] = '\0';
            local_278[1] = '\0';
            local_278[2] = '\0';
            local_278[3] = '\0';
            local_278[4] = '\0';
            local_278[5] = '\0';
            local_278[6] = '\0';
            local_278[7] = '\0';
            local_278[8] = '\0';
            local_278[9] = '\0';
            local_278[10] = '\0';
            local_278[0xb] = '\0';
            local_278[0xc] = '\0';
            local_278[0xd] = '\0';
            local_278[0xe] = '\0';
            local_278[0xf] = '\0';
            local_278[0x10] = '\0';
            local_278[0x11] = '\0';
            local_278[0x12] = '\0';
            local_278[0x13] = '\0';
            gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
            ptVar11 = localtime(&tStack_288.tv_sec);
            strftime(local_278,0x14,"%Y-%m-%d %T",ptVar11);
            _Var3 = tStack_288.tv_usec;
            lVar10 = syscall(0xb2);
            lVar12 = syscall(0xb2);
            snprintf(acStack_260,0x1ff,"%s.%ld %04d %04d %sfind nxp sync rsp",local_278,_Var3 / 1000
                     ,(int)lVar10,(int)lVar12,"goc  :");
            (*func_printf_file)(acStack_260);
          }
          break;
        }
        iVar7 = iVar7 + 1;
        uVar15 = 0;
      }
    }
    fcntl(iVar4,4,0);
    pFVar2 = _stderr;
    pFVar1 = _stdout;
    if (iVar7 < 0x800) {
      lVar10 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-D] %04d nxp check suc%s","goc_nxp",(int)lVar10,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if (iVar4 < 2) {
        uVar13 = 0;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar13 = 0;
      }
      else {
        memset(acStack_260,0,0x200);
        local_278[0] = '\0';
        local_278[1] = '\0';
        local_278[2] = '\0';
        local_278[3] = '\0';
        local_278[4] = '\0';
        local_278[5] = '\0';
        local_278[6] = '\0';
        local_278[7] = '\0';
        local_278[8] = '\0';
        local_278[9] = '\0';
        local_278[10] = '\0';
        local_278[0xb] = '\0';
        local_278[0xc] = '\0';
        local_278[0xd] = '\0';
        local_278[0xe] = '\0';
        local_278[0xf] = '\0';
        local_278[0x10] = '\0';
        local_278[0x11] = '\0';
        local_278[0x12] = '\0';
        local_278[0x13] = '\0';
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        ptVar11 = localtime(&tStack_288.tv_sec);
        strftime(local_278,0x14,"%Y-%m-%d %T",ptVar11);
        lVar10 = syscall(0xb2);
        lVar12 = syscall(0xb2);
        snprintf(acStack_260,0x1ff,"%s.%ld %04d %04d %snxp check suc",local_278,
                 tStack_288.tv_usec / 1000,(int)lVar10,(int)lVar12,"goc  :");
        (*func_printf_file)(acStack_260);
        uVar13 = 0;
      }
    }
    else {
      lVar10 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-E] %04d current not sync mode,reset bandrate:%d%s","goc_nxp",
                      (int)lVar10,iVar5,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if (iVar4 < 1) {
        uVar13 = 0xfffffffd;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar13 = 0xfffffffd;
      }
      else {
        memset(acStack_260,0,0x200);
        local_278[0] = '\0';
        local_278[1] = '\0';
        local_278[2] = '\0';
        local_278[3] = '\0';
        local_278[4] = '\0';
        local_278[5] = '\0';
        local_278[6] = '\0';
        local_278[7] = '\0';
        local_278[8] = '\0';
        local_278[9] = '\0';
        local_278[10] = '\0';
        local_278[0xb] = '\0';
        local_278[0xc] = '\0';
        local_278[0xd] = '\0';
        local_278[0xe] = '\0';
        local_278[0xf] = '\0';
        local_278[0x10] = '\0';
        local_278[0x11] = '\0';
        local_278[0x12] = '\0';
        local_278[0x13] = '\0';
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        ptVar11 = localtime(&tStack_288.tv_sec);
        strftime(local_278,0x14,"%Y-%m-%d %T",ptVar11);
        lVar10 = syscall(0xb2);
        lVar12 = syscall(0xb2);
        snprintf(acStack_260,0x1ff,"%s.%ld %04d %04d %scurrent not sync mode,reset bandrate:%d",
                 local_278,tStack_288.tv_usec / 1000,(int)lVar10,(int)lVar12,"goc  :",iVar5);
        (*func_printf_file)(acStack_260);
        uVar13 = 0xfffffffd;
      }
    }
  }
  return uVar13;
}

