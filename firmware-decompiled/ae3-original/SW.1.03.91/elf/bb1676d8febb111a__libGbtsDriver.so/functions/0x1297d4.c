// 功能：功能未能确认；可见对 get_enc_pwdtype、syscall 的调用。
// rea decompile_all
// name: FUN_001297d4
// address: 0x1297d4
// body: available
// range: 0x1297d4-0x12e003 inclusive
// range: 0x12e220-0x12f3db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12e000 to 0x15178c FUN_0015178c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001297d4(int param_1)

{
  byte bVar1;
  bool bVar2;
  FILE *pFVar3;
  FILE *pFVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  __suseconds_t _Var8;
  char cVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  tm *ptVar15;
  long lVar16;
  size_t sVar17;
  ulong uVar18;
  char *__file;
  time_t tVar19;
  long lVar20;
  timeval local_360;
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
  char acStack_2d2 [2];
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
  ushort local_268;
  undefined1 local_266;
  char acStack_69 [21];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  uVar10 = get_enc_pwdtype();
  pFVar3 = _stdout;
  lVar14 = syscall(0xb2);
  iVar11 = fprintf(pFVar3,"[%s-D] %04d +++++++++++machineid++++++++++:0x%x%s","gocpwd",(int)lVar14,
                   uVar10,"\n");
  iVar11 = driver_get_log_level(iVar11);
  if ((1 < iVar11) && (func_printf_file != (code *)0x0)) {
    memset(&local_268,0,0x200);
    local_2d0 = 0;
    uStack_2c8 = 0;
    local_2c0 = local_2c0 & 0xffffffff00000000;
    gettimeofday(&local_338,(__timezone_ptr_t)0x0);
    ptVar15 = localtime(&local_338.tv_sec);
    strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
    _Var8 = local_338.tv_usec;
    lVar14 = syscall(0xb2);
    lVar16 = syscall(0xb2);
    snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %s+++++++++++machineid++++++++++:0x%x",
             (char *)&local_2d0,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",uVar10);
    (*func_printf_file)(&local_268);
  }
  iVar11 = get_enc_pwdtype();
  pFVar3 = _stderr;
  if (0x100 < iVar11) {
    get_enc_pwdtype();
    get_main_serial_no();
    return;
  }
  if (uVar10 == 0xae || uVar10 == 0xa9) {
    lVar14 = syscall(0xb2);
    iVar11 = fprintf(pFVar3,"[%s-E] %04d no sn xdsn%s","gocpwd",(int)lVar14,"\n");
    iVar11 = driver_get_log_level(iVar11);
    if (iVar11 < 1) {
      return;
    }
    if (func_printf_file == (code *)0x0) {
      return;
    }
    memset(&local_268,0,0x200);
    local_2d0 = 0;
    uStack_2c8 = 0;
    local_2c0 = local_2c0 & 0xffffffff00000000;
    gettimeofday(&local_338,(__timezone_ptr_t)0x0);
    ptVar15 = localtime(&local_338.tv_sec);
    strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
    lVar14 = syscall(0xb2);
    lVar16 = syscall(0xb2);
    snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sno sn xdsn",(char *)&local_2d0,
             local_338.tv_usec / 1000,(int)lVar14,(int)lVar16,"goc  :");
    (*func_printf_file)(&local_268);
    return;
  }
  if (uVar10 == 0xbc) {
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
    iVar11 = 0;
    while( true ) {
      if ((DAT_0047f7f8 != '\0') || ((param_1 != 0 && (param_1 == 0 || param_1 <= iVar11))))
      goto LAB_0012cd34;
      iVar11 = iVar11 + 1;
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
      MTK_GetChipID(&local_2d0);
      pFVar3 = _stderr;
      if ((char)local_2d0 != '\0') break;
      lVar14 = syscall(0xb2);
      iVar13 = fprintf(pFVar3,"[%s-E] %04d no sn mtk%s","gocpwd",(int)lVar14,"\n");
      iVar13 = driver_get_log_level(iVar13);
      if ((0 < iVar13) && (func_printf_file != (code *)0x0)) {
        memset(&local_268,0,0x200);
        local_338.tv_sec = 0;
        local_338.tv_usec = 0;
        local_328 = local_328 & 0xffffffff00000000;
        gettimeofday(&local_350,(__timezone_ptr_t)0x0);
        ptVar15 = localtime(&local_350.tv_sec);
        strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
        _Var8 = local_350.tv_usec;
        lVar14 = syscall(0xb2);
        lVar16 = syscall(0xb2);
        snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sno sn mtk",(char *)&local_338,
                 _Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
        (*func_printf_file)(&local_268);
      }
      usleep(500000);
    }
    sVar17 = strlen((char *)&local_2d0);
    if (*(char *)((long)&local_2d0 + (sVar17 - 1)) == '\n') {
      *(char *)((long)&local_2d0 + (sVar17 - 1)) = '\0';
    }
    strcpy(&DAT_0047f7f8,(char *)&local_2d0);
    pFVar3 = _stdout;
    lVar14 = syscall(0xb2);
    iVar11 = fprintf(pFVar3,"[%s-D] %04d --->MTK chip:%s%s","gocpwd",(int)lVar14,&DAT_0047f7f8,"\n")
    ;
    iVar11 = driver_get_log_level(iVar11);
    if ((1 < iVar11) && (func_printf_file != (code *)0x0)) {
      memset(&local_268,0,0x200);
      local_338.tv_sec = 0;
      local_338.tv_usec = 0;
      local_328 = local_328 & 0xffffffff00000000;
      gettimeofday(&local_350,(__timezone_ptr_t)0x0);
      ptVar15 = localtime(&local_350.tv_sec);
      strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
      _Var8 = local_350.tv_usec;
      lVar14 = syscall(0xb2);
      lVar16 = syscall(0xb2);
      snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %s--->MTK chip:%s",(char *)&local_338,
               _Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",&DAT_0047f7f8);
      (*func_printf_file)(&local_268);
    }
  }
  else if (uVar10 == 0xaa) {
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
    iVar11 = 0;
    while ((iVar13 = FUN_0011c958(&local_2d0,&DAT_0047f7f8), iVar13 == 0 &&
           ((param_1 == 0 || (param_1 != 0 && iVar11 < param_1))))) {
      iVar11 = iVar11 + 1;
      FUN_0011d3a4(&local_2d0);
      if ((char)local_2d0 == '\0') {
        tVar19 = time((time_t *)0x0);
        pFVar3 = _stdout;
        if (DAT_0047f860 == 0) {
          DAT_0047f860 = tVar19;
        }
        if (0 < tVar19 - DAT_0047f860) {
          lVar16 = syscall(0xb2);
          lVar14 = 0;
          if (tVar19 - DAT_0047f860 != 0) {
            lVar14 = DAT_0047f868 / (tVar19 - DAT_0047f860);
          }
          iVar13 = fprintf(pFVar3,"[%s-D] %04d %s %ld B/s len:%d%s","gocpwd",(int)lVar16,"nosn",
                           lVar14,0,"\n");
          iVar13 = driver_get_log_level(iVar13);
          if ((1 < iVar13) && (func_printf_file != (code *)0x0)) {
            memset(&local_268,0,0x200);
            local_338.tv_sec = 0;
            local_338.tv_usec = 0;
            local_328 = local_328 & 0xffffffff00000000;
            gettimeofday(&local_350,(__timezone_ptr_t)0x0);
            ptVar15 = localtime(&local_350.tv_sec);
            strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
            _Var8 = local_350.tv_usec;
            lVar16 = syscall(0xb2);
            lVar20 = syscall(0xb2);
            lVar14 = 0;
            if (tVar19 - DAT_0047f860 != 0) {
              lVar14 = DAT_0047f868 / (tVar19 - DAT_0047f860);
            }
            snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %s%s %ld B/s len:%d",
                     (char *)&local_338,_Var8 / 1000,(int)lVar16,(int)lVar20,"goc  :","nosn",lVar14,
                     0);
            (*func_printf_file)(&local_268);
          }
          DAT_0047f868 = 0;
          DAT_0047f860 = tVar19;
        }
      }
      else {
        sVar17 = strlen((char *)&local_2d0);
        if (*(char *)((long)&local_2d0 + (sVar17 - 1)) == '\n') {
          *(char *)((long)&local_2d0 + (sVar17 - 1)) = '\0';
        }
        FUN_0011bae8(&local_2d0);
        pFVar3 = _stdout;
        lVar14 = syscall(0xb2);
        iVar13 = fprintf(pFVar3,"[%s-D] %04d --->xdsn:%s%s","gocpwd",(int)lVar14,(char *)&local_2d0,
                         "\n");
        iVar13 = driver_get_log_level(iVar13);
        if ((1 < iVar13) && (func_printf_file != (code *)0x0)) {
          memset(&local_268,0,0x200);
          local_338.tv_sec = 0;
          local_338.tv_usec = 0;
          local_328 = local_328 & 0xffffffff00000000;
          gettimeofday(&local_350,(__timezone_ptr_t)0x0);
          ptVar15 = localtime(&local_350.tv_sec);
          strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
          _Var8 = local_350.tv_usec;
          lVar14 = syscall(0xb2);
          lVar16 = syscall(0xb2);
          snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %s--->xdsn:%s",(char *)&local_338,
                   _Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",(char *)&local_2d0);
          (*func_printf_file)(&local_268);
        }
      }
      usleep(500000);
    }
  }
  else if (uVar10 == 0xb0) {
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
    iVar11 = 0;
    while( true ) {
      if ((DAT_0047f7f8 != '\0') || ((param_1 != 0 && (param_1 == 0 || param_1 <= iVar11))))
      goto LAB_0012cd34;
      iVar11 = iVar11 + 1;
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
      FUN_0011bb80(&local_2d0);
      pFVar3 = _stderr;
      if ((char)local_2d0 != '\0') break;
      lVar14 = syscall(0xb2);
      iVar13 = fprintf(pFVar3,"[%s-E] %04d no sn rk%s","gocpwd",(int)lVar14,"\n");
      iVar13 = driver_get_log_level(iVar13);
      if ((0 < iVar13) && (func_printf_file != (code *)0x0)) {
        memset(&local_268,0,0x200);
        local_338.tv_sec = 0;
        local_338.tv_usec = 0;
        local_328 = local_328 & 0xffffffff00000000;
        gettimeofday(&local_350,(__timezone_ptr_t)0x0);
        ptVar15 = localtime(&local_350.tv_sec);
        strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
        _Var8 = local_350.tv_usec;
        lVar14 = syscall(0xb2);
        lVar16 = syscall(0xb2);
        snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sno sn rk",(char *)&local_338,
                 _Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
        (*func_printf_file)(&local_268);
      }
      usleep(500000);
    }
    sVar17 = strlen((char *)&local_2d0);
    if (*(char *)((long)&local_2d0 + (sVar17 - 1)) == '\n') {
      *(char *)((long)&local_2d0 + (sVar17 - 1)) = '\0';
    }
    strcpy(&DAT_0047f7f8,(char *)&local_2d0);
    pFVar3 = _stdout;
    lVar14 = syscall(0xb2);
    iVar11 = fprintf(pFVar3,"[%s-D] %04d --->rk serialno:%s%s","gocpwd",(int)lVar14,&DAT_0047f7f8,
                     "\n");
    iVar11 = driver_get_log_level(iVar11);
    if ((1 < iVar11) && (func_printf_file != (code *)0x0)) {
      memset(&local_268,0,0x200);
      local_338.tv_sec = 0;
      local_338.tv_usec = 0;
      local_328 = local_328 & 0xffffffff00000000;
      gettimeofday(&local_350,(__timezone_ptr_t)0x0);
      ptVar15 = localtime(&local_350.tv_sec);
      strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
      _Var8 = local_350.tv_usec;
      lVar14 = syscall(0xb2);
      lVar16 = syscall(0xb2);
      snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %s--->rk serialno:%s",(char *)&local_338,
               _Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",&DAT_0047f7f8);
      (*func_printf_file)(&local_268);
    }
  }
  else if (uVar10 == 0xb1 || uVar10 == 0xc2) {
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
    iVar11 = 0;
    while ((pFVar3 = _stderr, DAT_0047f7f8 == '\0' &&
           ((param_1 == 0 || (param_1 != 0 && iVar11 < param_1))))) {
      iVar11 = iVar11 + 1;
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
      lVar14 = syscall(0xb2);
      iVar13 = fprintf(pFVar3,"[%s-E] %04d no sn serialno:%s%s","gocpwd",(int)lVar14,
                       (char *)&local_2d0,"\n");
      iVar13 = driver_get_log_level(iVar13);
      if ((0 < iVar13) && (func_printf_file != (code *)0x0)) {
        memset(&local_268,0,0x200);
        local_338.tv_sec = 0;
        local_338.tv_usec = 0;
        local_328 = local_328 & 0xffffffff00000000;
        gettimeofday(&local_350,(__timezone_ptr_t)0x0);
        ptVar15 = localtime(&local_350.tv_sec);
        strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
        _Var8 = local_350.tv_usec;
        lVar14 = syscall(0xb2);
        lVar16 = syscall(0xb2);
        snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sno sn serialno:%s",(char *)&local_338,
                 _Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",(char *)&local_2d0);
        (*func_printf_file)(&local_268);
      }
      usleep(500000);
    }
  }
  else {
    if (uVar10 == 0xb2 || uVar10 == 0xc0) {
      lVar14 = syscall(0xb2);
      iVar11 = fprintf(pFVar3,"[%s-E] %04d no sn chery%s","gocpwd",(int)lVar14,"\n");
      iVar11 = driver_get_log_level(iVar11);
      if (iVar11 < 1) {
        return;
      }
      if (func_printf_file == (code *)0x0) {
        return;
      }
      memset(&local_268,0,0x200);
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      gettimeofday(&local_338,(__timezone_ptr_t)0x0);
      ptVar15 = localtime(&local_338.tv_sec);
      strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
      lVar14 = syscall(0xb2);
      lVar16 = syscall(0xb2);
      snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sno sn chery",(char *)&local_2d0,
               local_338.tv_usec / 1000,(int)lVar14,(int)lVar16,"goc  :");
      (*func_printf_file)(&local_268);
      return;
    }
    if (uVar10 == 0xb3) {
      lVar14 = syscall(0xb2);
      iVar11 = fprintf(pFVar3,"[%s-E] %04d no sn henchen%s","gocpwd",(int)lVar14,"\n");
      iVar11 = driver_get_log_level(iVar11);
      if (iVar11 < 1) {
        return;
      }
      if (func_printf_file == (code *)0x0) {
        return;
      }
      memset(&local_268,0,0x200);
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      gettimeofday(&local_338,(__timezone_ptr_t)0x0);
      ptVar15 = localtime(&local_338.tv_sec);
      strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
      lVar14 = syscall(0xb2);
      lVar16 = syscall(0xb2);
      snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sno sn henchen",(char *)&local_2d0,
               local_338.tv_usec / 1000,(int)lVar14,(int)lVar16,"goc  :");
      (*func_printf_file)(&local_268);
      return;
    }
    if (uVar10 == 0xb4) {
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
      iVar11 = 0;
LAB_0012ae84:
      if ((DAT_0047f7f8 == '\0') && ((param_1 == 0 || (param_1 != 0 && iVar11 < param_1)))) {
        iVar11 = iVar11 + 1;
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
        iVar13 = open("/proc/chipid",0);
        pFVar3 = _stderr;
        if (iVar13 == -1) {
          lVar14 = syscall(0xb2);
          iVar12 = fprintf(pFVar3,"[%s-E] %04d open file chip id error7\n%s","gocpwd",(int)lVar14,""
                          );
          iVar12 = driver_get_log_level(iVar12);
          if ((0 < iVar12) && (func_printf_file != (code *)0x0)) {
            memset(&local_268,0,0x200);
            local_338.tv_sec = 0;
            local_338.tv_usec = 0;
            local_328 = local_328 & 0xffffffff00000000;
            gettimeofday(&local_350,(__timezone_ptr_t)0x0);
            ptVar15 = localtime(&local_350.tv_sec);
            strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
            _Var8 = local_350.tv_usec;
            lVar14 = syscall(0xb2);
            lVar16 = syscall(0xb2);
            snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sopen file chip id error7\n",
                     (char *)&local_338,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
            (*func_printf_file)(&local_268);
          }
        }
        read(iVar13,&local_2d0,100);
        close(iVar13);
        pFVar3 = _stderr;
        if ((char)local_2d0 == '\0') goto LAB_0012ad60;
        sVar17 = strlen((char *)&local_2d0);
        if (*(char *)((long)&local_2d0 + (sVar17 - 1)) == '\n') {
          *(char *)((long)&local_2d0 + (sVar17 - 1)) = '\0';
        }
        for (iVar11 = 0; sVar17 = strlen((char *)&local_2d0), pFVar3 = _stderr,
            (ulong)(long)iVar11 < sVar17; iVar11 = iVar11 + 1) {
          cVar9 = acStack_2d2[(long)iVar11 + 2];
          if ((byte)(cVar9 + 0x9fU) < 0x1a) {
            bVar2 = true;
          }
          else if ((byte)(cVar9 + 0xbfU) < 0x1a) {
            bVar2 = true;
          }
          else if ((byte)(cVar9 - 0x30U) < 10) {
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
          if (!bVar2) {
            lVar14 = syscall(0xb2);
            iVar11 = fprintf(pFVar3,"[%s-E] %04d chip id is not letter%s","gocpwd",(int)lVar14,"\n")
            ;
            iVar11 = driver_get_log_level(iVar11);
            if (iVar11 < 1) {
              return;
            }
            if (func_printf_file == (code *)0x0) {
              return;
            }
            memset(&local_268,0,0x200);
            local_338.tv_sec = 0;
            local_338.tv_usec = 0;
            local_328 = local_328 & 0xffffffff00000000;
            gettimeofday(&local_350,(__timezone_ptr_t)0x0);
            ptVar15 = localtime(&local_350.tv_sec);
            strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
            lVar14 = syscall(0xb2);
            lVar16 = syscall(0xb2);
            snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %schip id is not letter",
                     (char *)&local_338,local_350.tv_usec / 1000,(int)lVar14,(int)lVar16,"goc  :");
            (*func_printf_file)(&local_268);
            return;
          }
        }
        strcpy(&DAT_0047f7f8,(char *)&local_2d0);
        pFVar3 = _stdout;
        lVar14 = syscall(0xb2);
        iVar11 = fprintf(pFVar3,"[%s-D] %04d --->ziqi id:%s%s","gocpwd",(int)lVar14,&DAT_0047f7f8,
                         "\n");
        iVar11 = driver_get_log_level(iVar11);
        if ((1 < iVar11) && (func_printf_file != (code *)0x0)) {
          memset(&local_268,0,0x200);
          local_338.tv_sec = 0;
          local_338.tv_usec = 0;
          local_328 = local_328 & 0xffffffff00000000;
          gettimeofday(&local_350,(__timezone_ptr_t)0x0);
          ptVar15 = localtime(&local_350.tv_sec);
          strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
          _Var8 = local_350.tv_usec;
          lVar14 = syscall(0xb2);
          lVar16 = syscall(0xb2);
          snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %s--->ziqi id:%s",(char *)&local_338,
                   _Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",&DAT_0047f7f8);
          (*func_printf_file)(&local_268);
        }
      }
      goto LAB_0012cd34;
    }
    if (uVar10 == 0xb5) {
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
      iVar11 = 0;
      while ((pFVar3 = _stderr, DAT_0047f7f8 == '\0' &&
             ((param_1 == 0 || (param_1 != 0 && iVar11 < param_1))))) {
        iVar11 = iVar11 + 1;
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
        lVar14 = syscall(0xb2);
        iVar13 = fprintf(pFVar3,"[%s-E] %04d no sn boot%s","gocpwd",(int)lVar14,"\n");
        iVar13 = driver_get_log_level(iVar13);
        if ((0 < iVar13) && (func_printf_file != (code *)0x0)) {
          memset(&local_268,0,0x200);
          local_338.tv_sec = 0;
          local_338.tv_usec = 0;
          local_328 = local_328 & 0xffffffff00000000;
          gettimeofday(&local_350,(__timezone_ptr_t)0x0);
          ptVar15 = localtime(&local_350.tv_sec);
          strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
          _Var8 = local_350.tv_usec;
          lVar14 = syscall(0xb2);
          lVar16 = syscall(0xb2);
          snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sno sn boot",(char *)&local_338,
                   _Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
          (*func_printf_file)(&local_268);
        }
        usleep(500000);
      }
    }
    else if (uVar10 == 0xb7 || uVar10 == 0xc3) {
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
      iVar11 = 0;
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              if ((DAT_0047f7f8 != '\0') || ((param_1 != 0 && (param_1 == 0 || param_1 <= iVar11))))
              goto LAB_0012cd34;
              iVar11 = iVar11 + 1;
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
              iVar13 = open("/tmp/uuid",0);
              pFVar3 = _stderr;
              if (iVar13 != -1) break;
              lVar14 = syscall(0xb2);
              iVar13 = fprintf(pFVar3,"[%s-E] %04d open file chip id error8\n%s","gocpwd",
                               (int)lVar14,"");
              iVar13 = driver_get_log_level(iVar13);
              if ((0 < iVar13) && (func_printf_file != (code *)0x0)) {
                memset(&local_268,0,0x200);
                local_350.tv_sec = 0;
                local_350.tv_usec = 0;
                local_340 = 0;
                gettimeofday(&local_360,(__timezone_ptr_t)0x0);
                ptVar15 = localtime(&local_360.tv_sec);
                strftime((char *)&local_350,0x14,"%Y-%m-%d %T",ptVar15);
                _Var8 = local_360.tv_usec;
                lVar14 = syscall(0xb2);
                lVar16 = syscall(0xb2);
                snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sopen file chip id error8\n",
                         (char *)&local_350,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
                (*func_printf_file)(&local_268);
              }
              usleep(500000);
            }
            read(iVar13,&local_338,100);
            close(iVar13);
            pFVar3 = _stderr;
            if ((char)local_338.tv_sec != '\0') break;
            lVar14 = syscall(0xb2);
            iVar13 = fprintf(pFVar3,"[%s-E] %04d chipip no sn%s","gocpwd",(int)lVar14,"\n");
            iVar13 = driver_get_log_level(iVar13);
            if ((0 < iVar13) && (func_printf_file != (code *)0x0)) {
              memset(&local_268,0,0x200);
              local_350.tv_sec = 0;
              local_350.tv_usec = 0;
              local_340 = 0;
              gettimeofday(&local_360,(__timezone_ptr_t)0x0);
              ptVar15 = localtime(&local_360.tv_sec);
              strftime((char *)&local_350,0x14,"%Y-%m-%d %T",ptVar15);
              _Var8 = local_360.tv_usec;
              lVar14 = syscall(0xb2);
              lVar16 = syscall(0xb2);
              snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %schipip no sn",(char *)&local_350
                       ,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
              (*func_printf_file)(&local_268);
            }
            usleep(500000);
          }
          sVar17 = strlen((char *)&local_338);
          if (*(char *)((long)&local_338 + (sVar17 - 1)) == '\n') {
            *(char *)((long)&local_338 + (sVar17 - 1)) = '\0';
          }
          for (iVar13 = 0; sVar17 = strlen((char *)&local_338), pFVar3 = _stderr,
              (ulong)(long)iVar13 < sVar17; iVar13 = iVar13 + 1) {
            cVar9 = acStack_2d2[(long)iVar13 + -0x66];
            if ((byte)(cVar9 + 0x9fU) < 0x1a) {
              bVar2 = true;
            }
            else if ((byte)(cVar9 + 0xbfU) < 0x1a) {
              bVar2 = true;
            }
            else if ((byte)(cVar9 - 0x30U) < 10) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            if (!bVar2) {
              lVar14 = syscall(0xb2);
              iVar11 = fprintf(pFVar3,"[%s-E] %04d chip id is not letter%s","gocpwd",(int)lVar14,
                               "\n");
              iVar11 = driver_get_log_level(iVar11);
              if (iVar11 < 1) {
                return;
              }
              if (func_printf_file == (code *)0x0) {
                return;
              }
              memset(&local_268,0,0x200);
              local_350.tv_sec = 0;
              local_350.tv_usec = 0;
              local_340 = 0;
              gettimeofday(&local_360,(__timezone_ptr_t)0x0);
              ptVar15 = localtime(&local_360.tv_sec);
              strftime((char *)&local_350,0x14,"%Y-%m-%d %T",ptVar15);
              lVar14 = syscall(0xb2);
              lVar16 = syscall(0xb2);
              snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %schip id is not letter",
                       (char *)&local_350,local_360.tv_usec / 1000,(int)lVar14,(int)lVar16,"goc  :")
              ;
              (*func_printf_file)(&local_268);
              return;
            }
          }
          if ((char)local_2d0 != '\0') break;
          strcpy((char *)&local_2d0,(char *)&local_338);
          pFVar3 = _stdout;
          lVar14 = syscall(0xb2);
          iVar13 = fprintf(pFVar3,"[%s-D] %04d read first uuid%s","gocpwd",(int)lVar14,"\n");
          iVar13 = driver_get_log_level(iVar13);
          if ((1 < iVar13) && (func_printf_file != (code *)0x0)) {
            memset(&local_268,0,0x200);
            local_350.tv_sec = 0;
            local_350.tv_usec = 0;
            local_340 = 0;
            gettimeofday(&local_360,(__timezone_ptr_t)0x0);
            ptVar15 = localtime(&local_360.tv_sec);
            strftime((char *)&local_350,0x14,"%Y-%m-%d %T",ptVar15);
            _Var8 = local_360.tv_usec;
            lVar14 = syscall(0xb2);
            lVar16 = syscall(0xb2);
            snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sread first uuid",
                     (char *)&local_350,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
            (*func_printf_file)(&local_268);
          }
          usleep(500000);
        }
        iVar13 = strcmp((char *)&local_2d0,(char *)&local_338);
        pFVar3 = _stdout;
        if (iVar13 == 0) break;
        lVar14 = syscall(0xb2);
        iVar13 = fprintf(pFVar3,"[%s-D] %04d not same uuid first_uuid:%s,second:%s%s","gocpwd",
                         (int)lVar14,(char *)&local_2d0,(char *)&local_338,"\n");
        iVar13 = driver_get_log_level(iVar13);
        if ((1 < iVar13) && (func_printf_file != (code *)0x0)) {
          memset(&local_268,0,0x200);
          local_350.tv_sec = 0;
          local_350.tv_usec = 0;
          local_340 = 0;
          gettimeofday(&local_360,(__timezone_ptr_t)0x0);
          ptVar15 = localtime(&local_360.tv_sec);
          strftime((char *)&local_350,0x14,"%Y-%m-%d %T",ptVar15);
          _Var8 = local_360.tv_usec;
          lVar14 = syscall(0xb2);
          lVar16 = syscall(0xb2);
          snprintf((char *)&local_268,0x1ff,
                   "%s.%ld %04d %04d %snot same uuid first_uuid:%s,second:%s",(char *)&local_350,
                   _Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",(char *)&local_2d0,
                   (char *)&local_338);
          (*func_printf_file)(&local_268);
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
      strcpy(&DAT_0047f7f8,(char *)&local_338);
      pFVar3 = _stdout;
      lVar14 = syscall(0xb2);
      iVar11 = fprintf(pFVar3,"[%s-D] %04d --->chip id:%s%s","gocpwd",(int)lVar14,&DAT_0047f7f8,"\n"
                      );
      iVar11 = driver_get_log_level(iVar11);
      if ((1 < iVar11) && (func_printf_file != (code *)0x0)) {
        memset(&local_268,0,0x200);
        local_350.tv_sec = 0;
        local_350.tv_usec = 0;
        local_340 = 0;
        gettimeofday(&local_360,(__timezone_ptr_t)0x0);
        ptVar15 = localtime(&local_360.tv_sec);
        strftime((char *)&local_350,0x14,"%Y-%m-%d %T",ptVar15);
        lVar14 = syscall(0xb2);
        lVar16 = syscall(0xb2);
        snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %s--->chip id:%s",(char *)&local_350,
                 local_360.tv_usec / 1000,(int)lVar14,(int)lVar16,"goc  :",&DAT_0047f7f8);
        (*func_printf_file)(&local_268);
      }
    }
    else if (uVar10 == 0xb8) {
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
      iVar11 = 0;
      while ((pFVar3 = _stderr, DAT_0047f7f8 == '\0' &&
             ((param_1 == 0 || (param_1 != 0 && iVar11 < param_1))))) {
        iVar11 = iVar11 + 1;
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
        lVar14 = syscall(0xb2);
        iVar13 = fprintf(pFVar3,"[%s-E] %04d no sn ihuid%s","gocpwd",(int)lVar14,"\n");
        iVar13 = driver_get_log_level(iVar13);
        if ((0 < iVar13) && (func_printf_file != (code *)0x0)) {
          memset(&local_268,0,0x200);
          local_338.tv_sec = 0;
          local_338.tv_usec = 0;
          local_328 = local_328 & 0xffffffff00000000;
          gettimeofday(&local_350,(__timezone_ptr_t)0x0);
          ptVar15 = localtime(&local_350.tv_sec);
          strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
          _Var8 = local_350.tv_usec;
          lVar14 = syscall(0xb2);
          lVar16 = syscall(0xb2);
          snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sno sn ihuid",(char *)&local_338,
                   _Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
          (*func_printf_file)(&local_268);
        }
        usleep(500000);
      }
    }
    else {
      if (uVar10 == 0xb9) {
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
        iVar11 = 0;
LAB_0012c100:
        if ((DAT_0047f7f8 == '\0') && ((param_1 == 0 || (param_1 != 0 && iVar11 < param_1)))) {
          iVar11 = iVar11 + 1;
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
          iVar13 = open("/proc/cpuinfo",0);
          pFVar3 = _stderr;
          if (iVar13 == -1) {
            lVar14 = syscall(0xb2);
            iVar12 = fprintf(pFVar3,"[%s-E] %04d open file chip id error7\n%s","gocpwd",(int)lVar14,
                             "");
            iVar12 = driver_get_log_level(iVar12);
            if ((0 < iVar12) && (func_printf_file != (code *)0x0)) {
              memset(&local_268,0,0x200);
              local_338.tv_sec = 0;
              local_338.tv_usec = 0;
              local_328 = local_328 & 0xffffffff00000000;
              gettimeofday(&local_350,(__timezone_ptr_t)0x0);
              ptVar15 = localtime(&local_350.tv_sec);
              strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
              _Var8 = local_350.tv_usec;
              lVar14 = syscall(0xb2);
              lVar16 = syscall(0xb2);
              snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sopen file chip id error7\n",
                       (char *)&local_338,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
              (*func_printf_file)(&local_268);
            }
          }
          read(iVar13,&local_2d0,100);
          close(iVar13);
          pFVar3 = _stderr;
          if ((char)local_2d0 == '\0') goto LAB_0012bfdc;
          sVar17 = strlen((char *)&local_2d0);
          if (*(char *)((long)&local_2d0 + (sVar17 - 1)) == '\n') {
            *(char *)((long)&local_2d0 + (sVar17 - 1)) = '\0';
          }
          for (iVar11 = 0; sVar17 = strlen((char *)&local_2d0), pFVar3 = _stderr,
              (ulong)(long)iVar11 < sVar17; iVar11 = iVar11 + 1) {
            cVar9 = acStack_2d2[(long)iVar11 + 2];
            if ((byte)(cVar9 + 0x9fU) < 0x1a) {
              bVar2 = true;
            }
            else if ((byte)(cVar9 + 0xbfU) < 0x1a) {
              bVar2 = true;
            }
            else if ((byte)(cVar9 - 0x30U) < 10) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            if (!bVar2) {
              lVar14 = syscall(0xb2);
              iVar11 = fprintf(pFVar3,"[%s-E] %04d chip id is not letter%s","gocpwd",(int)lVar14,
                               "\n");
              iVar11 = driver_get_log_level(iVar11);
              if (iVar11 < 1) {
                return;
              }
              if (func_printf_file == (code *)0x0) {
                return;
              }
              memset(&local_268,0,0x200);
              local_338.tv_sec = 0;
              local_338.tv_usec = 0;
              local_328 = local_328 & 0xffffffff00000000;
              gettimeofday(&local_350,(__timezone_ptr_t)0x0);
              ptVar15 = localtime(&local_350.tv_sec);
              strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
              lVar14 = syscall(0xb2);
              lVar16 = syscall(0xb2);
              snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %schip id is not letter",
                       (char *)&local_338,local_350.tv_usec / 1000,(int)lVar14,(int)lVar16,"goc  :")
              ;
              (*func_printf_file)(&local_268);
              return;
            }
          }
          strcpy(&DAT_0047f7f8,(char *)&local_2d0);
          pFVar3 = _stdout;
          lVar14 = syscall(0xb2);
          iVar11 = fprintf(pFVar3,"[%s-D] %04d --->cpuinfo id:%s%s","gocpwd",(int)lVar14,
                           &DAT_0047f7f8,"\n");
          iVar11 = driver_get_log_level(iVar11);
          if ((1 < iVar11) && (func_printf_file != (code *)0x0)) {
            memset(&local_268,0,0x200);
            local_338.tv_sec = 0;
            local_338.tv_usec = 0;
            local_328 = local_328 & 0xffffffff00000000;
            gettimeofday(&local_350,(__timezone_ptr_t)0x0);
            ptVar15 = localtime(&local_350.tv_sec);
            strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
            _Var8 = local_350.tv_usec;
            lVar14 = syscall(0xb2);
            lVar16 = syscall(0xb2);
            snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %s--->cpuinfo id:%s",
                     (char *)&local_338,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",&DAT_0047f7f8)
            ;
            (*func_printf_file)(&local_268);
          }
        }
        goto LAB_0012cd34;
      }
      if (uVar10 == 0xba) {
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
        iVar11 = 0;
        while( true ) {
          if ((DAT_0047f7f8 != '\0') || ((param_1 != 0 && (param_1 == 0 || param_1 <= iVar11))))
          goto LAB_0012cd34;
          iVar11 = iVar11 + 1;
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
          FUN_0011db0c(&local_2d0);
          pFVar3 = _stderr;
          if ((char)local_2d0 != '\0') break;
          lVar14 = syscall(0xb2);
          iVar13 = fprintf(pFVar3,"[%s-E] %04d no sn allwiner%s","gocpwd",(int)lVar14,"\n");
          iVar13 = driver_get_log_level(iVar13);
          if ((0 < iVar13) && (func_printf_file != (code *)0x0)) {
            memset(&local_268,0,0x200);
            local_338.tv_sec = 0;
            local_338.tv_usec = 0;
            local_328 = local_328 & 0xffffffff00000000;
            gettimeofday(&local_350,(__timezone_ptr_t)0x0);
            ptVar15 = localtime(&local_350.tv_sec);
            strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
            _Var8 = local_350.tv_usec;
            lVar14 = syscall(0xb2);
            lVar16 = syscall(0xb2);
            snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sno sn allwiner",(char *)&local_338
                     ,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
            (*func_printf_file)(&local_268);
          }
          usleep(500000);
        }
        sVar17 = strlen((char *)&local_2d0);
        if (*(char *)((long)&local_2d0 + (sVar17 - 1)) == '\n') {
          *(char *)((long)&local_2d0 + (sVar17 - 1)) = '\0';
        }
        strcpy(&DAT_0047f7f8,(char *)&local_2d0);
        pFVar3 = _stdout;
        lVar14 = syscall(0xb2);
        iVar11 = fprintf(pFVar3,"[%s-D] %04d --->allwiner serial:%s%s","gocpwd",(int)lVar14,
                         &DAT_0047f7f8,"\n");
        iVar11 = driver_get_log_level(iVar11);
        if ((1 < iVar11) && (func_printf_file != (code *)0x0)) {
          memset(&local_268,0,0x200);
          local_338.tv_sec = 0;
          local_338.tv_usec = 0;
          local_328 = local_328 & 0xffffffff00000000;
          gettimeofday(&local_350,(__timezone_ptr_t)0x0);
          ptVar15 = localtime(&local_350.tv_sec);
          strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
          _Var8 = local_350.tv_usec;
          lVar14 = syscall(0xb2);
          lVar16 = syscall(0xb2);
          snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %s--->allwiner serial:%s",
                   (char *)&local_338,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",&DAT_0047f7f8);
          (*func_printf_file)(&local_268);
        }
      }
      else if (uVar10 == 0xbb) {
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
        iVar11 = 0;
        while ((pFVar3 = _stderr, DAT_0047f7f8 == '\0' &&
               ((param_1 == 0 || (param_1 != 0 && iVar11 < param_1))))) {
          iVar11 = iVar11 + 1;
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
          lVar14 = syscall(0xb2);
          iVar13 = fprintf(pFVar3,"[%s-E] %04d no sn nvrom%s","gocpwd",(int)lVar14,"\n");
          iVar13 = driver_get_log_level(iVar13);
          if ((0 < iVar13) && (func_printf_file != (code *)0x0)) {
            memset(&local_268,0,0x200);
            local_338.tv_sec = 0;
            local_338.tv_usec = 0;
            local_328 = local_328 & 0xffffffff00000000;
            gettimeofday(&local_350,(__timezone_ptr_t)0x0);
            ptVar15 = localtime(&local_350.tv_sec);
            strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
            _Var8 = local_350.tv_usec;
            lVar14 = syscall(0xb2);
            lVar16 = syscall(0xb2);
            snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sno sn nvrom",(char *)&local_338,
                     _Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
            (*func_printf_file)(&local_268);
          }
          usleep(500000);
        }
      }
      else if (uVar10 == 0xbd) {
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
        iVar11 = 0;
        while ((pFVar3 = _stderr, DAT_0047f7f8 == '\0' &&
               ((param_1 == 0 || (param_1 != 0 && iVar11 < param_1))))) {
          iVar11 = iVar11 + 1;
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
          lVar14 = syscall(0xb2);
          iVar13 = fprintf(pFVar3,"[%s-E] %04d no sn zhanxun%s","gocpwd",(int)lVar14,"\n");
          iVar13 = driver_get_log_level(iVar13);
          if ((0 < iVar13) && (func_printf_file != (code *)0x0)) {
            memset(&local_268,0,0x200);
            local_338.tv_sec = 0;
            local_338.tv_usec = 0;
            local_328 = local_328 & 0xffffffff00000000;
            gettimeofday(&local_350,(__timezone_ptr_t)0x0);
            ptVar15 = localtime(&local_350.tv_sec);
            strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
            _Var8 = local_350.tv_usec;
            lVar14 = syscall(0xb2);
            lVar16 = syscall(0xb2);
            snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sno sn zhanxun",(char *)&local_338,
                     _Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
            (*func_printf_file)(&local_268);
          }
          usleep(500000);
        }
      }
      else if (uVar10 == 0xbe) {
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
        iVar11 = 0;
        while ((pFVar3 = _stderr, DAT_0047f7f8 == '\0' &&
               ((param_1 == 0 || (param_1 != 0 && iVar11 < param_1))))) {
          iVar11 = iVar11 + 1;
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
          lVar14 = syscall(0xb2);
          iVar13 = fprintf(pFVar3,"[%s-E] %04d no gsm serialno:%s%s","gocpwd",(int)lVar14,
                           (char *)&local_2d0,"\n");
          iVar13 = driver_get_log_level(iVar13);
          if ((0 < iVar13) && (func_printf_file != (code *)0x0)) {
            memset(&local_268,0,0x200);
            local_338.tv_sec = 0;
            local_338.tv_usec = 0;
            local_328 = local_328 & 0xffffffff00000000;
            gettimeofday(&local_350,(__timezone_ptr_t)0x0);
            ptVar15 = localtime(&local_350.tv_sec);
            strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
            _Var8 = local_350.tv_usec;
            lVar14 = syscall(0xb2);
            lVar16 = syscall(0xb2);
            snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sno gsm serialno:%s",
                     (char *)&local_338,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",
                     (char *)&local_2d0);
            (*func_printf_file)(&local_268);
          }
          usleep(500000);
        }
      }
      else if (uVar10 == 0xbf) {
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
        iVar11 = 0;
        while ((pFVar3 = _stderr, DAT_0047f7f8 == '\0' &&
               ((param_1 == 0 || (param_1 != 0 && iVar11 < param_1))))) {
          iVar11 = iVar11 + 1;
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
          lVar14 = syscall(0xb2);
          iVar13 = fprintf(pFVar3,"[%s-E] %04d no sn serialno:%s%s","gocpwd",(int)lVar14,
                           (char *)&local_2d0,"\n");
          iVar13 = driver_get_log_level(iVar13);
          if ((0 < iVar13) && (func_printf_file != (code *)0x0)) {
            memset(&local_268,0,0x200);
            local_338.tv_sec = 0;
            local_338.tv_usec = 0;
            local_328 = local_328 & 0xffffffff00000000;
            gettimeofday(&local_350,(__timezone_ptr_t)0x0);
            ptVar15 = localtime(&local_350.tv_sec);
            strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
            _Var8 = local_350.tv_usec;
            lVar14 = syscall(0xb2);
            lVar16 = syscall(0xb2);
            snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sno sn serialno:%s",
                     (char *)&local_338,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",
                     (char *)&local_2d0);
            (*func_printf_file)(&local_268);
          }
          usleep(500000);
        }
      }
      else if (uVar10 == 0xc1) {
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
        iVar11 = 0;
        while ((pFVar3 = _stderr, DAT_0047f7f8 == '\0' &&
               ((param_1 == 0 || (param_1 != 0 && iVar11 < param_1))))) {
          iVar11 = iVar11 + 1;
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
          lVar14 = syscall(0xb2);
          iVar13 = fprintf(pFVar3,"[%s-E] %04d no sn pxdsn:%s%s","gocpwd",(int)lVar14,
                           (char *)&local_2d0,"\n");
          iVar13 = driver_get_log_level(iVar13);
          if ((0 < iVar13) && (func_printf_file != (code *)0x0)) {
            memset(&local_268,0,0x200);
            local_338.tv_sec = 0;
            local_338.tv_usec = 0;
            local_328 = local_328 & 0xffffffff00000000;
            gettimeofday(&local_350,(__timezone_ptr_t)0x0);
            ptVar15 = localtime(&local_350.tv_sec);
            strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
            _Var8 = local_350.tv_usec;
            lVar14 = syscall(0xb2);
            lVar16 = syscall(0xb2);
            snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sno sn pxdsn:%s",(char *)&local_338
                     ,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",(char *)&local_2d0);
            (*func_printf_file)(&local_268);
          }
          usleep(500000);
        }
      }
    }
  }
