// 功能：功能未能确认；可见对 prctl、driver_get_goc_dir 的调用。
// rea decompile_all
// name: FUN_00124ef0
// address: 0x124ef0
// body: available
// range: 0x124ef0-0x125a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00124ef0(char *param_1)

{
  bool bVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  int iVar4;
  int iVar5;
  char *param2;
  long lVar6;
  tm *ptVar7;
  long lVar8;
  timeval tStack_528;
  char local_518 [24];
  char acStack_500 [512];
  char acStack_300 [256];
  char acStack_200 [512];
  
  prctl(0xf,"check_thread");
  memset(acStack_300,0,0x100);
  param2 = (char *)driver_get_goc_dir();
  sprintf(acStack_300,"%s/ping_goc",param2);
  iVar4 = access(acStack_300,0);
  pFVar2 = _stdout;
  if (iVar4 == 0) {
    lVar6 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-D] %04d find ping goc file%s","gocpwd",(int)lVar6,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 2) {
      bVar1 = true;
    }
    else if (func_printf_file == (code *)0x0) {
      bVar1 = true;
    }
    else {
      memset(acStack_500,0,0x200);
      local_518[0] = '\0';
      local_518[1] = '\0';
      local_518[2] = '\0';
      local_518[3] = '\0';
      local_518[4] = '\0';
      local_518[5] = '\0';
      local_518[6] = '\0';
      local_518[7] = '\0';
      local_518[8] = '\0';
      local_518[9] = '\0';
      local_518[10] = '\0';
      local_518[0xb] = '\0';
      local_518[0xc] = '\0';
      local_518[0xd] = '\0';
      local_518[0xe] = '\0';
      local_518[0xf] = '\0';
      local_518[0x10] = '\0';
      local_518[0x11] = '\0';
      local_518[0x12] = '\0';
      local_518[0x13] = '\0';
      gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_528.tv_sec);
      strftime(local_518,0x14,"%Y-%m-%d %T",ptVar7);
      _Var3 = tStack_528.tv_usec;
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_500,0x1ff,"%s.%ld %04d %04d %sfind ping goc file",local_518,_Var3 / 1000,
               (int)lVar6,(int)lVar8,"goc  :");
      (*func_printf_file)(acStack_500);
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  if (!bVar1) {
    sprintf(acStack_300,"%s/ping","/system/bin");
    iVar4 = access(acStack_300,0);
    pFVar2 = _stdout;
    if (iVar4 == 0) {
      lVar6 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-D] %04d find /system/bin file%s","gocpwd",(int)lVar6,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if (iVar4 < 2) {
        bVar1 = true;
      }
      else if (func_printf_file == (code *)0x0) {
        bVar1 = true;
      }
      else {
        memset(acStack_500,0,0x200);
        local_518[0] = '\0';
        local_518[1] = '\0';
        local_518[2] = '\0';
        local_518[3] = '\0';
        local_518[4] = '\0';
        local_518[5] = '\0';
        local_518[6] = '\0';
        local_518[7] = '\0';
        local_518[8] = '\0';
        local_518[9] = '\0';
        local_518[10] = '\0';
        local_518[0xb] = '\0';
        local_518[0xc] = '\0';
        local_518[0xd] = '\0';
        local_518[0xe] = '\0';
        local_518[0xf] = '\0';
        local_518[0x10] = '\0';
        local_518[0x11] = '\0';
        local_518[0x12] = '\0';
        local_518[0x13] = '\0';
        gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_528.tv_sec);
        strftime(local_518,0x14,"%Y-%m-%d %T",ptVar7);
        _Var3 = tStack_528.tv_usec;
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_500,0x1ff,"%s.%ld %04d %04d %sfind /system/bin file",local_518,_Var3 / 1000
                 ,(int)lVar6,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_500);
        bVar1 = true;
      }
    }
  }
  if (!bVar1) {
    sprintf(acStack_300,"%s/ping","/bin");
    iVar4 = access(acStack_300,0);
    pFVar2 = _stdout;
    if (iVar4 == 0) {
      lVar6 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-D] %04d find /bin file%s","gocpwd",(int)lVar6,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if (iVar4 < 2) {
        bVar1 = true;
      }
      else if (func_printf_file == (code *)0x0) {
        bVar1 = true;
      }
      else {
        memset(acStack_500,0,0x200);
        local_518[0] = '\0';
        local_518[1] = '\0';
        local_518[2] = '\0';
        local_518[3] = '\0';
        local_518[4] = '\0';
        local_518[5] = '\0';
        local_518[6] = '\0';
        local_518[7] = '\0';
        local_518[8] = '\0';
        local_518[9] = '\0';
        local_518[10] = '\0';
        local_518[0xb] = '\0';
        local_518[0xc] = '\0';
        local_518[0xd] = '\0';
        local_518[0xe] = '\0';
        local_518[0xf] = '\0';
        local_518[0x10] = '\0';
        local_518[0x11] = '\0';
        local_518[0x12] = '\0';
        local_518[0x13] = '\0';
        gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_528.tv_sec);
        strftime(local_518,0x14,"%Y-%m-%d %T",ptVar7);
        _Var3 = tStack_528.tv_usec;
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_500,0x1ff,"%s.%ld %04d %04d %sfind /bin file",local_518,_Var3 / 1000,
                 (int)lVar6,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_500);
        bVar1 = true;
      }
    }
  }
  if (!bVar1) {
    sprintf(acStack_300,"%s/ping","/usr/bin");
    iVar4 = access(acStack_300,0);
    pFVar2 = _stdout;
    if (iVar4 == 0) {
      lVar6 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-D] %04d find /usr/bin file%s","gocpwd",(int)lVar6,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if (iVar4 < 2) {
        bVar1 = true;
      }
      else if (func_printf_file == (code *)0x0) {
        bVar1 = true;
      }
      else {
        memset(acStack_500,0,0x200);
        local_518[0] = '\0';
        local_518[1] = '\0';
        local_518[2] = '\0';
        local_518[3] = '\0';
        local_518[4] = '\0';
        local_518[5] = '\0';
        local_518[6] = '\0';
        local_518[7] = '\0';
        local_518[8] = '\0';
        local_518[9] = '\0';
        local_518[10] = '\0';
        local_518[0xb] = '\0';
        local_518[0xc] = '\0';
        local_518[0xd] = '\0';
        local_518[0xe] = '\0';
        local_518[0xf] = '\0';
        local_518[0x10] = '\0';
        local_518[0x11] = '\0';
        local_518[0x12] = '\0';
        local_518[0x13] = '\0';
        gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_528.tv_sec);
        strftime(local_518,0x14,"%Y-%m-%d %T",ptVar7);
        _Var3 = tStack_528.tv_usec;
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_500,0x1ff,"%s.%ld %04d %04d %sfind /usr/bin file",local_518,_Var3 / 1000,
                 (int)lVar6,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_500);
        bVar1 = true;
      }
    }
  }
  pFVar2 = _stderr;
  if (bVar1) {
    snprintf(acStack_200,0x200,"%s -c 1 %s",acStack_300,param_1);
    while (pFVar2 = _stdout, DAT_0047f4a1 == '\0') {
      lVar6 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-D] %04d command:%s%s","gocpwd",(int)lVar6,acStack_200,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_500,0,0x200);
        local_518[0] = '\0';
        local_518[1] = '\0';
        local_518[2] = '\0';
        local_518[3] = '\0';
        local_518[4] = '\0';
        local_518[5] = '\0';
        local_518[6] = '\0';
        local_518[7] = '\0';
        local_518[8] = '\0';
        local_518[9] = '\0';
        local_518[10] = '\0';
        local_518[0xb] = '\0';
        local_518[0xc] = '\0';
        local_518[0xd] = '\0';
        local_518[0xe] = '\0';
        local_518[0xf] = '\0';
        local_518[0x10] = '\0';
        local_518[0x11] = '\0';
        local_518[0x12] = '\0';
        local_518[0x13] = '\0';
        gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_528.tv_sec);
        strftime(local_518,0x14,"%Y-%m-%d %T",ptVar7);
        _Var3 = tStack_528.tv_usec;
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_500,0x1ff,"%s.%ld %04d %04d %scommand:%s",local_518,_Var3 / 1000,(int)lVar6
                 ,(int)lVar8,"goc  :",acStack_200);
        (*func_printf_file)(acStack_500);
      }
      iVar4 = system(acStack_200);
      pFVar2 = _stdout;
      lVar6 = syscall(0xb2);
      iVar5 = fprintf(pFVar2,"[%s-D] %04d stop system_ret:%d,%s%s","gocpwd",(int)lVar6,iVar4,
                      acStack_200,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(acStack_500,0,0x200);
        local_518[0] = '\0';
        local_518[1] = '\0';
        local_518[2] = '\0';
        local_518[3] = '\0';
        local_518[4] = '\0';
        local_518[5] = '\0';
        local_518[6] = '\0';
        local_518[7] = '\0';
        local_518[8] = '\0';
        local_518[9] = '\0';
        local_518[10] = '\0';
        local_518[0xb] = '\0';
        local_518[0xc] = '\0';
        local_518[0xd] = '\0';
        local_518[0xe] = '\0';
        local_518[0xf] = '\0';
        local_518[0x10] = '\0';
        local_518[0x11] = '\0';
        local_518[0x12] = '\0';
        local_518[0x13] = '\0';
        gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_528.tv_sec);
        strftime(local_518,0x14,"%Y-%m-%d %T",ptVar7);
        _Var3 = tStack_528.tv_usec;
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_500,0x1ff,"%s.%ld %04d %04d %sstop system_ret:%d,%s",local_518,_Var3 / 1000
                 ,(int)lVar6,(int)lVar8,"goc  :",iVar4,acStack_200);
        (*func_printf_file)(acStack_500);
      }
      pFVar2 = _stdout;
      if (iVar4 == 0) {
        DAT_0047f4a1 = '\x01';
        lVar6 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-D] %04d inter suc%s","gocpwd",(int)lVar6,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(acStack_500,0,0x200);
          local_518[0] = '\0';
          local_518[1] = '\0';
          local_518[2] = '\0';
          local_518[3] = '\0';
          local_518[4] = '\0';
          local_518[5] = '\0';
          local_518[6] = '\0';
          local_518[7] = '\0';
          local_518[8] = '\0';
          local_518[9] = '\0';
          local_518[10] = '\0';
          local_518[0xb] = '\0';
          local_518[0xc] = '\0';
          local_518[0xd] = '\0';
          local_518[0xe] = '\0';
          local_518[0xf] = '\0';
          local_518[0x10] = '\0';
          local_518[0x11] = '\0';
          local_518[0x12] = '\0';
          local_518[0x13] = '\0';
          gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
          ptVar7 = localtime(&tStack_528.tv_sec);
          strftime(local_518,0x14,"%Y-%m-%d %T",ptVar7);
          _Var3 = tStack_528.tv_usec;
          lVar6 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          snprintf(acStack_500,0x1ff,"%s.%ld %04d %04d %sinter suc",local_518,_Var3 / 1000,
                   (int)lVar6,(int)lVar8,"goc  :");
          (*func_printf_file)(acStack_500);
        }
      }
      else {
        iVar4 = getSuperMode();
        if (iVar4 == 0xfcde) {
          usleep(20000000);
        }
        else {
          usleep(5000000);
        }
      }
    }
  }
  else {
    lVar6 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-E] %04d not found ping%s","gocpwd",(int)lVar6,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_500,0,0x200);
      local_518[0] = '\0';
      local_518[1] = '\0';
      local_518[2] = '\0';
      local_518[3] = '\0';
      local_518[4] = '\0';
      local_518[5] = '\0';
      local_518[6] = '\0';
      local_518[7] = '\0';
      local_518[8] = '\0';
      local_518[9] = '\0';
      local_518[10] = '\0';
      local_518[0xb] = '\0';
      local_518[0xc] = '\0';
      local_518[0xd] = '\0';
      local_518[0xe] = '\0';
      local_518[0xf] = '\0';
      local_518[0x10] = '\0';
      local_518[0x11] = '\0';
      local_518[0x12] = '\0';
      local_518[0x13] = '\0';
      gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_528.tv_sec);
      strftime(local_518,0x14,"%Y-%m-%d %T",ptVar7);
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_500,0x1ff,"%s.%ld %04d %04d %snot found ping",local_518,
               tStack_528.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
      (*func_printf_file)(acStack_500);
    }
    iVar4 = getSuperMode();
    if (iVar4 == 0xfcde) {
      usleep(5000000);
    }
    else {
      usleep(5000000);
    }
  }
  return 0;
}

