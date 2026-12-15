// 功能：功能未能确认；可见对 get_enc_pwdtype、syscall 的调用。
// rea decompile_all
// name: FUN_00157ee0
// address: 0x157ee0
// body: available
// range: 0x157ee0-0x15c003 inclusive
// range: 0x15c0d4-0x15c423 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15c000 to 0x16af1c FUN_0016af1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00157ee0(int param_1)

{
  bool bVar1;
  FILE *pFVar2;
  FILE *pFVar3;
  __suseconds_t _Var4;
  char cVar5;
  uint param4;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  tm *ptVar10;
  long lVar11;
  size_t sVar12;
  char *__file;
  time_t tVar13;
  long lVar14;
  timeval tStack_360;
  timeval local_350;
  undefined4 local_340;
  char cStack_339;
  timeval local_338;
  ulong local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined4 local_2d8;
  char cStack_2d1;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  ulong local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined4 local_270;
  char acStack_268 [511];
  char acStack_69 [105];
  
  param4 = get_enc_pwdtype();
  pFVar2 = _stdout;
  lVar9 = syscall(0xb2);
  iVar6 = fprintf(pFVar2,"[%s-D] %04d +++++++++++machineid1++++++++++:0x%x,%s%s","goc1pwd",
                  (int)lVar9,param4,&DAT_00481070,"\n");
  iVar6 = driver_get_log_level(iVar6);
  if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
    memset(acStack_268,0,0x200);
    local_2d0 = 0;
    uStack_2c8 = 0;
    local_2c0 = local_2c0 & 0xffffffff00000000;
    gettimeofday(&local_338,(__timezone_ptr_t)0x0);
    ptVar10 = localtime(&local_338.tv_sec);
    strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar10);
    _Var4 = local_338.tv_usec;
    lVar9 = syscall(0xb2);
    lVar11 = syscall(0xb2);
    snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %s+++++++++++machineid1++++++++++:0x%x,%s",
             (char *)&local_2d0,_Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :",param4,&DAT_00481070);
    (*func_printf_file)(acStack_268);
  }
  pFVar2 = _stderr;
  if (0x100 < (int)param4) {
    FUN_00154a08(param4);
    return;
  }
  if (param4 == 0xae || param4 == 0xa9) {
    lVar9 = syscall(0xb2);
    iVar6 = fprintf(pFVar2,"[%s-E] %04d no sn xdsn%s","goc1pwd",(int)lVar9,"\n");
    iVar6 = driver_get_log_level(iVar6);
    if (iVar6 < 1) {
      return;
    }
    if (func_printf_file == (code *)0x0) {
      return;
    }
    memset(acStack_268,0,0x200);
    local_2d0 = 0;
    uStack_2c8 = 0;
    local_2c0 = local_2c0 & 0xffffffff00000000;
    gettimeofday(&local_338,(__timezone_ptr_t)0x0);
    ptVar10 = localtime(&local_338.tv_sec);
    strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar10);
    lVar9 = syscall(0xb2);
    lVar11 = syscall(0xb2);
    snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sno sn xdsn",(char *)&local_2d0,
             local_338.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
    (*func_printf_file)(acStack_268);
    return;
  }
  if (param4 == 0xbc) {
    local_2d0 = 0;
    uStack_2c8 = 0;
    local_2c0 = 0;
    uStack_2b8 = 0;
    local_2b0 = 0;
    uStack_2a8 = 0;
    local_2a0 = 0;
    uStack_298 = 0;
    local_290 = 0;
    uStack_288 = 0;
    local_280 = 0;
    uStack_278 = 0;
    local_270 = 0;
    iVar6 = 0;
    while( true ) {
      if ((DAT_00481070 != '\0') || ((param_1 != 0 && (param_1 == 0 || param_1 <= iVar6))))
      goto LAB_0015b578;
      iVar6 = iVar6 + 1;
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = 0;
      uStack_2b8 = 0;
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      uStack_278 = 0;
      local_270 = 0;
      FUN_00152e90(&local_2d0);
      pFVar2 = _stderr;
      if ((char)local_2d0 != '\0') break;
      lVar9 = syscall(0xb2);
      iVar8 = fprintf(pFVar2,"[%s-E] %04d no sn mtk%s","goc1pwd",(int)lVar9,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(acStack_268,0,0x200);
        local_338.tv_sec = 0;
        local_338.tv_usec = 0;
        local_328 = local_328 & 0xffffffff00000000;
        gettimeofday(&local_350,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_350.tv_sec);
        strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
        _Var4 = local_350.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sno sn mtk",(char *)&local_338,_Var4 / 1000,
                 (int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_268);
      }
      usleep(500000);
    }
    sVar12 = strlen((char *)&local_2d0);
    if (*(char *)((long)&local_2d0 + (sVar12 - 1)) == '\n') {
      *(char *)((long)&local_2d0 + (sVar12 - 1)) = '\0';
    }
    strcpy(&DAT_00481070,(char *)&local_2d0);
    pFVar2 = _stdout;
    lVar9 = syscall(0xb2);
    iVar6 = fprintf(pFVar2,"[%s-D] %04d --->MTK chip:%s%s","goc1pwd",(int)lVar9,&DAT_00481070,"\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
      memset(acStack_268,0,0x200);
      local_338.tv_sec = 0;
      local_338.tv_usec = 0;
      local_328 = local_328 & 0xffffffff00000000;
      gettimeofday(&local_350,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_350.tv_sec);
      strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
      _Var4 = local_350.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %s--->MTK chip:%s",(char *)&local_338,
               _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :",&DAT_00481070);
      (*func_printf_file)(acStack_268);
    }
  }
  else if (param4 == 0xaa) {
    local_2d0 = 0;
    uStack_2c8 = 0;
    local_2c0 = 0;
    uStack_2b8 = 0;
    local_2b0 = 0;
    uStack_2a8 = 0;
    local_2a0 = 0;
    uStack_298 = 0;
    local_290 = 0;
    uStack_288 = 0;
    local_280 = 0;
    uStack_278 = 0;
    local_270 = 0;
    iVar6 = 0;
    while ((iVar8 = FUN_00152a24(&local_2d0,&DAT_00481070), iVar8 == 0 &&
           ((param_1 == 0 || (param_1 != 0 && iVar6 < param_1))))) {
      iVar6 = iVar6 + 1;
      if ((char)local_2d0 == '\0') {
        tVar13 = time((time_t *)0x0);
        pFVar2 = _stdout;
        if (DAT_00481140 == 0) {
          DAT_00481140 = tVar13;
        }
        if (0 < tVar13 - DAT_00481140) {
          lVar11 = syscall(0xb2);
          lVar9 = 0;
          if (tVar13 - DAT_00481140 != 0) {
            lVar9 = DAT_00481148 / (tVar13 - DAT_00481140);
          }
          iVar8 = fprintf(pFVar2,"[%s-D] %04d %s %ld B/s len:%d%s","goc1pwd",(int)lVar11,"nosn",
                          lVar9,0,"\n");
          iVar8 = driver_get_log_level(iVar8);
          if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
            memset(acStack_268,0,0x200);
            local_338.tv_sec = 0;
            local_338.tv_usec = 0;
            local_328 = local_328 & 0xffffffff00000000;
            gettimeofday(&local_350,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_350.tv_sec);
            strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
            _Var4 = local_350.tv_usec;
            lVar11 = syscall(0xb2);
            lVar14 = syscall(0xb2);
            lVar9 = 0;
            if (tVar13 - DAT_00481140 != 0) {
              lVar9 = DAT_00481148 / (tVar13 - DAT_00481140);
            }
            snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %s%s %ld B/s len:%d",(char *)&local_338,
                     _Var4 / 1000,(int)lVar11,(int)lVar14,"goc  :","nosn",lVar9,0);
            (*func_printf_file)(acStack_268);
          }
          DAT_00481148 = 0;
          DAT_00481140 = tVar13;
        }
      }
      else {
        sVar12 = strlen((char *)&local_2d0);
        if (*(char *)((long)&local_2d0 + (sVar12 - 1)) == '\n') {
          *(char *)((long)&local_2d0 + (sVar12 - 1)) = '\0';
        }
        FUN_0015298c(&local_2d0);
        pFVar2 = _stdout;
        lVar9 = syscall(0xb2);
        iVar8 = fprintf(pFVar2,"[%s-D] %04d --->xdsn:%s%s","goc1pwd",(int)lVar9,(char *)&local_2d0,
                        "\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_338.tv_sec = 0;
          local_338.tv_usec = 0;
          local_328 = local_328 & 0xffffffff00000000;
          gettimeofday(&local_350,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_350.tv_sec);
          strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
          _Var4 = local_350.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %s--->xdsn:%s",(char *)&local_338,
                   _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :",(char *)&local_2d0);
          (*func_printf_file)(acStack_268);
        }
      }
      usleep(500000);
    }
  }
  else if (param4 == 0xb0) {
    local_2d0 = 0;
    uStack_2c8 = 0;
    local_2c0 = 0;
    uStack_2b8 = 0;
    local_2b0 = 0;
    uStack_2a8 = 0;
    local_2a0 = 0;
    uStack_298 = 0;
    local_290 = 0;
    uStack_288 = 0;
    local_280 = 0;
    uStack_278 = 0;
    local_270 = 0;
    iVar6 = 0;
    while( true ) {
      if ((DAT_00481070 != '\0') || ((param_1 != 0 && (param_1 == 0 || param_1 <= iVar6))))
      goto LAB_0015b578;
      iVar6 = iVar6 + 1;
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = 0;
      uStack_2b8 = 0;
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      uStack_278 = 0;
      local_270 = 0;
      FUN_00153600(&local_2d0);
      pFVar2 = _stderr;
      if ((char)local_2d0 != '\0') break;
      lVar9 = syscall(0xb2);
      iVar8 = fprintf(pFVar2,"[%s-E] %04d no sn rk%s","goc1pwd",(int)lVar9,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(acStack_268,0,0x200);
        local_338.tv_sec = 0;
        local_338.tv_usec = 0;
        local_328 = local_328 & 0xffffffff00000000;
        gettimeofday(&local_350,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_350.tv_sec);
        strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
        _Var4 = local_350.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sno sn rk",(char *)&local_338,_Var4 / 1000,
                 (int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_268);
      }
      usleep(500000);
    }
    sVar12 = strlen((char *)&local_2d0);
    if (*(char *)((long)&local_2d0 + (sVar12 - 1)) == '\n') {
      *(char *)((long)&local_2d0 + (sVar12 - 1)) = '\0';
    }
    strcpy(&DAT_00481070,(char *)&local_2d0);
    pFVar2 = _stdout;
    lVar9 = syscall(0xb2);
    iVar6 = fprintf(pFVar2,"[%s-D] %04d --->rk serialno:%s%s","goc1pwd",(int)lVar9,&DAT_00481070,
                    "\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
      memset(acStack_268,0,0x200);
      local_338.tv_sec = 0;
      local_338.tv_usec = 0;
      local_328 = local_328 & 0xffffffff00000000;
      gettimeofday(&local_350,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_350.tv_sec);
      strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
      _Var4 = local_350.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %s--->rk serialno:%s",(char *)&local_338,
               _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :",&DAT_00481070);
      (*func_printf_file)(acStack_268);
    }
  }
  else if (param4 == 0xb1 || param4 == 0xc2) {
    local_2d0 = 0;
    uStack_2c8 = 0;
    local_2c0 = 0;
    uStack_2b8 = 0;
    local_2b0 = 0;
    uStack_2a8 = 0;
    local_2a0 = 0;
    uStack_298 = 0;
    local_290 = 0;
    uStack_288 = 0;
    local_280 = 0;
    uStack_278 = 0;
    local_270 = 0;
    iVar6 = 0;
    while ((pFVar2 = _stderr, DAT_00481070 == '\0' &&
           ((param_1 == 0 || (param_1 != 0 && iVar6 < param_1))))) {
      iVar6 = iVar6 + 1;
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = 0;
      uStack_2b8 = 0;
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      uStack_278 = 0;
      local_270 = 0;
      lVar9 = syscall(0xb2);
      iVar8 = fprintf(pFVar2,"[%s-E] %04d no sn serialno:%s%s","goc1pwd",(int)lVar9,
                      (char *)&local_2d0,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(acStack_268,0,0x200);
        local_338.tv_sec = 0;
        local_338.tv_usec = 0;
        local_328 = local_328 & 0xffffffff00000000;
        gettimeofday(&local_350,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_350.tv_sec);
        strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
        _Var4 = local_350.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sno sn serialno:%s",(char *)&local_338,
                 _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :",(char *)&local_2d0);
        (*func_printf_file)(acStack_268);
      }
      usleep(500000);
    }
  }
  else {
    if (param4 == 0xb2 || param4 == 0xc0) {
      lVar9 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,"[%s-E] %04d no sn chery%s","goc1pwd",(int)lVar9,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if (iVar6 < 1) {
        return;
      }
      if (func_printf_file == (code *)0x0) {
        return;
      }
      memset(acStack_268,0,0x200);
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      gettimeofday(&local_338,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_338.tv_sec);
      strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar10);
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sno sn chery",(char *)&local_2d0,
               local_338.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
      (*func_printf_file)(acStack_268);
      return;
    }
    if (param4 == 0xb3) {
      lVar9 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,"[%s-E] %04d no sn henchen%s","goc1pwd",(int)lVar9,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if (iVar6 < 1) {
        return;
      }
      if (func_printf_file == (code *)0x0) {
        return;
      }
      memset(acStack_268,0,0x200);
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      gettimeofday(&local_338,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_338.tv_sec);
      strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar10);
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sno sn henchen",(char *)&local_2d0,
               local_338.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
      (*func_printf_file)(acStack_268);
      return;
    }
    if (param4 == 0xb4) {
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = 0;
      uStack_2b8 = 0;
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      uStack_278 = 0;
      local_270 = 0;
      iVar6 = 0;
      while ((DAT_00481070 == '\0' && ((param_1 == 0 || (param_1 != 0 && iVar6 < param_1))))) {
        iVar6 = iVar6 + 1;
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = 0;
        uStack_2b8 = 0;
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_2a0 = 0;
        uStack_298 = 0;
        local_290 = 0;
        uStack_288 = 0;
        local_280 = 0;
        uStack_278 = 0;
        local_270 = 0;
        iVar8 = open("/proc/chipid",0);
        pFVar2 = _stderr;
        if (iVar8 == -1) {
          lVar9 = syscall(0xb2);
          iVar7 = fprintf(pFVar2,"[%s-E] %04d open file chip id error7\n%s","goc1pwd",(int)lVar9,"")
          ;
          iVar7 = driver_get_log_level(iVar7);
          if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
            memset(acStack_268,0,0x200);
            local_338.tv_sec = 0;
            local_338.tv_usec = 0;
            local_328 = local_328 & 0xffffffff00000000;
            gettimeofday(&local_350,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_350.tv_sec);
            strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
            _Var4 = local_350.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sopen file chip id error7\n",
                     (char *)&local_338,_Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_268);
          }
        }
        read(iVar8,&local_2d0,100);
        close(iVar8);
        pFVar2 = _stderr;
        if ((char)local_2d0 != '\0') {
          sVar12 = strlen((char *)&local_2d0);
          if (*(char *)((long)&local_2d0 + (sVar12 - 1)) == '\n') {
            *(char *)((long)&local_2d0 + (sVar12 - 1)) = '\0';
          }
          for (iVar6 = 0; sVar12 = strlen((char *)&local_2d0), pFVar2 = _stderr,
              (ulong)(long)iVar6 < sVar12; iVar6 = iVar6 + 1) {
            cVar5 = acStack_268[(long)iVar6 + -0x68];
            if ((byte)(cVar5 + 0x9fU) < 0x1a) {
              bVar1 = true;
            }
            else if ((byte)(cVar5 + 0xbfU) < 0x1a) {
              bVar1 = true;
            }
            else if ((byte)(cVar5 - 0x30U) < 10) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
            if (!bVar1) {
              lVar9 = syscall(0xb2);
              iVar6 = fprintf(pFVar2,"[%s-E] %04d chip id is not letter%s","goc1pwd",(int)lVar9,"\n"
                             );
              iVar6 = driver_get_log_level(iVar6);
              if (iVar6 < 1) {
                return;
              }
              if (func_printf_file == (code *)0x0) {
                return;
              }
              memset(acStack_268,0,0x200);
              local_338.tv_sec = 0;
              local_338.tv_usec = 0;
              local_328 = local_328 & 0xffffffff00000000;
              gettimeofday(&local_350,(__timezone_ptr_t)0x0);
              ptVar10 = localtime(&local_350.tv_sec);
              strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
              lVar9 = syscall(0xb2);
              lVar11 = syscall(0xb2);
              snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %schip id is not letter",
                       (char *)&local_338,local_350.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
              (*func_printf_file)(acStack_268);
              return;
            }
          }
          strcpy(&DAT_00481070,(char *)&local_2d0);
          pFVar2 = _stdout;
          lVar9 = syscall(0xb2);
          iVar6 = fprintf(pFVar2,"[%s-D] %04d --->ziqi id:%s%s","goc1pwd",(int)lVar9,&DAT_00481070,
                          "\n");
          iVar6 = driver_get_log_level(iVar6);
          if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
            memset(acStack_268,0,0x200);
            local_338.tv_sec = 0;
            local_338.tv_usec = 0;
            local_328 = local_328 & 0xffffffff00000000;
            gettimeofday(&local_350,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_350.tv_sec);
            strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
            _Var4 = local_350.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %s--->ziqi id:%s",(char *)&local_338,
                     _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :",&DAT_00481070);
            (*func_printf_file)(acStack_268);
          }
          break;
        }
        lVar9 = syscall(0xb2);
        iVar8 = fprintf(pFVar2,"[%s-E] %04d ziqi no sn%s","goc1pwd",(int)lVar9,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_338.tv_sec = 0;
          local_338.tv_usec = 0;
          local_328 = local_328 & 0xffffffff00000000;
          gettimeofday(&local_350,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_350.tv_sec);
          strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
          _Var4 = local_350.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sziqi no sn",(char *)&local_338,_Var4 / 1000
                   ,(int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_268);
        }
        usleep(500000);
      }
    }
    else if (param4 == 0xb5) {
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = 0;
      uStack_2b8 = 0;
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      uStack_278 = 0;
      local_270 = 0;
      iVar6 = 0;
      while ((pFVar2 = _stderr, DAT_00481070 == '\0' &&
             ((param_1 == 0 || (param_1 != 0 && iVar6 < param_1))))) {
        iVar6 = iVar6 + 1;
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = 0;
        uStack_2b8 = 0;
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_2a0 = 0;
        uStack_298 = 0;
        local_290 = 0;
        uStack_288 = 0;
        local_280 = 0;
        uStack_278 = 0;
        local_270 = 0;
        lVar9 = syscall(0xb2);
        iVar8 = fprintf(pFVar2,"[%s-E] %04d no sn boot%s","goc1pwd",(int)lVar9,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_338.tv_sec = 0;
          local_338.tv_usec = 0;
          local_328 = local_328 & 0xffffffff00000000;
          gettimeofday(&local_350,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_350.tv_sec);
          strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
          _Var4 = local_350.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sno sn boot",(char *)&local_338,_Var4 / 1000
                   ,(int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_268);
        }
        usleep(500000);
      }
    }
    else if (param4 == 0xb7 || param4 == 0xc3) {
      local_338.tv_sec = 0;
      local_338.tv_usec = 0;
      local_328 = 0;
      uStack_320 = 0;
      local_318 = 0;
      uStack_310 = 0;
      local_308 = 0;
      uStack_300 = 0;
      local_2f8 = 0;
      uStack_2f0 = 0;
      local_2e8 = 0;
      uStack_2e0 = 0;
      local_2d8 = 0;
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = 0;
      uStack_2b8 = 0;
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      uStack_278 = 0;
      local_270 = 0;
      iVar6 = 0;
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              if ((DAT_00481070 != '\0') || ((param_1 != 0 && (param_1 == 0 || param_1 <= iVar6))))
              goto LAB_0015b578;
              iVar6 = iVar6 + 1;
              local_338.tv_sec = 0;
              local_338.tv_usec = 0;
              local_328 = 0;
              uStack_320 = 0;
              local_318 = 0;
              uStack_310 = 0;
              local_308 = 0;
              uStack_300 = 0;
              local_2f8 = 0;
              uStack_2f0 = 0;
              local_2e8 = 0;
              uStack_2e0 = 0;
              local_2d8 = 0;
              iVar8 = open("/tmp/uuid",0);
              pFVar2 = _stderr;
              if (iVar8 != -1) break;
              lVar9 = syscall(0xb2);
              iVar8 = fprintf(pFVar2,"[%s-E] %04d open file chip id error8\n%s","goc1pwd",(int)lVar9
                              ,"");
              iVar8 = driver_get_log_level(iVar8);
              if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
                memset(acStack_268,0,0x200);
                local_350.tv_sec = 0;
                local_350.tv_usec = 0;
                local_340 = 0;
                gettimeofday(&tStack_360,(__timezone_ptr_t)0x0);
                ptVar10 = localtime(&tStack_360.tv_sec);
                strftime((char *)&local_350,0x14,"%Y-%m-%d %T",ptVar10);
                _Var4 = tStack_360.tv_usec;
                lVar9 = syscall(0xb2);
                lVar11 = syscall(0xb2);
                snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sopen file chip id error8\n",
                         (char *)&local_350,_Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :");
                (*func_printf_file)(acStack_268);
              }
              usleep(500000);
            }
            read(iVar8,&local_338,100);
            close(iVar8);
            pFVar2 = _stderr;
            if ((char)local_338.tv_sec != '\0') break;
            lVar9 = syscall(0xb2);
            iVar8 = fprintf(pFVar2,"[%s-E] %04d chipip no sn%s","goc1pwd",(int)lVar9,"\n");
            iVar8 = driver_get_log_level(iVar8);
            if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
              memset(acStack_268,0,0x200);
              local_350.tv_sec = 0;
              local_350.tv_usec = 0;
              local_340 = 0;
              gettimeofday(&tStack_360,(__timezone_ptr_t)0x0);
              ptVar10 = localtime(&tStack_360.tv_sec);
              strftime((char *)&local_350,0x14,"%Y-%m-%d %T",ptVar10);
              _Var4 = tStack_360.tv_usec;
              lVar9 = syscall(0xb2);
              lVar11 = syscall(0xb2);
              snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %schipip no sn",(char *)&local_350,
                       _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :");
              (*func_printf_file)(acStack_268);
            }
            usleep(500000);
          }
          sVar12 = strlen((char *)&local_338);
          if (*(char *)((long)&local_338 + (sVar12 - 1)) == '\n') {
            *(char *)((long)&local_338 + (sVar12 - 1)) = '\0';
          }
          for (iVar8 = 0; sVar12 = strlen((char *)&local_338), pFVar2 = _stderr,
              (ulong)(long)iVar8 < sVar12; iVar8 = iVar8 + 1) {
            cVar5 = *(char *)((long)&local_338.tv_sec + (long)iVar8);
            if ((byte)(cVar5 + 0x9fU) < 0x1a) {
              bVar1 = true;
            }
            else if ((byte)(cVar5 + 0xbfU) < 0x1a) {
              bVar1 = true;
            }
            else if ((byte)(cVar5 - 0x30U) < 10) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
            if (!bVar1) {
              lVar9 = syscall(0xb2);
              iVar6 = fprintf(pFVar2,"[%s-E] %04d chip id is not letter%s","goc1pwd",(int)lVar9,"\n"
                             );
              iVar6 = driver_get_log_level(iVar6);
              if (iVar6 < 1) {
                return;
              }
              if (func_printf_file == (code *)0x0) {
                return;
              }
              memset(acStack_268,0,0x200);
              local_350.tv_sec = 0;
              local_350.tv_usec = 0;
              local_340 = 0;
              gettimeofday(&tStack_360,(__timezone_ptr_t)0x0);
              ptVar10 = localtime(&tStack_360.tv_sec);
              strftime((char *)&local_350,0x14,"%Y-%m-%d %T",ptVar10);
              lVar9 = syscall(0xb2);
              lVar11 = syscall(0xb2);
              snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %schip id is not letter",
                       (char *)&local_350,tStack_360.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :")
              ;
              (*func_printf_file)(acStack_268);
              return;
            }
          }
          if ((char)local_2d0 != '\0') break;
          strcpy((char *)&local_2d0,(char *)&local_338);
          pFVar2 = _stdout;
          lVar9 = syscall(0xb2);
          iVar8 = fprintf(pFVar2,"[%s-D] %04d read first uuid%s","goc1pwd",(int)lVar9,"\n");
          iVar8 = driver_get_log_level(iVar8);
          if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
            memset(acStack_268,0,0x200);
            local_350.tv_sec = 0;
            local_350.tv_usec = 0;
            local_340 = 0;
            gettimeofday(&tStack_360,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&tStack_360.tv_sec);
            strftime((char *)&local_350,0x14,"%Y-%m-%d %T",ptVar10);
            _Var4 = tStack_360.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sread first uuid",(char *)&local_350,
                     _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_268);
          }
          usleep(500000);
        }
        iVar8 = strcmp((char *)&local_2d0,(char *)&local_338);
        pFVar2 = _stdout;
        if (iVar8 == 0) break;
        lVar9 = syscall(0xb2);
        iVar8 = fprintf(pFVar2,"[%s-D] %04d not same uuid first_uuid:%s,second:%s%s","goc1pwd",
                        (int)lVar9,(char *)&local_2d0,(char *)&local_338,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_350.tv_sec = 0;
          local_350.tv_usec = 0;
          local_340 = 0;
          gettimeofday(&tStack_360,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&tStack_360.tv_sec);
          strftime((char *)&local_350,0x14,"%Y-%m-%d %T",ptVar10);
          _Var4 = tStack_360.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %snot same uuid first_uuid:%s,second:%s",
                   (char *)&local_350,_Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :",
                   (char *)&local_2d0,(char *)&local_338);
          (*func_printf_file)(acStack_268);
        }
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = 0;
        uStack_2b8 = 0;
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_2a0 = 0;
        uStack_298 = 0;
        local_290 = 0;
        uStack_288 = 0;
        local_280 = 0;
        uStack_278 = 0;
        local_270 = 0;
        usleep(500000);
      }
      strcpy(&DAT_00481070,(char *)&local_338);
      pFVar2 = _stdout;
      lVar9 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,"[%s-D] %04d --->chip id:%s%s","goc1pwd",(int)lVar9,&DAT_00481070,"\n")
      ;
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
        memset(acStack_268,0,0x200);
        local_350.tv_sec = 0;
        local_350.tv_usec = 0;
        local_340 = 0;
        gettimeofday(&tStack_360,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_360.tv_sec);
        strftime((char *)&local_350,0x14,"%Y-%m-%d %T",ptVar10);
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %s--->chip id:%s",(char *)&local_350,
                 tStack_360.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :",&DAT_00481070);
        (*func_printf_file)(acStack_268);
      }
    }
    else if (param4 == 0xb8) {
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = 0;
      uStack_2b8 = 0;
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      uStack_278 = 0;
      local_270 = 0;
      iVar6 = 0;
      while ((pFVar2 = _stderr, DAT_00481070 == '\0' &&
             ((param_1 == 0 || (param_1 != 0 && iVar6 < param_1))))) {
        iVar6 = iVar6 + 1;
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = 0;
        uStack_2b8 = 0;
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_2a0 = 0;
        uStack_298 = 0;
        local_290 = 0;
        uStack_288 = 0;
        local_280 = 0;
        uStack_278 = 0;
        local_270 = 0;
        lVar9 = syscall(0xb2);
        iVar8 = fprintf(pFVar2,"[%s-E] %04d no sn ihuid%s","goc1pwd",(int)lVar9,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_338.tv_sec = 0;
          local_338.tv_usec = 0;
          local_328 = local_328 & 0xffffffff00000000;
          gettimeofday(&local_350,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_350.tv_sec);
          strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
          _Var4 = local_350.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sno sn ihuid",(char *)&local_338,
                   _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_268);
        }
        usleep(500000);
      }
    }
    else if (param4 == 0xb9) {
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = 0;
      uStack_2b8 = 0;
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      uStack_278 = 0;
      local_270 = 0;
      iVar6 = 0;
      while ((DAT_00481070 == '\0' && ((param_1 == 0 || (param_1 != 0 && iVar6 < param_1))))) {
        iVar6 = iVar6 + 1;
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = 0;
        uStack_2b8 = 0;
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_2a0 = 0;
        uStack_298 = 0;
        local_290 = 0;
        uStack_288 = 0;
        local_280 = 0;
        uStack_278 = 0;
        local_270 = 0;
        iVar8 = open("/proc/cpuinfo",0);
        pFVar2 = _stderr;
        if (iVar8 == -1) {
          lVar9 = syscall(0xb2);
          iVar7 = fprintf(pFVar2,"[%s-E] %04d open file chip id error7\n%s","goc1pwd",(int)lVar9,"")
          ;
          iVar7 = driver_get_log_level(iVar7);
          if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
            memset(acStack_268,0,0x200);
            local_338.tv_sec = 0;
            local_338.tv_usec = 0;
            local_328 = local_328 & 0xffffffff00000000;
            gettimeofday(&local_350,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_350.tv_sec);
            strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
            _Var4 = local_350.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sopen file chip id error7\n",
                     (char *)&local_338,_Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_268);
          }
        }
        read(iVar8,&local_2d0,100);
        close(iVar8);
        pFVar2 = _stderr;
        if ((char)local_2d0 != '\0') {
          sVar12 = strlen((char *)&local_2d0);
          if (*(char *)((long)&local_2d0 + (sVar12 - 1)) == '\n') {
            *(char *)((long)&local_2d0 + (sVar12 - 1)) = '\0';
          }
          for (iVar6 = 0; sVar12 = strlen((char *)&local_2d0), pFVar2 = _stderr,
              (ulong)(long)iVar6 < sVar12; iVar6 = iVar6 + 1) {
            cVar5 = acStack_268[(long)iVar6 + -0x68];
            if ((byte)(cVar5 + 0x9fU) < 0x1a) {
              bVar1 = true;
            }
            else if ((byte)(cVar5 + 0xbfU) < 0x1a) {
              bVar1 = true;
            }
            else if ((byte)(cVar5 - 0x30U) < 10) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
            if (!bVar1) {
              lVar9 = syscall(0xb2);
              iVar6 = fprintf(pFVar2,"[%s-E] %04d chip id is not letter%s","goc1pwd",(int)lVar9,"\n"
                             );
              iVar6 = driver_get_log_level(iVar6);
              if (iVar6 < 1) {
                return;
              }
              if (func_printf_file == (code *)0x0) {
                return;
              }
              memset(acStack_268,0,0x200);
              local_338.tv_sec = 0;
              local_338.tv_usec = 0;
              local_328 = local_328 & 0xffffffff00000000;
              gettimeofday(&local_350,(__timezone_ptr_t)0x0);
              ptVar10 = localtime(&local_350.tv_sec);
              strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
              lVar9 = syscall(0xb2);
              lVar11 = syscall(0xb2);
              snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %schip id is not letter",
                       (char *)&local_338,local_350.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
              (*func_printf_file)(acStack_268);
              return;
            }
          }
          strcpy(&DAT_00481070,(char *)&local_2d0);
          pFVar2 = _stdout;
          lVar9 = syscall(0xb2);
          iVar6 = fprintf(pFVar2,"[%s-D] %04d --->cpuinfo id:%s%s","goc1pwd",(int)lVar9,
                          &DAT_00481070,"\n");
          iVar6 = driver_get_log_level(iVar6);
          if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
            memset(acStack_268,0,0x200);
            local_338.tv_sec = 0;
            local_338.tv_usec = 0;
            local_328 = local_328 & 0xffffffff00000000;
            gettimeofday(&local_350,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_350.tv_sec);
            strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
            _Var4 = local_350.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %s--->cpuinfo id:%s",(char *)&local_338,
                     _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :",&DAT_00481070);
            (*func_printf_file)(acStack_268);
          }
          break;
        }
        lVar9 = syscall(0xb2);
        iVar8 = fprintf(pFVar2,"[%s-E] %04d cpuinfo no sn%s","goc1pwd",(int)lVar9,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_338.tv_sec = 0;
          local_338.tv_usec = 0;
          local_328 = local_328 & 0xffffffff00000000;
          gettimeofday(&local_350,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_350.tv_sec);
          strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
          _Var4 = local_350.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %scpuinfo no sn",(char *)&local_338,
                   _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_268);
        }
        usleep(500000);
      }
    }
    else if (param4 == 0xba) {
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = 0;
      uStack_2b8 = 0;
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      uStack_278 = 0;
      local_270 = 0;
      iVar6 = 0;
      while( true ) {
        if ((DAT_00481070 != '\0') || ((param_1 != 0 && (param_1 == 0 || param_1 <= iVar6))))
        goto LAB_0015b578;
        iVar6 = iVar6 + 1;
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = 0;
        uStack_2b8 = 0;
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_2a0 = 0;
        uStack_298 = 0;
        local_290 = 0;
        uStack_288 = 0;
        local_280 = 0;
        uStack_278 = 0;
        local_270 = 0;
        FUN_00157bbc(&local_2d0);
        pFVar2 = _stderr;
        if ((char)local_2d0 != '\0') break;
        lVar9 = syscall(0xb2);
        iVar8 = fprintf(pFVar2,"[%s-E] %04d no sn allwiner%s","goc1pwd",(int)lVar9,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_338.tv_sec = 0;
          local_338.tv_usec = 0;
          local_328 = local_328 & 0xffffffff00000000;
          gettimeofday(&local_350,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_350.tv_sec);
          strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
          _Var4 = local_350.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sno sn allwiner",(char *)&local_338,
                   _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_268);
        }
        usleep(500000);
      }
      sVar12 = strlen((char *)&local_2d0);
      if (*(char *)((long)&local_2d0 + (sVar12 - 1)) == '\n') {
        *(char *)((long)&local_2d0 + (sVar12 - 1)) = '\0';
      }
      strcpy(&DAT_00481070,(char *)&local_2d0);
      pFVar2 = _stdout;
      lVar9 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,"[%s-D] %04d --->allwiner serial:%s%s","goc1pwd",(int)lVar9,
                      &DAT_00481070,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
        memset(acStack_268,0,0x200);
        local_338.tv_sec = 0;
        local_338.tv_usec = 0;
        local_328 = local_328 & 0xffffffff00000000;
        gettimeofday(&local_350,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_350.tv_sec);
        strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
        _Var4 = local_350.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %s--->allwiner serial:%s",(char *)&local_338,
                 _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :",&DAT_00481070);
        (*func_printf_file)(acStack_268);
      }
    }
    else if (param4 == 0xbb) {
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = 0;
      uStack_2b8 = 0;
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      uStack_278 = 0;
      local_270 = 0;
      iVar6 = 0;
      while ((pFVar2 = _stderr, DAT_00481070 == '\0' &&
             ((param_1 == 0 || (param_1 != 0 && iVar6 < param_1))))) {
        iVar6 = iVar6 + 1;
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = 0;
        uStack_2b8 = 0;
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_2a0 = 0;
        uStack_298 = 0;
        local_290 = 0;
        uStack_288 = 0;
        local_280 = 0;
        uStack_278 = 0;
        local_270 = 0;
        lVar9 = syscall(0xb2);
        iVar8 = fprintf(pFVar2,"[%s-E] %04d no sn nvrom%s","goc1pwd",(int)lVar9,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_338.tv_sec = 0;
          local_338.tv_usec = 0;
          local_328 = local_328 & 0xffffffff00000000;
          gettimeofday(&local_350,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_350.tv_sec);
          strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
          _Var4 = local_350.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sno sn nvrom",(char *)&local_338,
                   _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_268);
        }
        usleep(500000);
      }
    }
    else if (param4 == 0xbd) {
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = 0;
      uStack_2b8 = 0;
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      uStack_278 = 0;
      local_270 = 0;
      iVar6 = 0;
      while ((pFVar2 = _stderr, DAT_00481070 == '\0' &&
             ((param_1 == 0 || (param_1 != 0 && iVar6 < param_1))))) {
        iVar6 = iVar6 + 1;
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = 0;
        uStack_2b8 = 0;
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_2a0 = 0;
        uStack_298 = 0;
        local_290 = 0;
        uStack_288 = 0;
        local_280 = 0;
        uStack_278 = 0;
        local_270 = 0;
        lVar9 = syscall(0xb2);
        iVar8 = fprintf(pFVar2,"[%s-E] %04d no sn zhanxun%s","goc1pwd",(int)lVar9,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_338.tv_sec = 0;
          local_338.tv_usec = 0;
          local_328 = local_328 & 0xffffffff00000000;
          gettimeofday(&local_350,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_350.tv_sec);
          strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
          _Var4 = local_350.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sno sn zhanxun",(char *)&local_338,
                   _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_268);
        }
        usleep(500000);
      }
    }
    else if (param4 == 0xbe) {
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = 0;
      uStack_2b8 = 0;
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      uStack_278 = 0;
      local_270 = 0;
      lVar9 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,"[%s-E] %04d id:%s,time:%d%s","goc1pwd",(int)lVar9,&DAT_00481070,
                      param_1,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
        memset(acStack_268,0,0x200);
        local_338.tv_sec = 0;
        local_338.tv_usec = 0;
        local_328 = local_328 & 0xffffffff00000000;
        gettimeofday(&local_350,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_350.tv_sec);
        strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
        _Var4 = local_350.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sid:%s,time:%d",(char *)&local_338,
                 _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :",&DAT_00481070,param_1);
        (*func_printf_file)(acStack_268);
      }
      iVar6 = 0;
      while ((pFVar2 = _stderr, DAT_00481070 == '\0' &&
             ((param_1 == 0 || (param_1 != 0 && iVar6 < param_1))))) {
        iVar6 = iVar6 + 1;
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = 0;
        uStack_2b8 = 0;
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_2a0 = 0;
        uStack_298 = 0;
        local_290 = 0;
        uStack_288 = 0;
        local_280 = 0;
        uStack_278 = 0;
        local_270 = 0;
        lVar9 = syscall(0xb2);
        iVar8 = fprintf(pFVar2,"[%s-E] %04d no gsm serialno:%s%s","goc1pwd",(int)lVar9,
                        (char *)&local_2d0,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_338.tv_sec = 0;
          local_338.tv_usec = 0;
          local_328 = local_328 & 0xffffffff00000000;
          gettimeofday(&local_350,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_350.tv_sec);
          strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
          _Var4 = local_350.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sno gsm serialno:%s",(char *)&local_338,
                   _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :",(char *)&local_2d0);
          (*func_printf_file)(acStack_268);
        }
        usleep(500000);
      }
    }
    else if (param4 == 0xbf) {
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = 0;
      uStack_2b8 = 0;
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      uStack_278 = 0;
      local_270 = 0;
      iVar6 = 0;
      while ((pFVar2 = _stderr, DAT_00481070 == '\0' &&
             ((param_1 == 0 || (param_1 != 0 && iVar6 < param_1))))) {
        iVar6 = iVar6 + 1;
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = 0;
        uStack_2b8 = 0;
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_2a0 = 0;
        uStack_298 = 0;
        local_290 = 0;
        uStack_288 = 0;
        local_280 = 0;
        uStack_278 = 0;
        local_270 = 0;
        lVar9 = syscall(0xb2);
        iVar8 = fprintf(pFVar2,"[%s-E] %04d no sn serialno:%s%s","goc1pwd",(int)lVar9,
                        (char *)&local_2d0,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_338.tv_sec = 0;
          local_338.tv_usec = 0;
          local_328 = local_328 & 0xffffffff00000000;
          gettimeofday(&local_350,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_350.tv_sec);
          strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
          _Var4 = local_350.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sno sn serialno:%s",(char *)&local_338,
                   _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :",(char *)&local_2d0);
          (*func_printf_file)(acStack_268);
        }
        usleep(500000);
      }
    }
    else if (param4 == 0xc1) {
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = 0;
      uStack_2b8 = 0;
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      local_280 = 0;
      uStack_278 = 0;
      local_270 = 0;
      iVar6 = 0;
      while ((pFVar2 = _stderr, DAT_00481070 == '\0' &&
             ((param_1 == 0 || (param_1 != 0 && iVar6 < param_1))))) {
        iVar6 = iVar6 + 1;
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = 0;
        uStack_2b8 = 0;
        local_2b0 = 0;
        uStack_2a8 = 0;
        local_2a0 = 0;
        uStack_298 = 0;
        local_290 = 0;
        uStack_288 = 0;
        local_280 = 0;
        uStack_278 = 0;
        local_270 = 0;
        lVar9 = syscall(0xb2);
        iVar8 = fprintf(pFVar2,"[%s-E] %04d no sn pxdsn:%s%s","goc1pwd",(int)lVar9,
                        (char *)&local_2d0,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_338.tv_sec = 0;
          local_338.tv_usec = 0;
          local_328 = local_328 & 0xffffffff00000000;
          gettimeofday(&local_350,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_350.tv_sec);
          strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar10);
          _Var4 = local_350.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sno sn pxdsn:%s",(char *)&local_338,
                   _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :",(char *)&local_2d0);
          (*func_printf_file)(acStack_268);
        }
        usleep(500000);
      }
    }
  }