LAB_0012cd34:
  if (DAT_0047f7f8 != '\0') {
    sVar17 = strlen(&DAT_0047f7f8);
    pFVar3 = _stderr;
    iVar11 = (int)sVar17;
    if (0x58 < iVar11 - 2U) {
      lVar14 = syscall(0xb2);
      iVar13 = fprintf(pFVar3,"[%s-E] %04d cid len:%d%s","gocpwd",(int)lVar14,iVar11,"\n");
      iVar13 = driver_get_log_level(iVar13);
      if (iVar13 < 1) {
        return;
      }
      if (func_printf_file == (code *)0x0) {
        return;
      }
      memset(&local_268,0,0x200);
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      gettimeofday(&local_338,(__timezone_ptr_t)0x0);
      ptVar15 = localtime(&local_338.tv_sec);
      strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
      _Var8 = local_338.tv_usec;
      lVar14 = syscall(0xb2);
      lVar16 = syscall(0xb2);
      snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %scid len:%d",(char *)&local_2d0,
               _Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",iVar11);
      (*func_printf_file)(&local_268);
      return;
    }
    memcpy(&DAT_0047f720,&DAT_0047f7f8,(long)iVar11);
    sVar17 = strlen((char *)&DAT_0047f720);
    if (*(char *)(sVar17 + 0x47f71f) == '\n') {
      *(undefined1 *)(sVar17 + 0x47f71f) = 0;
    }
  }
  iVar11 = get_enc_pwdtype();
  if (iVar11 == 0xb8) {
    local_350.tv_sec = 0;
    local_350.tv_usec = local_350.tv_usec & 0xffffffffffffff00;
    local_360.tv_sec._0_4_ = 0;
    local_360.tv_sec._4_2_ = 0;
    while (pFVar4 = _stderr, pFVar3 = _stdout, (char)local_350.tv_sec == '\0') {
      local_350.tv_sec = 0;
      local_350.tv_usec = local_350.tv_usec & 0xffffffffffffff00;
      lVar14 = syscall(0xb2);
      iVar11 = fprintf(pFVar4,"[%s-E] %04d no sn 8 ro 5%s","gocpwd",(int)lVar14,"\n");
      iVar11 = driver_get_log_level(iVar11);
      if ((0 < iVar11) && (func_printf_file != (code *)0x0)) {
        memset(&local_268,0,0x200);
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = local_2c0 & 0xffffffff00000000;
        gettimeofday(&local_338,(__timezone_ptr_t)0x0);
        ptVar15 = localtime(&local_338.tv_sec);
        strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
        _Var8 = local_338.tv_usec;
        lVar14 = syscall(0xb2);
        lVar16 = syscall(0xb2);
        snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sno sn 8 ro 5",(char *)&local_2d0,
                 _Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
        (*func_printf_file)(&local_268);
      }
      usleep(500000);
    }
    lVar14 = syscall(0xb2);
    iVar11 = fprintf(pFVar3,"[%s-D] %04d str_addr_id:%s%s","gocpwd",(int)lVar14,(char *)&local_350,
                     "\n");
    iVar11 = driver_get_log_level(iVar11);
    if ((1 < iVar11) && (func_printf_file != (code *)0x0)) {
      memset(&local_268,0,0x200);
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      gettimeofday(&local_338,(__timezone_ptr_t)0x0);
      ptVar15 = localtime(&local_338.tv_sec);
      strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
      _Var8 = local_338.tv_usec;
      lVar14 = syscall(0xb2);
      lVar16 = syscall(0xb2);
      snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sstr_addr_id:%s",(char *)&local_2d0,
               _Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",(char *)&local_350);
      (*func_printf_file)(&local_268);
    }
    for (iVar11 = 0; pFVar3 = _stdout, iVar11 < 4; iVar11 = iVar11 + 1) {
      sVar17 = strlen((char *)&local_350);
      iVar13 = (int)sVar17;
      bVar1 = acStack_2d2[(long)(iVar13 + -2) + -0x7e];
      if ((byte)(bVar1 + 0x9f) < 6) {
        bVar2 = true;
      }
      else if ((byte)(bVar1 + 0xbf) < 6) {
        bVar2 = true;
      }
      else if ((byte)(bVar1 - 0x30) < 10) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        cVar9 = acStack_2d2[(long)(iVar13 + -1) + -0x7e];
        if ((byte)(cVar9 + 0x9fU) < 6) {
          bVar2 = true;
        }
        else if ((byte)(cVar9 + 0xbfU) < 6) {
          bVar2 = true;
        }
        else if ((byte)(cVar9 - 0x30U) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (!bVar2) goto LAB_0012d22c;
        uVar18 = strtoul(acStack_2d2 + (long)iVar13 + -0x80,(char **)0x0,0x10);
        *(char *)((long)&local_360.tv_sec + (long)iVar11) = (char)uVar18;
      }
      else {
LAB_0012d22c:
        if ((byte)(bVar1 + 0x9f) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar1 + 0xbf) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar1 - 0x30) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          local_266 = 0;
          local_268 = (ushort)bVar1;
          uVar18 = strtoul((char *)&local_268,(char **)0x0,0x10);
          *(char *)((long)&local_360.tv_sec + (long)iVar11) = (char)(((uint)uVar18 & 0xf) << 4);
        }
        else {
          *(byte *)((long)&local_360.tv_sec + (long)iVar11) = (bVar1 % 10) * '\x10';
        }
        bVar1 = acStack_2d2[(long)(iVar13 + -1) + -0x7e];
        if ((byte)(bVar1 + 0x9f) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar1 + 0xbf) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar1 - 0x30) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          local_266 = 0;
          local_268 = (ushort)bVar1;
          uVar18 = strtoul((char *)&local_268,(char **)0x0,0x10);
          *(char *)((long)&local_360.tv_sec + (long)iVar11) =
               (char)uVar18 + *(char *)((long)&local_360.tv_sec + (long)iVar11);
        }
        else {
          *(byte *)((long)&local_360.tv_sec + (long)iVar11) =
               bVar1 % 10 + *(char *)((long)&local_360.tv_sec + (long)iVar11);
        }
      }
      acStack_2d2[(long)iVar13 + -0x80] = '\0';
    }
    g_serverBt_addr = 2;
    DAT_0047e9e1 = 0xd;
    DAT_0047e9e2 = local_360.tv_sec._3_1_;
    DAT_0047e9e3 = local_360.tv_sec._2_1_;
    DAT_0047e9e4 = local_360.tv_sec._1_1_;
    DAT_0047e9e5 = (byte)local_360.tv_sec;
    lVar14 = syscall(0xb2);
    iVar11 = fprintf(pFVar3,
                     "[%s-D] %04d sn local address 3:%02x %02x %02x %02x %02x %02x %02x %02x %s",
                     "gocpwd",(int)lVar14,(uint)g_serverBt_addr,(uint)DAT_0047e9e1,
                     (uint)DAT_0047e9e2,(uint)DAT_0047e9e3,(uint)DAT_0047e9e4,(uint)DAT_0047e9e5,
                     (uint)DAT_0047e9e6,(uint)DAT_0047e9e7,"\n");
    iVar11 = driver_get_log_level(iVar11);
    if ((1 < iVar11) && (func_printf_file != (code *)0x0)) {
      memset(&local_268,0,0x200);
      local_2d0 = 0;
      uStack_2c8 = 0;
      local_2c0 = local_2c0 & 0xffffffff00000000;
      gettimeofday(&local_338,(__timezone_ptr_t)0x0);
      ptVar15 = localtime(&local_338.tv_sec);
      strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
      _Var8 = local_338.tv_usec;
      lVar14 = syscall(0xb2);
      lVar16 = syscall(0xb2);
      snprintf((char *)&local_268,0x1ff,
               "%s.%ld %04d %04d %ssn local address 3:%02x %02x %02x %02x %02x %02x %02x %02x ",
               (char *)&local_2d0,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",
               (uint)g_serverBt_addr,(uint)DAT_0047e9e1,(uint)DAT_0047e9e2,(uint)DAT_0047e9e3,
               (uint)DAT_0047e9e4,(uint)DAT_0047e9e5,(uint)DAT_0047e9e6,(uint)DAT_0047e9e7);
      (*func_printf_file)(&local_268);
    }
  }
  else {
    cVar9 = is_has_mmc_cid();
    if ((cVar9 == '\0') && (iVar11 = get_enc_pwdtype(), pFVar3 = _stderr, iVar11 == 0xc2)) {
      lVar14 = syscall(0xb2);
      iVar11 = fprintf(pFVar3,"[%s-E] %04d not found mmc xxx%s","gocpwd",(int)lVar14,"\n");
      iVar11 = driver_get_log_level(iVar11);
      if ((0 < iVar11) && (func_printf_file != (code *)0x0)) {
        memset(&local_268,0,0x200);
        local_2d0 = 0;
        uStack_2c8 = 0;
        local_2c0 = local_2c0 & 0xffffffff00000000;
        gettimeofday(&local_338,(__timezone_ptr_t)0x0);
        ptVar15 = localtime(&local_338.tv_sec);
        strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
        _Var8 = local_338.tv_usec;
        lVar14 = syscall(0xb2);
        lVar16 = syscall(0xb2);
        snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %snot found mmc xxx",(char *)&local_2d0,
                 _Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
        (*func_printf_file)(&local_268);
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
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      uStack_10 = 0;
      local_8 = 0;
      if ((DAT_0047e9d8 == 0xff || DAT_0047e9d8 == 0) &&
         (iVar11 = access("/sys/block/mmcblk0/device/cid",0), pFVar3 = _stdout, iVar11 == 0)) {
        lVar14 = syscall(0xb2);
        iVar11 = fprintf(pFVar3,"[%s-D] %04d get find addr file%s","gocpwd",(int)lVar14,"\n");
        iVar11 = driver_get_log_level(iVar11);
        if (iVar11 < 2) {
          __file = "/sys/block/mmcblk0/device/cid";
        }
        else if (func_printf_file == (code *)0x0) {
          __file = "/sys/block/mmcblk0/device/cid";
        }
        else {
          memset(&local_268,0,0x200);
          local_2d0 = 0;
          uStack_2c8 = 0;
          local_2c0 = local_2c0 & 0xffffffff00000000;
          gettimeofday(&local_338,(__timezone_ptr_t)0x0);
          ptVar15 = localtime(&local_338.tv_sec);
          strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
          _Var8 = local_338.tv_usec;
          lVar14 = syscall(0xb2);
          lVar16 = syscall(0xb2);
          snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sget find addr file",
                   (char *)&local_2d0,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
          (*func_printf_file)(&local_268);
          __file = "/sys/block/mmcblk0/device/cid";
        }
      }
      else if ((DAT_0047e9d8 == 0xff || DAT_0047e9d8 == 1) &&
              (iVar11 = access("/sys/block/mmcblk1/device/cid",0), pFVar3 = _stdout, iVar11 == 0)) {
        lVar14 = syscall(0xb2);
        iVar11 = fprintf(pFVar3,"[%s-D] %04d find addr file 1%s","gocpwd",(int)lVar14,"\n");
        iVar11 = driver_get_log_level(iVar11);
        if (iVar11 < 2) {
          __file = "/sys/block/mmcblk1/device/cid";
        }
        else if (func_printf_file == (code *)0x0) {
          __file = "/sys/block/mmcblk1/device/cid";
        }
        else {
          memset(&local_268,0,0x200);
          local_2d0 = 0;
          uStack_2c8 = 0;
          local_2c0 = local_2c0 & 0xffffffff00000000;
          gettimeofday(&local_338,(__timezone_ptr_t)0x0);
          ptVar15 = localtime(&local_338.tv_sec);
          strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
          _Var8 = local_338.tv_usec;
          lVar14 = syscall(0xb2);
          lVar16 = syscall(0xb2);
          snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sfind addr file 1",(char *)&local_2d0
                   ,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
          (*func_printf_file)(&local_268);
          __file = "/sys/block/mmcblk1/device/cid";
        }
      }
      else if ((DAT_0047e9d8 == 0xff || DAT_0047e9d8 == 2) &&
              (iVar11 = access("/sys/block/mmcblk2/device/cid",0), pFVar3 = _stdout, iVar11 == 0)) {
        lVar14 = syscall(0xb2);
        iVar11 = fprintf(pFVar3,"[%s-D] %04d find addr file 2%s","gocpwd",(int)lVar14,"\n");
        iVar11 = driver_get_log_level(iVar11);
        if (iVar11 < 2) {
          __file = "/sys/block/mmcblk2/device/cid";
        }
        else if (func_printf_file == (code *)0x0) {
          __file = "/sys/block/mmcblk2/device/cid";
        }
        else {
          memset(&local_268,0,0x200);
          local_2d0 = 0;
          uStack_2c8 = 0;
          local_2c0 = local_2c0 & 0xffffffff00000000;
          gettimeofday(&local_338,(__timezone_ptr_t)0x0);
          ptVar15 = localtime(&local_338.tv_sec);
          strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
          _Var8 = local_338.tv_usec;
          lVar14 = syscall(0xb2);
          lVar16 = syscall(0xb2);
          snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sfind addr file 2",(char *)&local_2d0
                   ,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
          (*func_printf_file)(&local_268);
          __file = "/sys/block/mmcblk2/device/cid";
        }
      }
      else if ((DAT_0047e9d8 == 0xff || DAT_0047e9d8 == 3) &&
              (iVar11 = access("/sys/block/mmcblk3/device/cid",0), pFVar3 = _stdout, iVar11 == 0)) {
        lVar14 = syscall(0xb2);
        iVar11 = fprintf(pFVar3,"[%s-D] %04d find addr file 3%s","gocpwd",(int)lVar14,"\n");
        iVar11 = driver_get_log_level(iVar11);
        if (iVar11 < 2) {
          __file = "/sys/block/mmcblk3/device/cid";
        }
        else if (func_printf_file == (code *)0x0) {
          __file = "/sys/block/mmcblk3/device/cid";
        }
        else {
          memset(&local_268,0,0x200);
          local_2d0 = 0;
          uStack_2c8 = 0;
          local_2c0 = local_2c0 & 0xffffffff00000000;
          gettimeofday(&local_338,(__timezone_ptr_t)0x0);
          ptVar15 = localtime(&local_338.tv_sec);
          strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
          _Var8 = local_338.tv_usec;
          lVar14 = syscall(0xb2);
          lVar16 = syscall(0xb2);
          snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sfind addr file 3",(char *)&local_2d0
                   ,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
          (*func_printf_file)(&local_268);
          __file = "/sys/block/mmcblk3/device/cid";
        }
      }
      else {
        iVar11 = access("/tmp/nv/bluetooth_tmp_mac_addr",0);
        if ((iVar11 != 0) || (iVar11 = get_enc_pwdtype(), pFVar3 = _stdout, iVar11 == 0xb2)) {
          pFVar3 = _stderr;
          lVar14 = syscall(0xb2);
          uVar10 = get_enc_pwdtype();
          iVar11 = fprintf(pFVar3,"[%s-E] %04d not find addr file type:0x%x%s","gocpwd",(int)lVar14,
                           uVar10,"\n");
          iVar11 = driver_get_log_level(iVar11);
          if ((0 < iVar11) && (func_printf_file != (code *)0x0)) {
            memset(&local_268,0,0x200);
            local_2d0 = 0;
            uStack_2c8 = 0;
            local_2c0 = local_2c0 & 0xffffffff00000000;
            gettimeofday(&local_338,(__timezone_ptr_t)0x0);
            ptVar15 = localtime(&local_338.tv_sec);
            strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
            _Var8 = local_338.tv_usec;
            lVar14 = syscall(0xb2);
            lVar16 = syscall(0xb2);
            uVar10 = get_enc_pwdtype();
            snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %snot find addr file type:0x%x",
                     (char *)&local_2d0,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",uVar10);
            (*func_printf_file)(&local_268);
          }
          iVar11 = get_enc_pwdtype();
          if ((iVar11 != 0xb2) && (iVar11 = get_enc_pwdtype(), iVar11 != 0xc0)) {
            tVar19 = time((time_t *)0x0);
            pFVar3 = _stdout;
            if (DAT_0047f870 == 0) {
              DAT_0047f870 = tVar19;
            }
            DAT_0047f878 = DAT_0047f878 + 1;
            if (tVar19 - DAT_0047f870 < 1) {
              return;
            }
            lVar16 = syscall(0xb2);
            lVar14 = 0;
            if (tVar19 - DAT_0047f870 != 0) {
              lVar14 = DAT_0047f878 / (tVar19 - DAT_0047f870);
            }
            iVar11 = fprintf(pFVar3,"[%s-D] %04d %s %ld B/s len:%d%s","gocpwd",(int)lVar16,
                             "machinenocid",lVar14,1,"\n");
            iVar11 = driver_get_log_level(iVar11);
            if ((1 < iVar11) && (func_printf_file != (code *)0x0)) {
              memset(&local_268,0,0x200);
              local_2d0 = 0;
              uStack_2c8 = 0;
              local_2c0 = local_2c0 & 0xffffffff00000000;
              gettimeofday(&local_338,(__timezone_ptr_t)0x0);
              ptVar15 = localtime(&local_338.tv_sec);
              strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
              _Var8 = local_338.tv_usec;
              lVar16 = syscall(0xb2);
              lVar20 = syscall(0xb2);
              lVar14 = 0;
              if (tVar19 - DAT_0047f870 != 0) {
                lVar14 = DAT_0047f878 / (tVar19 - DAT_0047f870);
              }
              snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %s%s %ld B/s len:%d",
                       (char *)&local_2d0,_Var8 / 1000,(int)lVar16,(int)lVar20,"goc  :",
                       "machinenocid",lVar14,1);
              (*func_printf_file)(&local_268);
            }
            DAT_0047f870 = tVar19;
            DAT_0047f878 = 0;
            return;
          }
          local_350.tv_sec = 0;
          local_350.tv_usec = local_350.tv_usec & 0xffffffffffffff00;
          local_360.tv_sec._0_4_ = 0;
          local_360.tv_sec._4_2_ = 0;
          sVar17 = strlen(&DAT_0047f7f8);
          pFVar3 = _stdout;
          local_350.tv_sec = *(__time_t *)((long)&DAT_0047f7f0 + sVar17);
          lVar14 = syscall(0xb2);
          iVar11 = fprintf(pFVar3,"[%s-D] %04d str_addr_id:%s%s","gocpwd",(int)lVar14,
                           (char *)&DAT_0047f720,"\n");
          iVar11 = driver_get_log_level(iVar11);
          if ((1 < iVar11) && (func_printf_file != (code *)0x0)) {
            memset(&local_268,0,0x200);
            local_2d0 = 0;
            uStack_2c8 = 0;
            local_2c0 = local_2c0 & 0xffffffff00000000;
            gettimeofday(&local_338,(__timezone_ptr_t)0x0);
            ptVar15 = localtime(&local_338.tv_sec);
            strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
            _Var8 = local_338.tv_usec;
            lVar14 = syscall(0xb2);
            lVar16 = syscall(0xb2);
            snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sstr_addr_id:%s",(char *)&local_2d0
                     ,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",(char *)&DAT_0047f720);
            FUN_0015178c(&func_printf_file);
            return;
          }
          for (iVar11 = 0; pFVar3 = _stdout, iVar11 < 4; iVar11 = iVar11 + 1) {
            sVar17 = strlen((char *)&local_350);
            lVar14 = (long)(int)sVar17 + -2;
            uVar18 = strtoul((char *)((long)&local_350 + lVar14),(char **)0x0,0x10);
            *(char *)((long)&local_360.tv_sec + (long)iVar11) = (char)uVar18;
            *(char *)((long)&local_350 + lVar14) = '\0';
          }
          g_serverBt_addr = 2;
          DAT_0047e9e1 = 0xd;
          DAT_0047e9e2 = local_360.tv_sec._3_1_;
          DAT_0047e9e3 = local_360.tv_sec._2_1_;
          DAT_0047e9e4 = local_360.tv_sec._1_1_;
          DAT_0047e9e5 = (byte)local_360.tv_sec;
          lVar14 = syscall(0xb2);
          iVar11 = fprintf(pFVar3,
                           "[%s-D] %04d sn local address 4:%02x %02x %02x %02x %02x %02x %02x %02x %s"
                           ,"gocpwd",(int)lVar14,(uint)g_serverBt_addr,(uint)DAT_0047e9e1,
                           (uint)DAT_0047e9e2,(uint)DAT_0047e9e3,(uint)DAT_0047e9e4,
                           (uint)DAT_0047e9e5,(uint)DAT_0047e9e6,(uint)DAT_0047e9e7,"\n");
          iVar11 = driver_get_log_level(iVar11);
          if (iVar11 < 2) {
            return;
          }
          if (func_printf_file == (code *)0x0) {
            return;
          }
          memset(&local_268,0,0x200);
          local_2d0 = 0;
          uStack_2c8 = 0;
          local_2c0 = local_2c0 & 0xffffffff00000000;
          gettimeofday(&local_338,(__timezone_ptr_t)0x0);
          ptVar15 = localtime(&local_338.tv_sec);
          strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
          _Var8 = local_338.tv_usec;
          lVar14 = syscall(0xb2);
          lVar16 = syscall(0xb2);
          snprintf((char *)&local_268,0x1ff,
                   "%s.%ld %04d %04d %ssn local address 4:%02x %02x %02x %02x %02x %02x %02x %02x ",
                   (char *)&local_2d0,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",
                   (uint)g_serverBt_addr,(uint)DAT_0047e9e1,(uint)DAT_0047e9e2,(uint)DAT_0047e9e3,
                   (uint)DAT_0047e9e4,(uint)DAT_0047e9e5,(uint)DAT_0047e9e6,(uint)DAT_0047e9e7);
          (*func_printf_file)(&local_268);
          return;
        }
        lVar14 = syscall(0xb2);
        iVar11 = fprintf(pFVar3,"[%s-D] %04d find addr file 4%s","gocpwd",(int)lVar14,"\n");
        iVar11 = driver_get_log_level(iVar11);
        if (iVar11 < 2) {
          __file = "/tmp/nv/bluetooth_tmp_mac_addr";
        }
        else if (func_printf_file == (code *)0x0) {
          __file = "/tmp/nv/bluetooth_tmp_mac_addr";
        }
        else {
          memset(&local_268,0,0x200);
          local_2d0 = 0;
          uStack_2c8 = 0;
          local_2c0 = local_2c0 & 0xffffffff00000000;
          gettimeofday(&local_338,(__timezone_ptr_t)0x0);
          ptVar15 = localtime(&local_338.tv_sec);
          strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
          _Var8 = local_338.tv_usec;
          lVar14 = syscall(0xb2);
          lVar16 = syscall(0xb2);
          snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sfind addr file 4",(char *)&local_2d0
                   ,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
          (*func_printf_file)(&local_268);
          __file = "/tmp/nv/bluetooth_tmp_mac_addr";
        }
      }
      iVar11 = open(__file,0);
      pFVar3 = _stderr;
      if (iVar11 == -1) {
        lVar14 = syscall(0xb2);
        iVar13 = fprintf(pFVar3,"[%s-E] %04d open file error7\n%s","gocpwd",(int)lVar14,"");
        iVar13 = driver_get_log_level(iVar13);
        if ((0 < iVar13) && (func_printf_file != (code *)0x0)) {
          memset(&local_268,0,0x200);
          local_2d0 = 0;
          uStack_2c8 = 0;
          local_2c0 = local_2c0 & 0xffffffff00000000;
          gettimeofday(&local_338,(__timezone_ptr_t)0x0);
          ptVar15 = localtime(&local_338.tv_sec);
          strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
          _Var8 = local_338.tv_usec;
          lVar14 = syscall(0xb2);
          lVar16 = syscall(0xb2);
          snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sopen file error7\n",
                   (char *)&local_2d0,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
          (*func_printf_file)(&local_268);
        }
      }
      read(iVar11,acStack_69 + 1,100);
      close(iVar11);
      sVar17 = strlen(acStack_69 + 1);
      pFVar3 = _stderr;
      iVar11 = (int)sVar17;
      if (iVar11 - 2U < 0x59) {
        if (acStack_69[iVar11] == '\n') {
          acStack_69[iVar11] = '\0';
        }
        if (DAT_0047f7f8 == '\0') {
          strcpy(&DAT_0047f7f8,acStack_69 + 1);
          sVar17 = strlen(&DAT_0047f7f8);
          pFVar3 = _stderr;
          iVar11 = (int)sVar17;
          if (0x58 < iVar11 - 2U) {
            lVar14 = syscall(0xb2);
            iVar13 = fprintf(pFVar3,"[%s-E] %04d cid len:%d%s","gocpwd",(int)lVar14,iVar11,"\n");
            iVar13 = driver_get_log_level(iVar13);
            if (iVar13 < 1) {
              return;
            }
            if (func_printf_file == (code *)0x0) {
              return;
            }
            memset(&local_268,0,0x200);
            local_2d0 = 0;
            uStack_2c8 = 0;
            local_2c0 = local_2c0 & 0xffffffff00000000;
            gettimeofday(&local_338,(__timezone_ptr_t)0x0);
            ptVar15 = localtime(&local_338.tv_sec);
            strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
            _Var8 = local_338.tv_usec;
            lVar14 = syscall(0xb2);
            lVar16 = syscall(0xb2);
            snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %scid len:%d",(char *)&local_2d0,
                     _Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",iVar11);
            (*func_printf_file)(&local_268);
            return;
          }
          memcpy(&DAT_0047f720,&DAT_0047f7f8,(long)iVar11);
        }
        sVar17 = strlen((char *)&DAT_0047f720);
        if (*(char *)(sVar17 + 0x47f71f) == '\n') {
          *(undefined1 *)(sVar17 + 0x47f71f) = 0;
        }
        iVar11 = get_enc_pwdtype();
        if (iVar11 == 0xb4) {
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
          local_360.tv_sec._0_4_ = 0;
          local_360.tv_sec._4_2_ = 0;
          strcpy((char *)&local_2d0,(char *)&DAT_0047f720);
          for (iVar11 = 0; pFVar3 = _stdout, iVar11 < 4; iVar11 = iVar11 + 1) {
            sVar17 = strlen((char *)&local_2d0);
            iVar13 = (int)sVar17;
            bVar1 = acStack_2d2[(long)(iVar13 + -2) + 2];
            if ((byte)(bVar1 + 0x9f) < 6) {
              bVar2 = true;
            }
            else if ((byte)(bVar1 + 0xbf) < 6) {
              bVar2 = true;
            }
            else if ((byte)(bVar1 - 0x30) < 10) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            if (bVar2) {
              cVar9 = acStack_2d2[(long)(iVar13 + -1) + 2];
              if ((byte)(cVar9 + 0x9fU) < 6) {
                bVar2 = true;
              }
              else if ((byte)(cVar9 + 0xbfU) < 6) {
                bVar2 = true;
              }
              else if ((byte)(cVar9 - 0x30U) < 10) {
                bVar2 = true;
              }
              else {
                bVar2 = false;
              }
              if (!bVar2) goto LAB_0012e9e8;
              uVar18 = strtoul(acStack_2d2 + iVar13,(char **)0x0,0x10);
              *(char *)((long)&local_360.tv_sec + (long)iVar11) = (char)uVar18;
            }
            else {
LAB_0012e9e8:
              if ((byte)(bVar1 + 0x9f) < 6) {
                bVar2 = true;
              }
              else if ((byte)(bVar1 + 0xbf) < 6) {
                bVar2 = true;
              }
              else if ((byte)(bVar1 - 0x30) < 10) {
                bVar2 = true;
              }
              else {
                bVar2 = false;
              }
              if (bVar2) {
                local_266 = 0;
                local_268 = (ushort)bVar1;
                uVar18 = strtoul((char *)&local_268,(char **)0x0,0x10);
                *(char *)((long)&local_360.tv_sec + (long)iVar11) =
                     (char)(((uint)uVar18 & 0xf) << 4);
              }
              else {
                *(byte *)((long)&local_360.tv_sec + (long)iVar11) = (bVar1 % 10) * '\x10';
              }
              bVar1 = acStack_2d2[(long)(iVar13 + -1) + 2];
              if ((byte)(bVar1 + 0x9f) < 6) {
                bVar2 = true;
              }
              else if ((byte)(bVar1 + 0xbf) < 6) {
                bVar2 = true;
              }
              else if ((byte)(bVar1 - 0x30) < 10) {
                bVar2 = true;
              }
              else {
                bVar2 = false;
              }
              if (bVar2) {
                local_266 = 0;
                local_268 = (ushort)bVar1;
                uVar18 = strtoul((char *)&local_268,(char **)0x0,0x10);
                *(char *)((long)&local_360.tv_sec + (long)iVar11) =
                     (char)uVar18 + *(char *)((long)&local_360.tv_sec + (long)iVar11);
              }
              else {
                *(byte *)((long)&local_360.tv_sec + (long)iVar11) =
                     bVar1 % 10 + *(char *)((long)&local_360.tv_sec + (long)iVar11);
              }
            }
            acStack_2d2[iVar13] = '\0';
          }
          g_serverBt_addr = 2;
          DAT_0047e9e1 = 0xd;
          DAT_0047e9e2 = local_360.tv_sec._3_1_;
          DAT_0047e9e3 = local_360.tv_sec._2_1_;
          DAT_0047e9e4 = local_360.tv_sec._1_1_;
          DAT_0047e9e5 = (byte)local_360.tv_sec;
          lVar14 = syscall(0xb2);
          iVar11 = fprintf(pFVar3,
                           "[%s-D] %04d addr chipid local address :%02x %02x %02x %02x %02x %02x %02x %02x %s"
                           ,"gocpwd",(int)lVar14,(uint)g_serverBt_addr,(uint)DAT_0047e9e1,
                           (uint)DAT_0047e9e2,(uint)DAT_0047e9e3,(uint)DAT_0047e9e4,
                           (uint)DAT_0047e9e5,(uint)DAT_0047e9e6,(uint)DAT_0047e9e7,"\n");
          iVar11 = driver_get_log_level(iVar11);
          if ((1 < iVar11) && (func_printf_file != (code *)0x0)) {
            memset(&local_268,0,0x200);
            local_338.tv_sec = 0;
            local_338.tv_usec = 0;
            local_328 = local_328 & 0xffffffff00000000;
            gettimeofday(&local_350,(__timezone_ptr_t)0x0);
            ptVar15 = localtime(&local_350.tv_sec);
            strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
            _Var8 = local_350.tv_usec;
            lVar14 = syscall(0xb2);
            lVar16 = syscall(0xb2);
            snprintf((char *)&local_268,0x1ff,
                     "%s.%ld %04d %04d %saddr chipid local address :%02x %02x %02x %02x %02x %02x %02x %02x "
                     ,(char *)&local_338,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",
                     (uint)g_serverBt_addr,(uint)DAT_0047e9e1,(uint)DAT_0047e9e2,(uint)DAT_0047e9e3,
                     (uint)DAT_0047e9e4,(uint)DAT_0047e9e5,(uint)DAT_0047e9e6,(uint)DAT_0047e9e7);
            (*func_printf_file)(&local_268);
          }
        }
        else {
          sVar17 = strlen(acStack_69 + 1);
          pFVar4 = _stderr;
          pFVar3 = _stdout;
          if (sVar17 < 8) {
            lVar14 = syscall(0xb2);
            iVar11 = fprintf(pFVar4,"[%s-E] %04d addr id too small%s","gocpwd",(int)lVar14,"\n");
            iVar11 = driver_get_log_level(iVar11);
            if ((0 < iVar11) && (func_printf_file != (code *)0x0)) {
              memset(&local_268,0,0x200);
              local_2d0 = 0;
              uStack_2c8 = 0;
              local_2c0 = local_2c0 & 0xffffffff00000000;
              gettimeofday(&local_338,(__timezone_ptr_t)0x0);
              ptVar15 = localtime(&local_338.tv_sec);
              strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
              _Var8 = local_338.tv_usec;
              lVar14 = syscall(0xb2);
              lVar16 = syscall(0xb2);
              snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %saddr id too small",
                       (char *)&local_2d0,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
              (*func_printf_file)(&local_268);
            }
          }
          else {
            local_350.tv_usec = local_350.tv_usec & 0xffffffffffffff00;
            local_360.tv_sec._0_4_ = 0;
            local_360.tv_sec._4_2_ = 0;
            local_350.tv_sec = CONCAT44(uStack_50,uStack_54);
            lVar14 = syscall(0xb2);
            iVar11 = fprintf(pFVar3,"[%s-D] %04d _machine_id:%s%s","gocpwd",(int)lVar14,
                             (char *)&DAT_0047f720,"\n");
            iVar11 = driver_get_log_level(iVar11);
            if ((1 < iVar11) && (func_printf_file != (code *)0x0)) {
              memset(&local_268,0,0x200);
              local_2d0 = 0;
              uStack_2c8 = 0;
              local_2c0 = local_2c0 & 0xffffffff00000000;
              gettimeofday(&local_338,(__timezone_ptr_t)0x0);
              ptVar15 = localtime(&local_338.tv_sec);
              strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
              _Var8 = local_338.tv_usec;
              lVar14 = syscall(0xb2);
              lVar16 = syscall(0xb2);
              snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %s_machine_id:%s",
                       (char *)&local_2d0,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",
                       (char *)&DAT_0047f720);
              (*func_printf_file)(&local_268);
            }
            for (iVar11 = 0; pFVar3 = _stdout, iVar11 < 4; iVar11 = iVar11 + 1) {
              sVar17 = strlen((char *)&local_350);
              lVar14 = (long)(int)sVar17 + -2;
              uVar18 = strtoul((char *)((long)&local_350 + lVar14),(char **)0x0,0x10);
              *(char *)((long)&local_360.tv_sec + (long)iVar11) = (char)uVar18;
              *(char *)((long)&local_350 + lVar14) = '\0';
            }
            lVar14 = syscall(0xb2);
            uVar10 = (uint)local_360.tv_sec;
            bVar6 = local_360.tv_sec._2_1_;
            bVar5 = local_360.tv_sec._1_1_;
            bVar1 = (byte)local_360.tv_sec;
            bVar7 = local_360.tv_sec._3_1_;
            iVar11 = fprintf(pFVar3,"[%s-D] %04d addr:%02x %02x %02x %02x%s","gocpwd",(int)lVar14,
                             (uint)local_360.tv_sec._2_1_,(uint)local_360.tv_sec._1_1_,
                             (uint)local_360.tv_sec & 0xff,(uint)local_360.tv_sec._3_1_,"\n");
            iVar11 = driver_get_log_level(iVar11);
            if ((1 < iVar11) && (func_printf_file != (code *)0x0)) {
              memset(&local_268,0,0x200);
              local_2d0 = 0;
              uStack_2c8 = 0;
              local_2c0 = local_2c0 & 0xffffffff00000000;
              gettimeofday(&local_338,(__timezone_ptr_t)0x0);
              ptVar15 = localtime(&local_338.tv_sec);
              strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
              _Var8 = local_338.tv_usec;
              lVar14 = syscall(0xb2);
              lVar16 = syscall(0xb2);
              snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %saddr:%02x %02x %02x %02x",
                       (char *)&local_2d0,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",(uint)bVar6,
                       (uint)bVar5,uVar10 & 0xff,(uint)bVar7);
              (*func_printf_file)(&local_268);
            }
            iVar11 = get_enc_pwdtype();
            if (iVar11 == 0xae) {
              g_serverBt_addr = 0;
            }
            else {
              iVar11 = get_enc_pwdtype();
              if (iVar11 == 0xaa) {
                g_serverBt_addr = 0;
              }
              else {
                iVar11 = get_enc_pwdtype();
                if ((iVar11 == 0xb2) || (iVar11 = get_enc_pwdtype(), iVar11 == 0xc0)) {
                  g_serverBt_addr = 0;
                }
                else {
                  iVar11 = FUN_0011c0e8();
                  if (iVar11 == 5) {
                    g_serverBt_addr = 2;
                  }
                  else {
                    g_serverBt_addr = 2;
                  }
                }
              }
            }
            pFVar3 = _stdout;
            DAT_0047e9e5 = bVar1;
            DAT_0047e9e4 = bVar5;
            DAT_0047e9e3 = bVar6;
            DAT_0047e9e2 = bVar7;
            DAT_0047e9e1 = 0xd;
            lVar14 = syscall(0xb2);
            iVar11 = fprintf(pFVar3,
                             "[%s-D] %04d local address:%02x %02x %02x %02x %02x %02x %02x %02x %s",
                             "gocpwd",(int)lVar14,(uint)g_serverBt_addr,(uint)DAT_0047e9e1,
                             (uint)DAT_0047e9e2,(uint)DAT_0047e9e3,(uint)DAT_0047e9e4,
                             (uint)DAT_0047e9e5,(uint)DAT_0047e9e6,(uint)DAT_0047e9e7,"\n");
            iVar11 = driver_get_log_level(iVar11);
            if ((1 < iVar11) && (func_printf_file != (code *)0x0)) {
              memset(&local_268,0,0x200);
              local_2d0 = 0;
              uStack_2c8 = 0;
              local_2c0 = local_2c0 & 0xffffffff00000000;
              gettimeofday(&local_338,(__timezone_ptr_t)0x0);
              ptVar15 = localtime(&local_338.tv_sec);
              strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
              _Var8 = local_338.tv_usec;
              lVar14 = syscall(0xb2);
              lVar16 = syscall(0xb2);
              snprintf((char *)&local_268,0x1ff,
                       "%s.%ld %04d %04d %slocal address:%02x %02x %02x %02x %02x %02x %02x %02x ",
                       (char *)&local_2d0,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",
                       (uint)g_serverBt_addr,(uint)DAT_0047e9e1,(uint)DAT_0047e9e2,
                       (uint)DAT_0047e9e3,(uint)DAT_0047e9e4,(uint)DAT_0047e9e5,(uint)DAT_0047e9e6,
                       (uint)DAT_0047e9e7);
              (*func_printf_file)(&local_268);
            }
          }
        }
      }
      else {
        lVar14 = syscall(0xb2);
        iVar13 = fprintf(pFVar3,"[%s-E] %04d _addr_cid len:%d%s","gocpwd",(int)lVar14,iVar11,"\n");
        iVar13 = driver_get_log_level(iVar13);
        if ((0 < iVar13) && (func_printf_file != (code *)0x0)) {
          memset(&local_268,0,0x200);
          local_2d0 = 0;
          uStack_2c8 = 0;
          local_2c0 = local_2c0 & 0xffffffff00000000;
          gettimeofday(&local_338,(__timezone_ptr_t)0x0);
          ptVar15 = localtime(&local_338.tv_sec);
          strftime((char *)&local_2d0,0x14,"%Y-%m-%d %T",ptVar15);
          _Var8 = local_338.tv_usec;
          lVar14 = syscall(0xb2);
          lVar16 = syscall(0xb2);
          snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %s_addr_cid len:%d",(char *)&local_2d0
                   ,_Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :",iVar11);
          (*func_printf_file)(&local_268);
        }
      }
    }
  }
  return;
