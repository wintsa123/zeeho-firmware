// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: userial_vendor_set_baud
// address: 0x1847c0
// body: available
// range: 0x1847c0-0x184e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void userial_vendor_set_baud(int param_1)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  speed_t __speed;
  timeval tStack_268;
  char local_258 [24];
  char acStack_240 [512];
  termios tStack_40;
  
  pFVar1 = _stdout;
  lVar4 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d %s band:%d%s","GOC",(int)lVar4,"userial_vendor_set_baud",
                  param_1,"\n");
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
    ptVar5 = localtime(&tStack_268.tv_sec);
    strftime(local_258,0x14,"%Y-%m-%d %T",ptVar5);
    _Var2 = tStack_268.tv_usec;
    lVar4 = syscall(0xb2);
    lVar6 = syscall(0xb2);
    snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %s%s band:%d",local_258,_Var2 / 1000,(int)lVar4,
             (int)lVar6,"goc  :","userial_vendor_set_baud",param_1);
    (*func_printf_file)(acStack_240);
  }
  tcgetattr(DAT_0047eae0,&tStack_40);
  usleep(40000);
  pFVar1 = _stderr;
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
          if (param_1 != 0) goto LAB_00184be0;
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
        if (param_1 != 0x86) goto LAB_00184be0;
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
        if (param_1 != 600) goto LAB_00184be0;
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
      if (param_1 != 0x12c0) goto LAB_00184be0;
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
        if (param_1 != 0xe100) goto LAB_00184be0;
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
      if (param_1 != 500000) goto LAB_00184be0;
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
      if (param_1 != 0x119400) goto LAB_00184be0;
      __speed = 0x1009;
    }
  }
  else if (param_1 == 0x319750) {
    __speed = 0x7001;
  }
  else if (param_1 < 0x319751) {
    if (param_1 != 3000000) {
LAB_00184be0:
      lVar4 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d unkown baudrate:%d\n%s","GOC",(int)lVar4,param_1,"");
      iVar3 = driver_get_log_level(iVar3);
      if (iVar3 < 1) {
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
      ptVar5 = localtime(&tStack_268.tv_sec);
      strftime(local_258,0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sunkown baudrate:%d\n",local_258,
               tStack_268.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :",param_1);
      (*func_printf_file)(acStack_240);
      return;
    }
    __speed = 0x100d;
  }
  else if (param_1 == 3500000) {
    __speed = 0x100e;
  }
  else {
    if (param_1 != 4000000) goto LAB_00184be0;
    __speed = 0x100f;
  }
  cfsetospeed(&tStack_40,__speed);
  cfsetispeed(&tStack_40,__speed);
  tcsetattr(DAT_0047eae0,0,&tStack_40);
  pFVar1 = _stdout;
  lVar4 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d band change %d over%s","GOC",(int)lVar4,param_1,"\n");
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
    ptVar5 = localtime(&tStack_268.tv_sec);
    strftime(local_258,0x14,"%Y-%m-%d %T",ptVar5);
    lVar4 = syscall(0xb2);
    lVar6 = syscall(0xb2);
    snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sband change %d over",local_258,
             tStack_268.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :",param_1);
    (*func_printf_file)(acStack_240);
  }
  return;
}

