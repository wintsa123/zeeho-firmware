// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001d3958
// address: 0x1d3958
// body: available
// range: 0x1d3958-0x1d4b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d4640 to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001d3958(char *param_1)

{
  long *plVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  int iVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  char *pcVar8;
  FILE *__stream;
  void *__ptr;
  size_t sVar9;
  int *piVar10;
  size_t __n;
  int local_3b8;
  timeval tStack_3a8;
  timeval local_398;
  undefined4 local_388;
  stat local_380 [4];
  char acStack_100 [256];
  
  memset(acStack_100,0,0xfa);
  pFVar2 = _stdout;
  lVar5 = syscall(0xb2);
  iVar4 = fprintf(pFVar2,"[%s-D] %04d search_patch_file:%s%s","GOC",(int)lVar5,param_1,"\n");
  iVar4 = driver_get_log_level(iVar4);
  if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
    plVar1 = local_380[0].__unused + 1;
    memset(plVar1,0,0x200);
    local_380[0].st_dev = 0;
    local_380[0].st_ino = 0;
    local_380[0].st_nlink._0_4_ = 0;
    gettimeofday(&local_398,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&local_398.tv_sec);
    strftime((char *)local_380,0x14,"%Y-%m-%d %T",ptVar6);
    _Var3 = local_398.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf((char *)plVar1,0x1ff,"%s.%ld %04d %04d %ssearch_patch_file:%s",(char *)local_380,
             _Var3 / 1000,(int)lVar5,(int)lVar7,"goc  :",param_1);
    (*func_printf_file)(plVar1);
  }
  driver_get_goc_dir();
  pcVar8 = (char *)driver_get_firmware_path();
  if (*pcVar8 == '\0') {
    pcVar8 = (char *)driver_get_goc_dir();
  }
  pFVar2 = _stdout;
  lVar5 = syscall(0xb2);
  iVar4 = fprintf(pFVar2,"[%s-D] %04d search_patch_file dir:%s%s","GOC",(int)lVar5,pcVar8,"\n");
  iVar4 = driver_get_log_level(iVar4);
  if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
    plVar1 = local_380[0].__unused + 1;
    memset(plVar1,0,0x200);
    local_380[0].st_dev = 0;
    local_380[0].st_ino = 0;
    local_380[0].st_nlink._0_4_ = 0;
    gettimeofday(&local_398,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&local_398.tv_sec);
    strftime((char *)local_380,0x14,"%Y-%m-%d %T",ptVar6);
    _Var3 = local_398.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf((char *)plVar1,0x1ff,"%s.%ld %04d %04d %ssearch_patch_file dir:%s",(char *)local_380,
             _Var3 / 1000,(int)lVar5,(int)lVar7,"goc  :",pcVar8);
    (*func_printf_file)(plVar1);
  }
  sprintf(acStack_100,"%s/%s.hcd",pcVar8,param_1);
  iVar4 = access(acStack_100,0);
  pFVar2 = _stdout;
  if (iVar4 != 0) {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-D] %04d not find name:%s%s","GOC",(int)lVar5,acStack_100,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 2) {
      return 1;
    }
    if (func_printf_file == (code *)0x0) {
      return 1;
    }
    plVar1 = local_380[0].__unused + 1;
    memset(plVar1,0,0x200);
    local_380[0].st_dev = 0;
    local_380[0].st_ino = 0;
    local_380[0].st_nlink._0_4_ = 0;
    gettimeofday(&local_398,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&local_398.tv_sec);
    strftime((char *)local_380,0x14,"%Y-%m-%d %T",ptVar6);
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf((char *)plVar1,0x1ff,"%s.%ld %04d %04d %snot find name:%s",(char *)local_380,
             local_398.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",acStack_100);
    (*func_printf_file)(plVar1);
    return 1;
  }
  lVar5 = syscall(0xb2);
  iVar4 = fprintf(pFVar2,"[%s-D] %04d find %s%s","GOC",(int)lVar5,acStack_100,"\n");
  iVar4 = driver_get_log_level(iVar4);
  if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
    plVar1 = local_380[0].__unused + 1;
    memset(plVar1,0,0x200);
    local_380[0].st_dev = 0;
    local_380[0].st_ino = 0;
    local_380[0].st_nlink._0_4_ = 0;
    gettimeofday(&local_398,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&local_398.tv_sec);
    strftime((char *)local_380,0x14,"%Y-%m-%d %T",ptVar6);
    _Var3 = local_398.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf((char *)plVar1,0x1ff,"%s.%ld %04d %04d %sfind %s",(char *)local_380,_Var3 / 1000,
             (int)lVar5,(int)lVar7,"goc  :",acStack_100);
    (*func_printf_file)(plVar1);
  }
  iVar4 = __xstat(0,acStack_100,local_380);
  pFVar2 = _stderr;
  if (iVar4 < 0) {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-E] %04d not found:%s%s","GOC",(int)lVar5,acStack_100,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
      plVar1 = local_380[0].__unused + 1;
      memset(plVar1,0,0x200);
      local_398.tv_sec = 0;
      local_398.tv_usec = 0;
      local_388 = 0;
      gettimeofday(&tStack_3a8,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_3a8.tv_sec);
      strftime((char *)&local_398,0x14,"%Y-%m-%d %T",ptVar6);
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf((char *)plVar1,0x1ff,"%s.%ld %04d %04d %snot found:%s",(char *)&local_398,
               tStack_3a8.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",acStack_100);
      (*func_printf_file)(plVar1);
    }
  }
  else {
    if (0 < (int)local_380[0].st_size) {
      __stream = fopen(acStack_100,"r");
      pFVar2 = _stderr;
      if (__stream == (FILE *)0x0) {
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d open %s fail%s","GOC",(int)lVar5,acStack_100,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if (iVar4 < 1) {
          return 0xffffffff;
        }
        if (func_printf_file == (code *)0x0) {
          return 0xffffffff;
        }
        plVar1 = local_380[0].__unused + 1;
        memset(plVar1,0,0x200);
        local_398.tv_sec = 0;
        local_398.tv_usec = 0;
        local_388 = 0;
        gettimeofday(&tStack_3a8,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&tStack_3a8.tv_sec);
        strftime((char *)&local_398,0x14,"%Y-%m-%d %T",ptVar6);
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf((char *)plVar1,0x1ff,"%s.%ld %04d %04d %sopen %s fail",(char *)&local_398,
                 tStack_3a8.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",acStack_100);
        (*func_printf_file)(plVar1);
        return 0xffffffff;
      }
      __n = (size_t)(int)local_380[0].st_size;
      __ptr = (void *)driver_CsrPmemAlloc(__n);
      pFVar2 = _stderr;
      if (__ptr == (void *)0x0) {
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d read patch malloc err:%d%s","GOC",(int)lVar5,
                        (int)local_380[0].st_size,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          plVar1 = local_380[0].__unused + 1;
          memset(plVar1,0,0x200);
          local_398.tv_sec = 0;
          local_398.tv_usec = 0;
          local_388 = 0;
          gettimeofday(&tStack_3a8,(__timezone_ptr_t)0x0);
          ptVar6 = localtime(&tStack_3a8.tv_sec);
          strftime((char *)&local_398,0x14,"%Y-%m-%d %T",ptVar6);
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          snprintf((char *)plVar1,0x1ff,"%s.%ld %04d %04d %sread patch malloc err:%d",
                   (char *)&local_398,tStack_3a8.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",
                   (int)local_380[0].st_size);
          (*func_printf_file)(plVar1);
        }
        fclose(__stream);
        return 0xfffffffe;
      }
      sVar9 = fread(__ptr,1,__n,__stream);
      pFVar2 = _stderr;
      if (__n != sVar9) {
        lVar5 = syscall(0xb2);
        piVar10 = __errno_location();
        pcVar8 = strerror(*piVar10);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d xx read patch err,%s,%s,%p%s","GOC",(int)lVar5,pcVar8,
                        acStack_100,__stream,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          plVar1 = local_380[0].__unused + 1;
          memset(plVar1,0,0x200);
          local_398.tv_sec = 0;
          local_398.tv_usec = 0;
          local_388 = 0;
          gettimeofday(&tStack_3a8,(__timezone_ptr_t)0x0);
          ptVar6 = localtime(&tStack_3a8.tv_sec);
          strftime((char *)&local_398,0x14,"%Y-%m-%d %T",ptVar6);
          _Var3 = tStack_3a8.tv_usec;
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          pcVar8 = strerror(*piVar10);
          local_3b8 = (int)lVar5;
          snprintf((char *)plVar1,0x1ff,"%s.%ld %04d %04d %sxx read patch err,%s,%s,%p",
                   (char *)&local_398,_Var3 / 1000,local_3b8,(int)lVar7,"goc  :",pcVar8,acStack_100,
                   __stream);
          (*func_printf_file)(plVar1);
        }
        pFVar2 = _stderr;
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d xx read patch err:%d%s","GOC",(int)lVar5,
                        (int)local_380[0].st_size,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          plVar1 = local_380[0].__unused + 1;
          memset(plVar1,0,0x200);
          local_398.tv_sec = 0;
          local_398.tv_usec = 0;
          local_388 = 0;
          gettimeofday(&tStack_3a8,(__timezone_ptr_t)0x0);
          ptVar6 = localtime(&tStack_3a8.tv_sec);
          strftime((char *)&local_398,0x14,"%Y-%m-%d %T",ptVar6);
          _Var3 = tStack_3a8.tv_usec;
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          snprintf((char *)plVar1,0x1ff,"%s.%ld %04d %04d %sxx read patch err:%d",(char *)&local_398
                   ,_Var3 / 1000,(int)lVar5,(int)lVar7,"goc  :",(int)local_380[0].st_size);
          (*func_printf_file)(plVar1);
        }
        fseek(__stream,0,0);
        sVar9 = fread(__ptr,1,__n,__stream);
        pFVar2 = _stderr;
        if (__n != sVar9) {
          lVar5 = syscall(0xb2);
          pcVar8 = strerror(*piVar10);
          iVar4 = fprintf(pFVar2,"[%s-E] %04d read patch err1,%s%s","GOC",(int)lVar5,pcVar8,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            plVar1 = local_380[0].__unused + 1;
            memset(plVar1,0,0x200);
            local_398.tv_sec = 0;
            local_398.tv_usec = 0;
            local_388 = 0;
            gettimeofday(&tStack_3a8,(__timezone_ptr_t)0x0);
            ptVar6 = localtime(&tStack_3a8.tv_sec);
            strftime((char *)&local_398,0x14,"%Y-%m-%d %T",ptVar6);
            _Var3 = tStack_3a8.tv_usec;
            lVar5 = syscall(0xb2);
            lVar7 = syscall(0xb2);
            pcVar8 = strerror(*piVar10);
            snprintf((char *)plVar1,0x1ff,"%s.%ld %04d %04d %sread patch err1,%s",(char *)&local_398
                     ,_Var3 / 1000,(int)lVar5,(int)lVar7,"goc  :",pcVar8);
            (*func_printf_file)(plVar1);
          }
          pFVar2 = _stderr;
          lVar5 = syscall(0xb2);
          iVar4 = fprintf(pFVar2,"[%s-E] %04d read patch err1:%d%s","GOC",(int)lVar5,
                          (int)local_380[0].st_size,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            plVar1 = local_380[0].__unused + 1;
            memset(plVar1,0,0x200);
            local_398.tv_sec = 0;
            local_398.tv_usec = 0;
            local_388 = 0;
            gettimeofday(&tStack_3a8,(__timezone_ptr_t)0x0);
            ptVar6 = localtime(&tStack_3a8.tv_sec);
            strftime((char *)&local_398,0x14,"%Y-%m-%d %T",ptVar6);
            lVar5 = syscall(0xb2);
            lVar7 = syscall(0xb2);
            snprintf((char *)plVar1,0x1ff,"%s.%ld %04d %04d %sread patch err1:%d",(char *)&local_398
                     ,tStack_3a8.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",
                     (int)local_380[0].st_size);
            (*func_printf_file)(plVar1);
          }
          driver_CsrPmemFree(__ptr);
          fclose(__stream);
          return 0xfffffffe;
        }
      }
      if (DAT_004b9cd0 != (void *)0x0) {
        driver_CsrPmemFree();
      }
      DAT_004b9cd0 = (void *)driver_CsrPmemAlloc(__n);
      pFVar2 = _stderr;
      if (DAT_004b9cd0 == (void *)0x0) {
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d malloc fw fail,exit%s","GOC",(int)lVar5,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          plVar1 = local_380[0].__unused + 1;
          memset(plVar1,0,0x200);
          local_398.tv_sec = 0;
          local_398.tv_usec = 0;
          local_388 = 0;
          gettimeofday(&tStack_3a8,(__timezone_ptr_t)0x0);
          ptVar6 = localtime(&tStack_3a8.tv_sec);
          strftime((char *)&local_398,0x14,"%Y-%m-%d %T",ptVar6);
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          snprintf((char *)plVar1,0x1ff,"%s.%ld %04d %04d %smalloc fw fail,exit",(char *)&local_398,
                   tStack_3a8.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
          (*func_printf_file)(plVar1);
        }
        driver_CsrPmemFree(__ptr);
        fclose(__stream);
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      DAT_004b9cd8 = (long)(int)local_380[0].st_size;
      memcpy(DAT_004b9cd0,__ptr,__n);
      driver_CsrPmemFree(__ptr);
      fclose(__stream);
      pFVar2 = _stdout;
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-D] %04d use hcd from file%s","GOC",(int)lVar5,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if (iVar4 < 2) {
        return 0;
      }
      if (func_printf_file == (code *)0x0) {
        return 0;
      }
      plVar1 = local_380[0].__unused + 1;
      memset(plVar1,0,0x200);
      local_398.tv_sec = 0;
      local_398.tv_usec = 0;
      local_388 = 0;
      gettimeofday(&tStack_3a8,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_3a8.tv_sec);
      strftime((char *)&local_398,0x14,"%Y-%m-%d %T",ptVar6);
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf((char *)plVar1,0x1ff,"%s.%ld %04d %04d %suse hcd from file",(char *)&local_398,
               tStack_3a8.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(plVar1);
      return 0;
    }
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-E] %04d search hcd len err:%d%s","GOC",(int)lVar5,
                    (int)local_380[0].st_size,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
      plVar1 = local_380[0].__unused + 1;
      memset(plVar1,0,0x200);
      local_398.tv_sec = 0;
      local_398.tv_usec = 0;
      local_388 = 0;
      gettimeofday(&tStack_3a8,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_3a8.tv_sec);
      strftime((char *)&local_398,0x14,"%Y-%m-%d %T",ptVar6);
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf((char *)plVar1,0x1ff,"%s.%ld %04d %04d %ssearch hcd len err:%d",(char *)&local_398,
               tStack_3a8.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",(int)local_380[0].st_size);
      (*func_printf_file)(plVar1);
    }
  }
  return 1;
}