LAB_0015b578:
  if (DAT_00481070 != '\0') {
    sVar12 = strlen(&DAT_00481070);
    pFVar2 = _stderr;
    iVar6 = (int)sVar12;
    if (0x58 < iVar6 - 2U) {
      lVar9 = syscall(0xb2);
      iVar8 = fprintf(pFVar2,"[%s-E] %04d cid len:%d%s","goc1pwd",(int)lVar9,iVar6,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if (iVar8 < 1) {
        return;
      }
      if (func_printf_file == (code *)0x0) {
        return;
      }
      memset(acStack_268,0,0x200);
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      gettimeofday(&local_338,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_338.tv_sec);
      strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar10);
      _Var4 = local_338.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %scid len:%d",(char *)&local_2d0,_Var4 / 1000,
               (int)lVar9,(int)lVar11,"goc  :",iVar6);
      (*func_printf_file)(acStack_268);
      return;
    }
    memcpy(&DAT_004810d8,&DAT_00481070,(long)iVar6);
    sVar12 = strlen(&DAT_004810d8);
    if (*(char *)(sVar12 + 0x4810d7) == '\n') {
      *(undefined1 *)(sVar12 + 0x4810d7) = 0;
    }
  }
  if (param4 == 0xb8) {
    local_350.tv_sec = 0;
    local_350.tv_usec = local_350.tv_usec & 0xffffffffffffff00;
    while (pFVar3 = _stderr, pFVar2 = _stdout, (char)local_350.tv_sec == '\0') {
      local_350.tv_sec = 0;
      local_350.tv_usec = local_350.tv_usec & 0xffffffffffffff00;
      lVar9 = syscall(0xb2);
      iVar6 = fprintf(pFVar3,"[%s-E] %04d no sn 8 ro 5%s","goc1pwd",(int)lVar9,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
        memset(acStack_268,0,0x200);
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = local_2c0 & 0xffffffff00000000;
        gettimeofday(&local_338,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_338.tv_sec);
        strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar10);
        _Var4 = local_338.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sno sn 8 ro 5",(char *)&local_2d0,_Var4 / 1000
                 ,(int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_268);
      }
      usleep(500000);
    }
    lVar9 = syscall(0xb2);
    iVar6 = fprintf(pFVar2,"[%s-D] %04d str_addr_id:%s%s","goc1pwd",(int)lVar9,(char *)&local_350,
                    "\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
      memset(acStack_268,0,0x200);
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      gettimeofday(&local_338,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_338.tv_sec);
      strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar10);
      _Var4 = local_338.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sstr_addr_id:%s",(char *)&local_2d0,_Var4 / 1000
               ,(int)lVar9,(int)lVar11,"goc  :",(char *)&local_350);
      (*func_printf_file)(acStack_268);
    }
  }
  else {
    cVar5 = FUN_00153e38();
    pFVar2 = _stderr;
    if ((cVar5 == '\0') && (param4 == 0xc2)) {
      lVar9 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,"[%s-E] %04d not found mmc xxx%s","goc1pwd",(int)lVar9,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
        memset(acStack_268,0,0x200);
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = local_2c0 & 0xffffffff00000000;
        gettimeofday(&local_338,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_338.tv_sec);
        strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar10);
        _Var4 = local_338.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %snot found mmc xxx",(char *)&local_2d0,
                 _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_268);
      }
    }
    else {
      acStack_69[1] = '\0';
      acStack_69[2] = '\0';
      acStack_69[3] = '\0';
      acStack_69[4] = '\0';
      acStack_69[5] = '\0';
      acStack_69[6] = '\0';
      acStack_69[7] = '\0';
      acStack_69[8] = '\0';
      acStack_69[9] = '\0';
      acStack_69[10] = '\0';
      acStack_69[0xb] = '\0';
      acStack_69[0xc] = '\0';
      acStack_69[0xd] = '\0';
      acStack_69[0xe] = '\0';
      acStack_69[0xf] = '\0';
      acStack_69[0x10] = '\0';
      acStack_69[0x11] = '\0';
      acStack_69[0x12] = '\0';
      acStack_69[0x13] = '\0';
      acStack_69[0x14] = '\0';
      acStack_69[0x15] = '\0';
      acStack_69[0x16] = '\0';
      acStack_69[0x17] = '\0';
      acStack_69[0x18] = '\0';
      acStack_69[0x19] = '\0';
      acStack_69[0x1a] = '\0';
      acStack_69[0x1b] = '\0';
      acStack_69[0x1c] = '\0';
      acStack_69[0x1d] = '\0';
      acStack_69[0x1e] = '\0';
      acStack_69[0x1f] = '\0';
      acStack_69[0x20] = '\0';
      acStack_69[0x21] = '\0';
      acStack_69[0x22] = '\0';
      acStack_69[0x23] = '\0';
      acStack_69[0x24] = '\0';
      acStack_69[0x25] = '\0';
      acStack_69[0x26] = '\0';
      acStack_69[0x27] = '\0';
      acStack_69[0x28] = '\0';
      acStack_69[0x29] = '\0';
      acStack_69[0x2a] = '\0';
      acStack_69[0x2b] = '\0';
      acStack_69[0x2c] = '\0';
      acStack_69[0x2d] = '\0';
      acStack_69[0x2e] = '\0';
      acStack_69[0x2f] = '\0';
      acStack_69[0x30] = '\0';
      acStack_69[0x31] = '\0';
      acStack_69[0x32] = '\0';
      acStack_69[0x33] = '\0';
      acStack_69[0x34] = '\0';
      acStack_69[0x35] = '\0';
      acStack_69[0x36] = '\0';
      acStack_69[0x37] = '\0';
      acStack_69[0x38] = '\0';
      acStack_69[0x39] = '\0';
      acStack_69[0x3a] = '\0';
      acStack_69[0x3b] = '\0';
      acStack_69[0x3c] = '\0';
      acStack_69[0x3d] = '\0';
      acStack_69[0x3e] = '\0';
      acStack_69[0x3f] = '\0';
      acStack_69[0x40] = '\0';
      acStack_69[0x41] = '\0';
      acStack_69[0x42] = '\0';
      acStack_69[0x43] = '\0';
      acStack_69[0x44] = '\0';
      acStack_69[0x45] = '\0';
      acStack_69[0x46] = '\0';
      acStack_69[0x47] = '\0';
      acStack_69[0x48] = '\0';
      acStack_69[0x49] = '\0';
      acStack_69[0x4a] = '\0';
      acStack_69[0x4b] = '\0';
      acStack_69[0x4c] = '\0';
      acStack_69[0x4d] = '\0';
      acStack_69[0x4e] = '\0';
      acStack_69[0x4f] = '\0';
      acStack_69[0x50] = '\0';
      acStack_69[0x51] = '\0';
      acStack_69[0x52] = '\0';
      acStack_69[0x53] = '\0';
      acStack_69[0x54] = '\0';
      acStack_69[0x55] = '\0';
      acStack_69[0x56] = '\0';
      acStack_69[0x57] = '\0';
      acStack_69[0x58] = '\0';
      acStack_69[0x59] = '\0';
      acStack_69[0x5a] = '\0';
      acStack_69[0x5b] = '\0';
      acStack_69[0x5c] = '\0';
      acStack_69[0x5d] = '\0';
      acStack_69[0x5e] = '\0';
      acStack_69[0x5f] = '\0';
      acStack_69[0x60] = '\0';
      acStack_69[0x61] = '\0';
      acStack_69[0x62] = '\0';
      acStack_69[99] = '\0';
      acStack_69[100] = '\0';
      iVar6 = access("/sys/block/mmcblk0/device/cid",0);
      pFVar2 = _stdout;
      if (iVar6 == 0) {
        lVar9 = syscall(0xb2);
        iVar6 = fprintf(pFVar2,"[%s-D] %04d get find addr file%s","goc1pwd",(int)lVar9,"\n");
        iVar6 = driver_get_log_level(iVar6);
        if (iVar6 < 2) {
          __file = "/sys/block/mmcblk0/device/cid";
        }
        else if (func_printf_file == (code *)0x0) {
          __file = "/sys/block/mmcblk0/device/cid";
        }
        else {
          memset(acStack_268,0,0x200);
          local_2d0 = 0;
          uStack_2c8 = 0;
          local_2c0 = local_2c0 & 0xffffffff00000000;
          gettimeofday(&local_338,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_338.tv_sec);
          strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar10);
          _Var4 = local_338.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sget find addr file",(char *)&local_2d0,
                   _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_268);
          __file = "/sys/block/mmcblk0/device/cid";
        }
      }
      else {
        iVar6 = access("/sys/block/mmcblk1/device/cid",0);
        pFVar2 = _stdout;
        if (iVar6 == 0) {
          lVar9 = syscall(0xb2);
          iVar6 = fprintf(pFVar2,"[%s-D] %04d find addr file 1%s","goc1pwd",(int)lVar9,"\n");
          iVar6 = driver_get_log_level(iVar6);
          if (iVar6 < 2) {
            __file = "/sys/block/mmcblk1/device/cid";
          }
          else if (func_printf_file == (code *)0x0) {
            __file = "/sys/block/mmcblk1/device/cid";
          }
          else {
            memset(acStack_268,0,0x200);
            local_2d0 = 0;
            uStack_2c8 = 0;
            local_2c0 = local_2c0 & 0xffffffff00000000;
            gettimeofday(&local_338,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_338.tv_sec);
            strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar10);
            _Var4 = local_338.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sfind addr file 1",(char *)&local_2d0,
                     _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_268);
            __file = "/sys/block/mmcblk1/device/cid";
          }
        }
        else {
          iVar6 = access("/sys/block/mmcblk2/device/cid",0);
          pFVar2 = _stdout;
          if (iVar6 == 0) {
            lVar9 = syscall(0xb2);
            iVar6 = fprintf(pFVar2,"[%s-D] %04d find addr file 2%s","goc1pwd",(int)lVar9,"\n");
            iVar6 = driver_get_log_level(iVar6);
            if (iVar6 < 2) {
              __file = "/sys/block/mmcblk2/device/cid";
            }
            else if (func_printf_file == (code *)0x0) {
              __file = "/sys/block/mmcblk2/device/cid";
            }
            else {
              memset(acStack_268,0,0x200);
              local_2d0 = 0;
              uStack_2c8 = 0;
              local_2c0 = local_2c0 & 0xffffffff00000000;
              gettimeofday(&local_338,(__timezone_ptr_t)0x0);
              ptVar10 = localtime(&local_338.tv_sec);
              strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar10);
              _Var4 = local_338.tv_usec;
              lVar9 = syscall(0xb2);
              lVar11 = syscall(0xb2);
              snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sfind addr file 2",(char *)&local_2d0,
                       _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :");
              (*func_printf_file)(acStack_268);
              __file = "/sys/block/mmcblk2/device/cid";
            }
          }
          else {
            iVar6 = access("/sys/block/mmcblk3/device/cid",0);
            pFVar2 = _stdout;
            if (iVar6 == 0) {
              lVar9 = syscall(0xb2);
              iVar6 = fprintf(pFVar2,"[%s-D] %04d find addr file 3%s","goc1pwd",(int)lVar9,"\n");
              iVar6 = driver_get_log_level(iVar6);
              if (iVar6 < 2) {
                __file = "/sys/block/mmcblk3/device/cid";
              }
              else if (func_printf_file == (code *)0x0) {
                __file = "/sys/block/mmcblk3/device/cid";
              }
              else {
                memset(acStack_268,0,0x200);
                local_2d0 = 0;
                uStack_2c8 = 0;
                local_2c0 = local_2c0 & 0xffffffff00000000;
                gettimeofday(&local_338,(__timezone_ptr_t)0x0);
                ptVar10 = localtime(&local_338.tv_sec);
                strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar10);
                _Var4 = local_338.tv_usec;
                lVar9 = syscall(0xb2);
                lVar11 = syscall(0xb2);
                snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sfind addr file 3",(char *)&local_2d0,
                         _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :");
                (*func_printf_file)(acStack_268);
                __file = "/sys/block/mmcblk3/device/cid";
              }
            }
            else {
              iVar6 = access("/tmp/nv/bluetooth_tmp_mac_addr",0);
              pFVar3 = _stderr;
              pFVar2 = _stdout;
              if ((iVar6 != 0) || (param4 == 0xb2)) {
                lVar9 = syscall(0xb2);
                iVar6 = fprintf(pFVar3,"[%s-E] %04d not find addr file type:0x%x%s","goc1pwd",
                                (int)lVar9,param4,"\n");
                iVar6 = driver_get_log_level(iVar6);
                if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
                  memset(acStack_268,0,0x200);
                  local_2d0 = 0;
                  uStack_2c8 = 0;
                  local_2c0 = local_2c0 & 0xffffffff00000000;
                  gettimeofday(&local_338,(__timezone_ptr_t)0x0);
                  ptVar10 = localtime(&local_338.tv_sec);
                  strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar10);
                  _Var4 = local_338.tv_usec;
                  lVar9 = syscall(0xb2);
                  lVar11 = syscall(0xb2);
                  snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %snot find addr file type:0x%x",
                           (char *)&local_2d0,_Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :",param4);
                  (*func_printf_file)(acStack_268);
                }
                tVar13 = time((time_t *)0x0);
                pFVar2 = _stdout;
                if (DAT_00481150 == 0) {
                  DAT_00481150 = tVar13;
                }
                DAT_00481158 = DAT_00481158 + 1;
                if (tVar13 - DAT_00481150 < 1) {
                  return;
                }
                lVar11 = syscall(0xb2);
                lVar9 = 0;
                if (tVar13 - DAT_00481150 != 0) {
                  lVar9 = DAT_00481158 / (tVar13 - DAT_00481150);
                }
                iVar6 = fprintf(pFVar2,"[%s-D] %04d %s %ld B/s len:%d%s","goc1pwd",(int)lVar11,
                                "machinenocid",lVar9,1,"\n");
                iVar6 = driver_get_log_level(iVar6);
                if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
                  memset(acStack_268,0,0x200);
                  local_2d0 = 0;
                  uStack_2c8 = 0;
                  local_2c0 = local_2c0 & 0xffffffff00000000;
                  gettimeofday(&local_338,(__timezone_ptr_t)0x0);
                  ptVar10 = localtime(&local_338.tv_sec);
                  strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar10);
                  _Var4 = local_338.tv_usec;
                  lVar11 = syscall(0xb2);
                  lVar14 = syscall(0xb2);
                  lVar9 = 0;
                  if (tVar13 - DAT_00481150 != 0) {
                    lVar9 = DAT_00481158 / (tVar13 - DAT_00481150);
                  }
                  snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %s%s %ld B/s len:%d",
                           (char *)&local_2d0,_Var4 / 1000,(int)lVar11,(int)lVar14,"goc  :",
                           "machinenocid",lVar9,1);
                  (*func_printf_file)(acStack_268);
                }
                DAT_00481150 = tVar13;
                DAT_00481158 = 0;
                return;
              }
              lVar9 = syscall(0xb2);
              iVar6 = fprintf(pFVar2,"[%s-D] %04d find addr file 4%s","goc1pwd",(int)lVar9,"\n");
              iVar6 = driver_get_log_level(iVar6);
              if (1 < iVar6) {
                FUN_0016af1c(&func_printf_file);
                return;
              }
              __file = "/tmp/nv/bluetooth_tmp_mac_addr";
            }
          }
        }
      }
      iVar6 = open(__file,0);
      pFVar2 = _stderr;
      if (iVar6 == -1) {
        lVar9 = syscall(0xb2);
        iVar8 = fprintf(pFVar2,"[%s-E] %04d open file error7\n%s","goc1pwd",(int)lVar9,"");
        iVar8 = driver_get_log_level(iVar8);
        if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_2d0 = 0;
          uStack_2c8 = 0;
          local_2c0 = local_2c0 & 0xffffffff00000000;
          gettimeofday(&local_338,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_338.tv_sec);
          strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar10);
          _Var4 = local_338.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sopen file error7\n",(char *)&local_2d0,
                   _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_268);
        }
      }
      read(iVar6,acStack_69 + 1,100);
      close(iVar6);
      sVar12 = strlen(acStack_69 + 1);
      pFVar2 = _stderr;
      iVar6 = (int)sVar12;
      if (iVar6 - 2U < 0x59) {
        if (acStack_69[iVar6] == '\n') {
          acStack_69[iVar6] = '\0';
        }
        if (DAT_00481070 == '\0') {
          strcpy(&DAT_00481070,acStack_69 + 1);
          sVar12 = strlen(&DAT_00481070);
          pFVar2 = _stderr;
          iVar6 = (int)sVar12;
          if (0x58 < iVar6 - 2U) {
            lVar9 = syscall(0xb2);
            iVar8 = fprintf(pFVar2,"[%s-E] %04d cid len:%d%s","goc1pwd",(int)lVar9,iVar6,"\n");
            iVar8 = driver_get_log_level(iVar8);
            if (iVar8 < 1) {
              return;
            }
            if (func_printf_file == (code *)0x0) {
              return;
            }
            memset(acStack_268,0,0x200);
            local_2d0 = 0;
            uStack_2c8 = 0;
            local_2c0 = local_2c0 & 0xffffffff00000000;
            gettimeofday(&local_338,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_338.tv_sec);
            strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar10);
            _Var4 = local_338.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %scid len:%d",(char *)&local_2d0,
                     _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :",iVar6);
            (*func_printf_file)(acStack_268);
            return;
          }
          memcpy(&DAT_004810d8,&DAT_00481070,(long)iVar6);
        }
        sVar12 = strlen(&DAT_004810d8);
        if (*(char *)(sVar12 + 0x4810d7) == '\n') {
          *(undefined1 *)(sVar12 + 0x4810d7) = 0;
        }
        sVar12 = strlen(acStack_69 + 1);
        pFVar2 = _stderr;
        if (sVar12 < 8) {
          lVar9 = syscall(0xb2);
          iVar6 = fprintf(pFVar2,"[%s-E] %04d addr id too small%s","goc1pwd",(int)lVar9,"\n");
          iVar6 = driver_get_log_level(iVar6);
          if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
            memset(acStack_268,0,0x200);
            local_2d0 = 0;
            uStack_2c8 = 0;
            local_2c0 = local_2c0 & 0xffffffff00000000;
            gettimeofday(&local_338,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_338.tv_sec);
            strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar10);
            _Var4 = local_338.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %saddr id too small",(char *)&local_2d0,
                     _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_268);
          }
        }
      }
      else {
        lVar9 = syscall(0xb2);
        iVar8 = fprintf(pFVar2,"[%s-E] %04d _addr_cid len:%d%s","goc1pwd",(int)lVar9,iVar6,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_2d0 = 0;
          uStack_2c8 = 0;
          local_2c0 = local_2c0 & 0xffffffff00000000;
          gettimeofday(&local_338,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_338.tv_sec);
          strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar10);
          _Var4 = local_338.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %s_addr_cid len:%d",(char *)&local_2d0,
                   _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :",iVar6);
          (*func_printf_file)(acStack_268);
        }
      }
    }
  }
  return;
}

