// 功能：功能未能确认；可见对 driver_get_module、get_serial_com_fd 的调用。
// rea decompile_all
// name: FUN_0017dbe4
// address: 0x17dbe4
// body: available
// range: 0x17dbe4-0x17e89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0017dbe4(int param_1)

{
  uint uVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  int iVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  speed_t __speed;
  timeval tStack_268;
  char local_258 [24];
  char acStack_240 [512];
  termios tStack_40;
  
  iVar4 = driver_get_module();
  if (iVar4 == 0x820b) {
LAB_0017de9c:
    iVar4 = 3;
    goto LAB_0017dee8;
  }
  if (iVar4 < 0x820c) {
    if (iVar4 == 0x80f1) goto LAB_0017deac;
    if (iVar4 < 0x80f2) {
      if (0x800a < iVar4) {
        if (iVar4 == 0x800f) goto LAB_0017dee4;
        if (iVar4 < 0x8010) {
          if (0x800b < iVar4) goto LAB_0017de74;
        }
        else if (iVar4 == 0x8010) goto LAB_0017de74;
        goto LAB_0017dedc;
      }
      if (0x8008 < iVar4) {
        iVar4 = 4;
        goto LAB_0017dee8;
      }
      if (iVar4 < 0x8003) {
        if (0x8000 < iVar4) {
LAB_0017de74:
          iVar4 = 1;
          goto LAB_0017dee8;
        }
        if (iVar4 == 0x8000) goto LAB_0017de9c;
      }
      else if (0x8006 < iVar4) goto LAB_0017de74;
      goto LAB_0017dedc;
    }
    if (iVar4 == 0x8203) goto LAB_0017de7c;
    if (iVar4 < 0x8204) {
      if (iVar4 == 0x8103) {
        iVar4 = 8;
      }
      else {
        if (0x8103 < iVar4) {
          if (iVar4 == 0x8201) goto LAB_0017de94;
          if (iVar4 == 0x8202) goto LAB_0017de84;
          goto LAB_0017dedc;
        }
        if (iVar4 == 0x8101) {
          iVar4 = 6;
        }
        else {
          if (iVar4 != 0x8102) goto LAB_0017dedc;
          iVar4 = 7;
        }
      }
    }
    else if (iVar4 < 0x8208) {
      if ((iVar4 < 0x8206) && (iVar4 != 0x8204)) {
        if (iVar4 == 0x8205) goto LAB_0017de94;
        goto LAB_0017dedc;
      }
LAB_0017de84:
      iVar4 = 2;
    }
    else {
      if (iVar4 != 0x8208) {
        if (iVar4 == 0x820a) goto LAB_0017de7c;
        goto LAB_0017dedc;
      }
LAB_0017de94:
      iVar4 = 2;
    }
  }
  else if (iVar4 == 0x8702) {
LAB_0017de7c:
    iVar4 = 3;
  }
  else if (iVar4 < 0x8703) {
    if (iVar4 < 0x8413) {
      if (iVar4 < 0x8410) {
        if (iVar4 == 0x820d) goto LAB_0017dee4;
        if (iVar4 < 0x820d) goto LAB_0017de84;
        uVar1 = iVar4 - 0x8301;
joined_r0x0017ddb0:
        if (2 < uVar1) {
LAB_0017dedc:
          iVar4 = -1;
          goto LAB_0017dee8;
        }
      }
    }
    else if (iVar4 != 0x8418) {
      if (0x8418 < iVar4) {
        if (iVar4 != 0x8601) {
          if (iVar4 == 0x8701) goto LAB_0017deac;
          if (iVar4 != 0x8501) goto LAB_0017dedc;
        }
        goto LAB_0017dee4;
      }
      uVar1 = iVar4 - 0x8414;
      goto joined_r0x0017ddb0;
    }
LAB_0017deac:
    iVar4 = 6;
  }
  else if (iVar4 < 0x8a03) {
    if (iVar4 < 0x8a01) {
      if (iVar4 == 0x8704) goto LAB_0017de7c;
      if (iVar4 < 0x8704) goto LAB_0017deac;
      if (iVar4 != 0x8801) {
        if (iVar4 != 0x8901) goto LAB_0017dedc;
        goto LAB_0017dee4;
      }
      iVar4 = 6;
    }
    else {
      iVar4 = 6;
    }
  }
  else if (iVar4 < 0x8c04) {
    if (iVar4 < 0x8c01) {
      if (iVar4 == 0x8b01) goto LAB_0017de84;
      goto LAB_0017dedc;
    }
LAB_0017dee4:
    iVar4 = 5;
  }
  else {
    if (iVar4 != 0x8d02) {
      if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_0017dee4;
      goto LAB_0017dedc;
    }
    iVar4 = 8;
  }
LAB_0017dee8:
  if (iVar4 == 2) {
    DAT_0047eac8 = get_serial_com_fd();
  }
  pFVar2 = _stdout;
  lVar5 = syscall(0xb2);
  iVar4 = fprintf(pFVar2,"[%s-D] %04d %s fd:%d,band:%d%s","GOC",(int)lVar5,"userial_vendor_set_baud"
                  ,DAT_0047eac8,param_1,"\n");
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
    _Var3 = tStack_268.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %s%s fd:%d,band:%d",local_258,_Var3 / 1000,
             (int)lVar5,(int)lVar7,"goc  :","userial_vendor_set_baud",DAT_0047eac8,param_1);
    (*func_printf_file)(acStack_240);
  }
  iVar4 = tcgetattr(DAT_0047eac8,&tStack_40);
  iVar4 = driver_get_module(iVar4);
  if (iVar4 == 0x820b) {
LAB_0017e2f4:
    iVar4 = 3;
    goto LAB_0017e340;
  }
  if (iVar4 < 0x820c) {
    if (iVar4 == 0x80f1) goto LAB_0017e304;
    if (iVar4 < 0x80f2) {
      if (0x800a < iVar4) {
        if (iVar4 == 0x800f) goto LAB_0017e33c;
        if (iVar4 < 0x8010) {
          if (0x800b < iVar4) goto LAB_0017e2cc;
        }
        else if (iVar4 == 0x8010) goto LAB_0017e2cc;
        goto LAB_0017e334;
      }
      if (0x8008 < iVar4) {
        iVar4 = 4;
        goto LAB_0017e340;
      }
      if (iVar4 < 0x8003) {
        if (0x8000 < iVar4) {
LAB_0017e2cc:
          iVar4 = 1;
          goto LAB_0017e340;
        }
        if (iVar4 == 0x8000) goto LAB_0017e2f4;
      }
      else if (0x8006 < iVar4) goto LAB_0017e2cc;
      goto LAB_0017e334;
    }
    if (iVar4 == 0x8203) goto LAB_0017e2d4;
    if (iVar4 < 0x8204) {
      if (iVar4 == 0x8103) {
        iVar4 = 8;
      }
      else {
        if (0x8103 < iVar4) {
          if (iVar4 == 0x8201) goto LAB_0017e2ec;
          if (iVar4 == 0x8202) goto LAB_0017e2dc;
          goto LAB_0017e334;
        }
        if (iVar4 == 0x8101) {
          iVar4 = 6;
        }
        else {
          if (iVar4 != 0x8102) goto LAB_0017e334;
          iVar4 = 7;
        }
      }
    }
    else if (iVar4 < 0x8208) {
      if ((iVar4 < 0x8206) && (iVar4 != 0x8204)) {
        if (iVar4 == 0x8205) goto LAB_0017e2ec;
        goto LAB_0017e334;
      }
LAB_0017e2dc:
      iVar4 = 2;
    }
    else {
      if (iVar4 != 0x8208) {
        if (iVar4 == 0x820a) goto LAB_0017e2d4;
        goto LAB_0017e334;
      }
LAB_0017e2ec:
      iVar4 = 2;
    }
  }
  else if (iVar4 == 0x8702) {
LAB_0017e2d4:
    iVar4 = 3;
  }
  else if (iVar4 < 0x8703) {
    if (iVar4 < 0x8413) {
      if (iVar4 < 0x8410) {
        if (iVar4 == 0x820d) goto LAB_0017e33c;
        if (iVar4 < 0x820d) goto LAB_0017e2dc;
        uVar1 = iVar4 - 0x8301;
joined_r0x0017e208:
        if (2 < uVar1) {
LAB_0017e334:
          iVar4 = -1;
          goto LAB_0017e340;
        }
      }
    }
    else if (iVar4 != 0x8418) {
      if (0x8418 < iVar4) {
        if (iVar4 != 0x8601) {
          if (iVar4 == 0x8701) goto LAB_0017e304;
          if (iVar4 != 0x8501) goto LAB_0017e334;
        }
        goto LAB_0017e33c;
      }
      uVar1 = iVar4 - 0x8414;
      goto joined_r0x0017e208;
    }
LAB_0017e304:
    iVar4 = 6;
  }
  else if (iVar4 < 0x8a03) {
    if (iVar4 < 0x8a01) {
      if (iVar4 == 0x8704) goto LAB_0017e2d4;
      if (iVar4 < 0x8704) goto LAB_0017e304;
      if (iVar4 != 0x8801) {
        if (iVar4 != 0x8901) goto LAB_0017e334;
        goto LAB_0017e33c;
      }
      iVar4 = 6;
    }
    else {
      iVar4 = 6;
    }
  }
  else if (iVar4 < 0x8c04) {
    if (iVar4 < 0x8c01) {
      if (iVar4 == 0x8b01) goto LAB_0017e2dc;
      goto LAB_0017e334;
    }
LAB_0017e33c:
    iVar4 = 5;
  }
  else {
    if (iVar4 != 0x8d02) {
      if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_0017e33c;
      goto LAB_0017e334;
    }
    iVar4 = 8;
  }