LAB_0012bfdc:
  lVar14 = syscall(0xb2);
  iVar13 = fprintf(pFVar3,"[%s-E] %04d cpuinfo no sn%s","gocpwd",(int)lVar14,"\n");
  iVar13 = driver_get_log_level(iVar13);
  if ((0 < iVar13) && (func_printf_file != (code *)0x0)) {
    memset(&local_268,0,0x200);
    local_338.tv_sec = 0;
    local_338.tv_usec = 0;
    local_328 = local_328 & 0xffffffff00000000;
    gettimeofday(&local_350,(__timezone_ptr_t)0x0);
    ptVar15 = localtime(&local_350.tv_sec);
    strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
    _Var8 = local_350.tv_usec;
    lVar14 = syscall(0xb2);
    lVar16 = syscall(0xb2);
    snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %scpuinfo no sn",(char *)&local_338,
             _Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
    (*func_printf_file)(&local_268);
  }
  usleep(500000);
  goto LAB_0012c100;
LAB_0012ad60:
  lVar14 = syscall(0xb2);
  iVar13 = fprintf(pFVar3,"[%s-E] %04d ziqi no sn%s","gocpwd",(int)lVar14,"\n");
  iVar13 = driver_get_log_level(iVar13);
  if ((0 < iVar13) && (func_printf_file != (code *)0x0)) {
    memset(&local_268,0,0x200);
    local_338.tv_sec = 0;
    local_338.tv_usec = 0;
    local_328 = local_328 & 0xffffffff00000000;
    gettimeofday(&local_350,(__timezone_ptr_t)0x0);
    ptVar15 = localtime(&local_350.tv_sec);
    strftime((char *)&local_338,0x14,"%Y-%m-%d %T",ptVar15);
    _Var8 = local_350.tv_usec;
    lVar14 = syscall(0xb2);
    lVar16 = syscall(0xb2);
    snprintf((char *)&local_268,0x1ff,"%s.%ld %04d %04d %sziqi no sn",(char *)&local_338,
             _Var8 / 1000,(int)lVar14,(int)lVar16,"goc  :");
    (*func_printf_file)(&local_268);
  }
  usleep(500000);
  goto LAB_0012ae84;
}