LAB_0017e340:
  if (iVar4 != 2) {
    usleep(40000);
  }
  pFVar2 = _stderr;
  if (param_1 == 0x9600) {
    __speed = 0xf;
  }
  else if (param_1 < 0x9601) {
    if (param_1 == 300) {
      __speed = 7;
    }
    else if (param_1 < 0x12d) {
      if (param_1 == 0x6e) {
        __speed = 3;
      }
      else if (param_1 < 0x6f) {
        if (param_1 == 0x32) {
          __speed = 1;
        }
        else if (param_1 == 0x4b) {
          __speed = 2;
        }
        else {
          if (param_1 != 0) goto LAB_0017e604;
          __speed = 0;
        }
      }
      else if (param_1 == 0x96) {
        __speed = 5;
      }
      else if (param_1 == 200) {
        __speed = 6;
      }
      else {
        if (param_1 != 0x86) goto LAB_0017e604;
        __speed = 4;
      }
    }
    else if (param_1 == 0x960) {
      __speed = 0xb;
    }
    else if (param_1 < 0x961) {
      if (param_1 == 0x4b0) {
        __speed = 9;
      }
      else if (param_1 == 0x708) {
        __speed = 10;
      }
      else {
        if (param_1 != 600) goto LAB_0017e604;
        __speed = 8;
      }
    }
    else if (param_1 == 0x2580) {
      __speed = 0xd;
    }
    else if (param_1 == 0x4b00) {
      __speed = 0xe;
    }
    else {
      if (param_1 != 0x12c0) goto LAB_0017e604;
      __speed = 0xc;
    }
  }
  else if (param_1 == 1000000) {
    __speed = 0x1008;
  }
  else if (param_1 < 0xf4241) {
    if (param_1 == 0x70800) {
      __speed = 0x1004;
    }
    else if (param_1 < 0x70801) {
      if (param_1 == 0x1c200) {
        __speed = 0x1002;
      }
      else if (param_1 == 0x38400) {
        __speed = 0x1003;
      }
      else {
        if (param_1 != 0xe100) goto LAB_0017e604;
        __speed = 0x1001;
      }
    }
    else if (param_1 == 0x8ca00) {
      __speed = 0x1006;
    }
    else if (param_1 == 0xe1000) {
      __speed = 0x1007;
    }
    else {
      if (param_1 != 500000) goto LAB_0017e604;
      __speed = 0x1005;
    }
  }
  else if (param_1 == 2500000) {
    __speed = 0x100c;
  }
  else if (param_1 < 0x2625a1) {
    if (param_1 == 1500000) {
      __speed = 0x100a;
    }
    else if (param_1 == 2000000) {
      __speed = 0x100b;
    }
    else {
      if (param_1 != 0x119400) goto LAB_0017e604;
      __speed = 0x1009;
    }
  }
  else if (param_1 == 0x319750) {
    __speed = 0x7001;
  }
  else if (param_1 < 0x319751) {
    if (param_1 != 3000000) {
LAB_0017e604:
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-E] %04d unkown baudrate:%d\n%s","GOC",(int)lVar5,param_1,"");
      iVar4 = driver_get_log_level(iVar4);
      if (iVar4 < 1) {
        return;
      }
      if (func_printf_file == (code *)0x0) {
        return;
      }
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
      snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sunkown baudrate:%d\n",local_258,
               tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",param_1);
      (*func_printf_file)(acStack_240);
      return;
    }
    __speed = 0x100d;
  }
  else if (param_1 == 3500000) {
    __speed = 0x100e;
  }
  else {
    if (param_1 != 4000000) goto LAB_0017e604;
    __speed = 0x100f;
  }
  cfsetospeed(&tStack_40,__speed);
  cfsetispeed(&tStack_40,__speed);
  tcsetattr(DAT_0047eac8,0,&tStack_40);
  pFVar2 = _stdout;
  lVar5 = syscall(0xb2);
  iVar4 = fprintf(pFVar2,"[%s-D] %04d band change %d over%s","GOC",(int)lVar5,param_1,"\n");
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
    snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sband change %d over",local_258,
             tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",param_1);
    (*func_printf_file)(acStack_240);
  }
  return;
}

