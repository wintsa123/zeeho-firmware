// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_00154a08
// address: 0x154a08
// body: available
// range: 0x154a08-0x157bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00154a08(ulong param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  FILE *pFVar5;
  __suseconds_t _Var6;
  int iVar7;
  int iVar8;
  long lVar9;
  tm *ptVar10;
  long lVar11;
  FILE *pFVar12;
  char *pcVar13;
  size_t sVar14;
  char *pcVar15;
  uint param4;
  uint param5;
  timeval tStack_390;
  timeval local_380;
  undefined4 local_370;
  char cStack_369;
  timeval local_368;
  ulong local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined2 local_338;
  char cStack_331;
  undefined8 local_330;
  undefined8 uStack_328;
  ulong local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  ulong local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  ulong local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  char acStack_268 [510];
  char acStack_6a [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  pFVar5 = _stdout;
  uVar3 = (uint)(param_1 >> 8);
  param4 = uVar3 & 0xf;
  uVar4 = (uint)(param_1 >> 4);
  param5 = uVar4 & 0xf;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  lVar9 = syscall(0xb2);
  iVar7 = fprintf(pFVar5,"[%s-D] %04d cm %d:%d%s","goc1pwd",(int)lVar9,param4,param5,"\n");
  iVar7 = driver_get_log_level(iVar7);
  if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
    memset(acStack_268,0,0x200);
    local_330 = 0;
    uStack_328 = 0;
    local_320 = local_320 & 0xffffffff00000000;
    gettimeofday(&local_368,(__timezone_ptr_t)0x0);
    ptVar10 = localtime(&local_368.tv_sec);
    strftime((char *)&local_330,0x14,"%Y-%m-%d %T",ptVar10);
    _Var6 = local_368.tv_usec;
    lVar9 = syscall(0xb2);
    lVar11 = syscall(0xb2);
    snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %scm %d:%d",(char *)&local_330,_Var6 / 1000,
             (int)lVar9,(int)lVar11,"goc  :",uVar3 & 0xf,uVar4 & 0xf);
    (*func_printf_file)(acStack_268);
  }
  if (param5 == 1) {
    while (pFVar5 = _stderr, (char)local_68 == '\0') {
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      uStack_10 = 0;
      local_8 = 0;
      lVar9 = syscall(0xb2);
      iVar7 = fprintf(pFVar5,"[%s-E] %04d no sn 8 ro 3%s","goc1pwd",(int)lVar9,"\n");
      iVar7 = driver_get_log_level(iVar7);
      if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
        memset(acStack_268,0,0x200);
        local_330 = 0;
        uStack_328 = 0;
        local_320 = local_320 & 0xffffffff00000000;
        gettimeofday(&local_368,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_368.tv_sec);
        strftime((char *)&local_330,0x14,"%Y-%m-%d %T",ptVar10);
        _Var6 = local_368.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sno sn 8 ro 3",(char *)&local_330,_Var6 / 1000
                 ,(int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_268);
      }
      usleep(500000);
    }
  }
  else if (param5 == 2) {
    while (pFVar5 = _stderr, (char)local_68 == '\0') {
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      uStack_10 = 0;
      local_8 = 0;
      lVar9 = syscall(0xb2);
      iVar7 = fprintf(pFVar5,"[%s-E] %04d no sn 8 ro 4%s","goc1pwd",(int)lVar9,"\n");
      iVar7 = driver_get_log_level(iVar7);
      if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
        memset(acStack_268,0,0x200);
        local_330 = 0;
        uStack_328 = 0;
        local_320 = local_320 & 0xffffffff00000000;
        gettimeofday(&local_368,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_368.tv_sec);
        strftime((char *)&local_330,0x14,"%Y-%m-%d %T",ptVar10);
        _Var6 = local_368.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sno sn 8 ro 4",(char *)&local_330,_Var6 / 1000
                 ,(int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_268);
      }
      usleep(500000);
    }
  }
  else if (param5 == 3) {
    while (pFVar5 = _stderr, (char)local_68 == '\0') {
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      uStack_10 = 0;
      local_8 = 0;
      lVar9 = syscall(0xb2);
      iVar7 = fprintf(pFVar5,"[%s-E] %04d no sn 8 ma%s","goc1pwd",(int)lVar9,"\n");
      iVar7 = driver_get_log_level(iVar7);
      if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
        memset(acStack_268,0,0x200);
        local_330 = 0;
        uStack_328 = 0;
        local_320 = local_320 & 0xffffffff00000000;
        gettimeofday(&local_368,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_368.tv_sec);
        strftime((char *)&local_330,0x14,"%Y-%m-%d %T",ptVar10);
        _Var6 = local_368.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sno sn 8 ma",(char *)&local_330,_Var6 / 1000,
                 (int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_268);
      }
      usleep(500000);
    }
  }
  else if (param5 == 4) {
    while (pFVar5 = _stderr, (char)local_68 == '\0') {
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      uStack_10 = 0;
      local_8 = 0;
      lVar9 = syscall(0xb2);
      iVar7 = fprintf(pFVar5,"[%s-E] %04d no sn 8 boot%s","goc1pwd",(int)lVar9,"\n");
      iVar7 = driver_get_log_level(iVar7);
      if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
        memset(acStack_268,0,0x200);
        local_330 = 0;
        uStack_328 = 0;
        local_320 = local_320 & 0xffffffff00000000;
        gettimeofday(&local_368,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_368.tv_sec);
        strftime((char *)&local_330,0x14,"%Y-%m-%d %T",ptVar10);
        _Var6 = local_368.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sno sn 8 boot",(char *)&local_330,_Var6 / 1000
                 ,(int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_268);
      }
      usleep(500000);
    }
  }
  else if (param5 == 5) {
    local_368.tv_sec = 0;
    local_368.tv_usec = 0;
    local_358 = 0;
    uStack_350 = 0;
    local_348 = 0;
    uStack_340 = 0;
    local_338 = 0;
    local_330 = 0;
    uStack_328 = 0;
    local_320 = 0;
    uStack_318 = 0;
    local_310 = 0;
    uStack_308 = 0;
    local_300 = local_300 & 0xffffffffffff0000;
    while ((char)local_68 == '\0') {
      local_368.tv_sec = 0;
      local_368.tv_usec = 0;
      local_358 = 0;
      uStack_350 = 0;
      local_348 = 0;
      uStack_340 = 0;
      local_338 = 0;
      iVar7 = open("/tmp/uuid",0);
      pFVar5 = _stderr;
      if (iVar7 == -1) {
        lVar9 = syscall(0xb2);
        iVar7 = fprintf(pFVar5,"[%s-E] %04d open file tmp id error8\n%s","goc1pwd",(int)lVar9,"");
        iVar7 = driver_get_log_level(iVar7);
        if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_380.tv_sec = 0;
          local_380.tv_usec = 0;
          local_370 = 0;
          gettimeofday(&tStack_390,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&tStack_390.tv_sec);
          strftime((char *)&local_380,0x14,"%Y-%m-%d %T",ptVar10);
          _Var6 = tStack_390.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sopen file tmp id error8\n",
                   (char *)&local_380,_Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_268);
        }
        usleep(500000);
      }
      else {
        read(iVar7,&local_368,0x32);
        close(iVar7);
        pFVar5 = _stderr;
        if ((char)local_368.tv_sec == '\0') {
          lVar9 = syscall(0xb2);
          iVar7 = fprintf(pFVar5,"[%s-E] %04d tmpid no sn%s","goc1pwd",(int)lVar9,"\n");
          iVar7 = driver_get_log_level(iVar7);
          if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
            memset(acStack_268,0,0x200);
            local_380.tv_sec = 0;
            local_380.tv_usec = 0;
            local_370 = 0;
            gettimeofday(&tStack_390,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&tStack_390.tv_sec);
            strftime((char *)&local_380,0x14,"%Y-%m-%d %T",ptVar10);
            _Var6 = tStack_390.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %stmpid no sn",(char *)&local_380,
                     _Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_268);
          }
          usleep(500000);
        }
        else {
          sVar14 = strlen((char *)&local_368);
          if (*(char *)((long)&local_368 + (sVar14 - 1)) == '\n') {
            *(char *)((long)&local_368 + (sVar14 - 1)) = '\0';
          }
          for (iVar7 = 0; sVar14 = strlen((char *)&local_368), pFVar5 = _stderr,
              (ulong)(long)iVar7 < sVar14; iVar7 = iVar7 + 1) {
            cVar1 = *(char *)((long)&local_368.tv_sec + (long)iVar7);
            if ((byte)(cVar1 + 0x9fU) < 0x1a) {
              bVar2 = true;
            }
            else if ((byte)(cVar1 + 0xbfU) < 0x1a) {
              bVar2 = true;
            }
            else if ((byte)(cVar1 - 0x30U) < 10) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            if (!bVar2) {
              lVar9 = syscall(0xb2);
              iVar7 = fprintf(pFVar5,"[%s-E] %04d chip id is not letter%s","goc1pwd",(int)lVar9,"\n"
                             );
              iVar7 = driver_get_log_level(iVar7);
              if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
                memset(acStack_268,0,0x200);
                local_380.tv_sec = 0;
                local_380.tv_usec = 0;
                local_370 = 0;
                gettimeofday(&tStack_390,(__timezone_ptr_t)0x0);
                ptVar10 = localtime(&tStack_390.tv_sec);
                strftime((char *)&local_380,0x14,"%Y-%m-%d %T",ptVar10);
                _Var6 = tStack_390.tv_usec;
                lVar9 = syscall(0xb2);
                lVar11 = syscall(0xb2);
                snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %schip id is not letter",
                         (char *)&local_380,_Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :");
                (*func_printf_file)(acStack_268);
              }
              local_368.tv_sec = 0;
              local_368.tv_usec = 0;
              local_358 = 0;
              uStack_350 = 0;
              local_348 = 0;
              uStack_340 = 0;
              local_338 = 0;
              break;
            }
          }
          if ((char)local_330 == '\0') {
            strcpy((char *)&local_330,(char *)&local_368);
            pFVar5 = _stdout;
            lVar9 = syscall(0xb2);
            iVar7 = fprintf(pFVar5,"[%s-D] %04d read first uuid%s","goc1pwd",(int)lVar9,"\n");
            iVar7 = driver_get_log_level(iVar7);
            if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
              memset(acStack_268,0,0x200);
              local_380.tv_sec = 0;
              local_380.tv_usec = 0;
              local_370 = 0;
              gettimeofday(&tStack_390,(__timezone_ptr_t)0x0);
              ptVar10 = localtime(&tStack_390.tv_sec);
              strftime((char *)&local_380,0x14,"%Y-%m-%d %T",ptVar10);
              _Var6 = tStack_390.tv_usec;
              lVar9 = syscall(0xb2);
              lVar11 = syscall(0xb2);
              snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sread first uuid",(char *)&local_380,
                       _Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :");
              (*func_printf_file)(acStack_268);
            }
            usleep(500000);
          }
          else {
            iVar7 = strcmp((char *)&local_330,(char *)&local_368);
            pFVar5 = _stdout;
            if (iVar7 == 0) {
              strcpy((char *)&local_68,(char *)&local_368);
              pFVar5 = _stdout;
              lVar9 = syscall(0xb2);
              iVar7 = fprintf(pFVar5,"[%s-D] %04d --->tmp id:%s%s","goc1pwd",(int)lVar9,
                              (char *)&local_68,"\n");
              iVar7 = driver_get_log_level(iVar7);
              if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
                memset(acStack_268,0,0x200);
                local_380.tv_sec = 0;
                local_380.tv_usec = 0;
                local_370 = 0;
                gettimeofday(&tStack_390,(__timezone_ptr_t)0x0);
                ptVar10 = localtime(&tStack_390.tv_sec);
                strftime((char *)&local_380,0x14,"%Y-%m-%d %T",ptVar10);
                lVar9 = syscall(0xb2);
                lVar11 = syscall(0xb2);
                snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %s--->tmp id:%s",(char *)&local_380,
                         tStack_390.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :",(char *)&local_68
                        );
                (*func_printf_file)(acStack_268);
              }
              break;
            }
            lVar9 = syscall(0xb2);
            iVar7 = fprintf(pFVar5,"[%s-D] %04d not same uuid first_uuid:%s,second:%s%s","goc1pwd",
                            (int)lVar9,(char *)&local_330,(char *)&local_368,"\n");
            iVar7 = driver_get_log_level(iVar7);
            if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
              memset(acStack_268,0,0x200);
              local_380.tv_sec = 0;
              local_380.tv_usec = 0;
              local_370 = 0;
              gettimeofday(&tStack_390,(__timezone_ptr_t)0x0);
              ptVar10 = localtime(&tStack_390.tv_sec);
              strftime((char *)&local_380,0x14,"%Y-%m-%d %T",ptVar10);
              _Var6 = tStack_390.tv_usec;
              lVar9 = syscall(0xb2);
              lVar11 = syscall(0xb2);
              snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %snot same uuid first_uuid:%s,second:%s",
                       (char *)&local_380,_Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :",
                       (char *)&local_330,(char *)&local_368);
              (*func_printf_file)(acStack_268);
            }
            local_330 = 0;
            uStack_328 = 0;
            local_320 = 0;
            uStack_318 = 0;
            local_310 = 0;
            uStack_308 = 0;
            local_300 = local_300 & 0xffffffffffff0000;
            usleep(500000);
          }
        }
      }
    }
  }
  else if (param5 == 6) {
    if (param4 == 2) {
      while ((char)local_68 == '\0') {
        pFVar12 = fopen("/proc/cpuinfo","r");
        pFVar5 = _stderr;
        local_330 = 0;
        uStack_328 = 0;
        local_320 = 0;
        uStack_318 = 0;
        local_310 = 0;
        uStack_308 = 0;
        local_300 = 0;
        uStack_2f8 = 0;
        local_2f0 = 0;
        uStack_2e8 = 0;
        local_2e0 = 0;
        uStack_2d8 = 0;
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
        if (pFVar12 == (FILE *)0x0) {
          lVar9 = syscall(0xb2);
          iVar7 = fprintf(pFVar5,"[%s-E] %04d open file chip info error7\n%s","goc1pwd",(int)lVar9,
                          "");
          iVar7 = driver_get_log_level(iVar7);
          if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
            memset(acStack_268,0,0x200);
            local_368.tv_sec = 0;
            local_368.tv_usec = 0;
            local_358 = local_358 & 0xffffffff00000000;
            gettimeofday(&local_380,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_380.tv_sec);
            strftime((char *)&local_368,0x14,"%Y-%m-%d %T",ptVar10);
            _Var6 = local_380.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sopen file chip info error7\n",
                     (char *)&local_368,_Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_268);
          }
        }
        else {
          while (pcVar13 = fgets((char *)&local_330,199,pFVar12), pcVar13 != (char *)0x0) {
            pcVar13 = strstr((char *)&local_330,"Serial");
            if (pcVar13 != (char *)0x0) {
              pcVar13 = strchr((char *)&local_330,0x3a);
              if (pcVar13 != (char *)0x0) {
                FUN_0015298c();
                strcpy((char *)&local_68,pcVar13);
              }
              break;
            }
            memset(&local_330,0,199);
          }
        }
        fclose(pFVar12);
        pFVar5 = _stderr;
        lVar9 = syscall(0xb2);
        iVar7 = fprintf(pFVar5,"[%s-E] %04d cpuinfo:%s%s","goc1pwd",(int)lVar9,(char *)&local_68,
                        "\n");
        iVar7 = driver_get_log_level(iVar7);
        if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_368.tv_sec = 0;
          local_368.tv_usec = 0;
          local_358 = local_358 & 0xffffffff00000000;
          gettimeofday(&local_380,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_380.tv_sec);
          strftime((char *)&local_368,0x14,"%Y-%m-%d %T",ptVar10);
          _Var6 = local_380.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %scpuinfo:%s",(char *)&local_368,_Var6 / 1000
                   ,(int)lVar9,(int)lVar11,"goc  :",(char *)&local_68);
          (*func_printf_file)(acStack_268);
        }
        if ((char)local_68 != '\0') break;
        usleep(500000);
      }
    }
    else if (param4 == 3) {
      while (pFVar5 = _stderr, (char)local_68 == '\0') {
        lVar9 = syscall(0xb2);
        iVar7 = fprintf(pFVar5,"[%s-E] %04d not android,no prop%s","goc1pwd",(int)lVar9,"\n");
        iVar7 = driver_get_log_level(iVar7);
        if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_330 = 0;
          uStack_328 = 0;
          local_320 = local_320 & 0xffffffff00000000;
          gettimeofday(&local_368,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_368.tv_sec);
          strftime((char *)&local_330,0x14,"%Y-%m-%d %T",ptVar10);
          _Var6 = local_368.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %snot android,no prop",(char *)&local_330,
                   _Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_268);
        }
        usleep(500000);
      }
    }
    else if (param4 == 1) {
      while ((char)local_68 == '\0') {
        local_330 = 0;
        uStack_328 = 0;
        local_320 = 0;
        uStack_318 = 0;
        local_310 = 0;
        uStack_308 = 0;
        local_300 = local_300 & 0xffffffffff000000;
        iVar7 = access("/sys/bus/soc/devices/soc0/serial_number",0);
        pFVar5 = _stderr;
        if (iVar7 == 0) {
          iVar7 = open("/sys/bus/soc/devices/soc0/serial_number",0);
          pFVar5 = _stderr;
          if (iVar7 == -1) {
            lVar9 = syscall(0xb2);
            iVar7 = fprintf(pFVar5,"[%s-E] %04d open file errorx7 soc serial\n%s","goc1pwd",
                            (int)lVar9,"");
            iVar7 = driver_get_log_level(iVar7);
            if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
              memset(acStack_268,0,0x200);
              local_368.tv_sec = 0;
              local_368.tv_usec = 0;
              local_358 = local_358 & 0xffffffff00000000;
              gettimeofday(&local_380,(__timezone_ptr_t)0x0);
              ptVar10 = localtime(&local_380.tv_sec);
              strftime((char *)&local_368,0x14,"%Y-%m-%d %T",ptVar10);
              _Var6 = local_380.tv_usec;
              lVar9 = syscall(0xb2);
              lVar11 = syscall(0xb2);
              snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sopen file errorx7 soc serial\n",
                       (char *)&local_368,_Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :");
              (*func_printf_file)(acStack_268);
            }
            usleep(500000);
          }
          else {
            read(iVar7,&local_330,0x32);
            close(iVar7);
            sVar14 = strlen((char *)&local_330);
            pFVar5 = _stderr;
            iVar7 = (int)sVar14;
            if (0x30 < iVar7 - 2U) {
              lVar9 = syscall(0xb2);
              iVar8 = fprintf(pFVar5,"[%s-E] %04d soc serial len:%d%s","goc1pwd",(int)lVar9,iVar7,
                              "\n");
              iVar8 = driver_get_log_level(iVar8);
              if (iVar8 < 1) {
                return;
              }
              if (func_printf_file == (code *)0x0) {
                return;
              }
              memset(acStack_268,0,0x200);
              local_368.tv_sec = 0;
              local_368.tv_usec = 0;
              local_358 = local_358 & 0xffffffff00000000;
              gettimeofday(&local_380,(__timezone_ptr_t)0x0);
              ptVar10 = localtime(&local_380.tv_sec);
              strftime((char *)&local_368,0x14,"%Y-%m-%d %T",ptVar10);
              lVar9 = syscall(0xb2);
              lVar11 = syscall(0xb2);
              snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %ssoc serial len:%d",(char *)&local_368,
                       local_380.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :",iVar7);
              (*func_printf_file)(acStack_268);
              return;
            }
            if ((&cStack_331)[iVar7] == '\n') {
              (&cStack_331)[iVar7] = '\0';
            }
            strcpy((char *)&local_68,(char *)&local_330);
            pFVar12 = _stderr;
            pFVar5 = _stdout;
            if ((char)local_68 == '\0') {
              lVar9 = syscall(0xb2);
              iVar7 = fprintf(pFVar12,"[%s-E] %04d soc serialx err\n%s","goc1pwd",(int)lVar9,"");
              iVar7 = driver_get_log_level(iVar7);
              if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
                memset(acStack_268,0,0x200);
                local_368.tv_sec = 0;
                local_368.tv_usec = 0;
                local_358 = local_358 & 0xffffffff00000000;
                gettimeofday(&local_380,(__timezone_ptr_t)0x0);
                ptVar10 = localtime(&local_380.tv_sec);
                strftime((char *)&local_368,0x14,"%Y-%m-%d %T",ptVar10);
                _Var6 = local_380.tv_usec;
                lVar9 = syscall(0xb2);
                lVar11 = syscall(0xb2);
                snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %ssoc serialx err\n",(char *)&local_368
                         ,_Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :");
                (*func_printf_file)(acStack_268);
              }
              usleep(500000);
            }
            else {
              lVar9 = syscall(0xb2);
              iVar7 = fprintf(pFVar5,"[%s-D] %04d found bond soc id x:[%s]%s","goc1pwd",(int)lVar9,
                              (char *)&local_68,"\n");
              iVar7 = driver_get_log_level(iVar7);
              if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
                memset(acStack_268,0,0x200);
                local_368.tv_sec = 0;
                local_368.tv_usec = 0;
                local_358 = local_358 & 0xffffffff00000000;
                gettimeofday(&local_380,(__timezone_ptr_t)0x0);
                ptVar10 = localtime(&local_380.tv_sec);
                strftime((char *)&local_368,0x14,"%Y-%m-%d %T",ptVar10);
                _Var6 = local_380.tv_usec;
                lVar9 = syscall(0xb2);
                lVar11 = syscall(0xb2);
                snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sfound bond soc id x:[%s]",
                         (char *)&local_368,_Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :",
                         (char *)&local_68);
                (*func_printf_file)(acStack_268);
              }
            }
          }
        }
        else {
          lVar9 = syscall(0xb2);
          iVar7 = fprintf(pFVar5,"[%s-E] %04d not find soc serial number%s","goc1pwd",(int)lVar9,
                          "\n");
          iVar7 = driver_get_log_level(iVar7);
          if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
            memset(acStack_268,0,0x200);
            local_368.tv_sec = 0;
            local_368.tv_usec = 0;
            local_358 = local_358 & 0xffffffff00000000;
            gettimeofday(&local_380,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_380.tv_sec);
            strftime((char *)&local_368,0x14,"%Y-%m-%d %T",ptVar10);
            _Var6 = local_380.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %snot find soc serial number",
                     (char *)&local_368,_Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_268);
          }
          usleep(500000);
        }
      }
    }
  }
  else if (param5 == 7) {
    while ((char)local_68 == '\0') {
      local_330 = 0;
      uStack_328 = 0;
      local_320 = 0;
      uStack_318 = 0;
      local_310 = 0;
      uStack_308 = 0;
      local_300 = local_300 & 0xffffffffff000000;
      iVar7 = access("/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/cid",0);
      pFVar5 = _stdout;
      if (iVar7 == 0) {
        iVar7 = open("/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/cid",0);
        pFVar5 = _stderr;
        if (iVar7 == -1) {
          lVar9 = syscall(0xb2);
          iVar7 = fprintf(pFVar5,"[%s-E] %04d open file error7 emmc\n%s","goc1pwd",(int)lVar9,"");
          iVar7 = driver_get_log_level(iVar7);
          if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
            memset(acStack_268,0,0x200);
            local_368.tv_sec = 0;
            local_368.tv_usec = 0;
            local_358 = local_358 & 0xffffffff00000000;
            gettimeofday(&local_380,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_380.tv_sec);
            strftime((char *)&local_368,0x14,"%Y-%m-%d %T",ptVar10);
            _Var6 = local_380.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sopen file error7 emmc\n",
                     (char *)&local_368,_Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_268);
          }
          usleep(500000);
        }
        else {
          read(iVar7,&local_330,0x32);
          close(iVar7);
          sVar14 = strlen((char *)&local_330);
          pFVar5 = _stderr;
          iVar7 = (int)sVar14;
          if (0x30 < iVar7 - 2U) {
            lVar9 = syscall(0xb2);
            iVar8 = fprintf(pFVar5,"[%s-E] %04d _addr_ecid len:%d%s","goc1pwd",(int)lVar9,iVar7,"\n"
                           );
            iVar8 = driver_get_log_level(iVar8);
            if (iVar8 < 1) {
              return;
            }
            if (func_printf_file == (code *)0x0) {
              return;
            }
            memset(acStack_268,0,0x200);
            local_368.tv_sec = 0;
            local_368.tv_usec = 0;
            local_358 = local_358 & 0xffffffff00000000;
            gettimeofday(&local_380,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_380.tv_sec);
            strftime((char *)&local_368,0x14,"%Y-%m-%d %T",ptVar10);
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %s_addr_ecid len:%d",(char *)&local_368,
                     local_380.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :",iVar7);
            (*func_printf_file)(acStack_268);
            return;
          }
          if ((&cStack_331)[iVar7] == '\n') {
            (&cStack_331)[iVar7] = '\0';
          }
          strcpy((char *)&local_68,(char *)&local_330);
          pFVar5 = _stderr;
          if ((char)local_68 == '\0') {
            lVar9 = syscall(0xb2);
            iVar7 = fprintf(pFVar5,"[%s-E] %04d emmcid serial err\n%s","goc1pwd",(int)lVar9,"");
            iVar7 = driver_get_log_level(iVar7);
            if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
              memset(acStack_268,0,0x200);
              local_368.tv_sec = 0;
              local_368.tv_usec = 0;
              local_358 = local_358 & 0xffffffff00000000;
              gettimeofday(&local_380,(__timezone_ptr_t)0x0);
              ptVar10 = localtime(&local_380.tv_sec);
              strftime((char *)&local_368,0x14,"%Y-%m-%d %T",ptVar10);
              _Var6 = local_380.tv_usec;
              lVar9 = syscall(0xb2);
              lVar11 = syscall(0xb2);
              snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %semmcid serial err\n",(char *)&local_368
                       ,_Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :");
              (*func_printf_file)(acStack_268);
            }
            usleep(500000);
          }
        }
      }
      else {
        lVar9 = syscall(0xb2);
        iVar7 = fprintf(pFVar5,"[%s-D] %04d not find addr file EMMC%s","goc1pwd",(int)lVar9,"\n");
        iVar7 = driver_get_log_level(iVar7);
        if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_368.tv_sec = 0;
          local_368.tv_usec = 0;
          local_358 = local_358 & 0xffffffff00000000;
          gettimeofday(&local_380,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_380.tv_sec);
          strftime((char *)&local_368,0x14,"%Y-%m-%d %T",ptVar10);
          _Var6 = local_380.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %snot find addr file EMMC",(char *)&local_368
                   ,_Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_268);
        }
        usleep(500000);
      }
    }
  }
  else if (param5 == 8) {
    while ((char)local_68 == '\0') {
      local_330 = 0;
      uStack_328 = 0;
      local_320 = 0;
      uStack_318 = 0;
      local_310 = 0;
      uStack_308 = 0;
      local_300 = local_300 & 0xffffffffff000000;
      iVar7 = access("/sys/block/mmcblk0/device/cid",0);
      pFVar5 = _stdout;
      if (iVar7 == 0) {
        iVar7 = open("/sys/block/mmcblk0/device/cid",0);
        pFVar5 = _stderr;
        if (iVar7 == -1) {
          lVar9 = syscall(0xb2);
          iVar7 = fprintf(pFVar5,"[%s-E] %04d open file error7\n%s","goc1pwd",(int)lVar9,"");
          iVar7 = driver_get_log_level(iVar7);
          if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
            memset(acStack_268,0,0x200);
            local_368.tv_sec = 0;
            local_368.tv_usec = 0;
            local_358 = local_358 & 0xffffffff00000000;
            gettimeofday(&local_380,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_380.tv_sec);
            strftime((char *)&local_368,0x14,"%Y-%m-%d %T",ptVar10);
            _Var6 = local_380.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sopen file error7\n",(char *)&local_368,
                     _Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_268);
          }
          usleep(500000);
        }
        else {
          read(iVar7,&local_330,0x32);
          close(iVar7);
          sVar14 = strlen((char *)&local_330);
          pFVar5 = _stderr;
          iVar7 = (int)sVar14;
          if (0x30 < iVar7 - 2U) {
            lVar9 = syscall(0xb2);
            iVar8 = fprintf(pFVar5,"[%s-E] %04d _addr_cid len:%d%s","goc1pwd",(int)lVar9,iVar7,"\n")
            ;
            iVar8 = driver_get_log_level(iVar8);
            if (iVar8 < 1) {
              return;
            }
            if (func_printf_file == (code *)0x0) {
              return;
            }
            memset(acStack_268,0,0x200);
            local_368.tv_sec = 0;
            local_368.tv_usec = 0;
            local_358 = local_358 & 0xffffffff00000000;
            gettimeofday(&local_380,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_380.tv_sec);
            strftime((char *)&local_368,0x14,"%Y-%m-%d %T",ptVar10);
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %s_addr_cid len:%d",(char *)&local_368,
                     local_380.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :",iVar7);
            (*func_printf_file)(acStack_268);
            return;
          }
          if ((&cStack_331)[iVar7] == '\n') {
            (&cStack_331)[iVar7] = '\0';
          }
          strcpy((char *)&local_68,(char *)&local_330);
          pFVar5 = _stderr;
          if ((char)local_68 == '\0') {
            lVar9 = syscall(0xb2);
            iVar7 = fprintf(pFVar5,"[%s-E] %04d cid serial err\n%s","goc1pwd",(int)lVar9,"");
            iVar7 = driver_get_log_level(iVar7);
            if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
              memset(acStack_268,0,0x200);
              local_368.tv_sec = 0;
              local_368.tv_usec = 0;
              local_358 = local_358 & 0xffffffff00000000;
              gettimeofday(&local_380,(__timezone_ptr_t)0x0);
              ptVar10 = localtime(&local_380.tv_sec);
              strftime((char *)&local_368,0x14,"%Y-%m-%d %T",ptVar10);
              _Var6 = local_380.tv_usec;
              lVar9 = syscall(0xb2);
              lVar11 = syscall(0xb2);
              snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %scid serial err\n",(char *)&local_368,
                       _Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :");
              (*func_printf_file)(acStack_268);
            }
            usleep(500000);
          }
        }
      }
      else {
        lVar9 = syscall(0xb2);
        iVar7 = fprintf(pFVar5,"[%s-D] %04d not find addr file MMC%s","goc1pwd",(int)lVar9,"\n");
        iVar7 = driver_get_log_level(iVar7);
        if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_368.tv_sec = 0;
          local_368.tv_usec = 0;
          local_358 = local_358 & 0xffffffff00000000;
          gettimeofday(&local_380,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_380.tv_sec);
          strftime((char *)&local_368,0x14,"%Y-%m-%d %T",ptVar10);
          _Var6 = local_380.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %snot find addr file MMC",(char *)&local_368,
                   _Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_268);
        }
        usleep(500000);
      }
    }
  }
  else if (param5 == 9) {
    while ((char)local_68 == '\0') {
      FUN_0015298c(&local_68);
      pFVar12 = _stderr;
      pFVar5 = _stdout;
      if ((char)local_68 != '\0') {
        lVar9 = syscall(0xb2);
        iVar7 = fprintf(pFVar5,"[%s-D] %04d has boot device serial:%s%s","goc1pwd",(int)lVar9,
                        (char *)&local_68,"\n");
        iVar7 = driver_get_log_level(iVar7);
        if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_330 = 0;
          uStack_328 = 0;
          local_320 = local_320 & 0xffffffff00000000;
          gettimeofday(&local_368,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_368.tv_sec);
          strftime((char *)&local_330,0x14,"%Y-%m-%d %T",ptVar10);
          _Var6 = local_368.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %shas boot device serial:%s",
                   (char *)&local_330,_Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :",(char *)&local_68
                  );
          (*func_printf_file)(acStack_268);
        }
        break;
      }
      lVar9 = syscall(0xb2);
      iVar7 = fprintf(pFVar12,"[%s-E] %04d boot device serial fail%s","goc1pwd",(int)lVar9,"\n");
      iVar7 = driver_get_log_level(iVar7);
      if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
        memset(acStack_268,0,0x200);
        local_330 = 0;
        uStack_328 = 0;
        local_320 = local_320 & 0xffffffff00000000;
        gettimeofday(&local_368,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_368.tv_sec);
        strftime((char *)&local_330,0x14,"%Y-%m-%d %T",ptVar10);
        _Var6 = local_368.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sboot device serial fail",(char *)&local_330,
                 _Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_268);
      }
      usleep(500000);
    }
  }
  else if (param5 == 10) {
    while ((char)local_68 == '\0') {
      local_330 = 0;
      uStack_328 = 0;
      local_320 = 0;
      uStack_318 = 0;
      local_310 = 0;
      uStack_308 = 0;
      local_300 = 0;
      uStack_2f8 = 0;
      local_2f0 = 0;
      uStack_2e8 = 0;
      local_2e0 = 0;
      uStack_2d8 = 0;
      local_2d0 = local_2d0 & 0xffffffff00000000;
      iVar7 = open("/dev/smd8",0x102);
      pFVar5 = _stderr;
      if (iVar7 == -1) {
        lVar9 = syscall(0xb2);
        iVar7 = fprintf(pFVar5,"[%s-E] %04d open serial id error7\n%s","goc1pwd",(int)lVar9,"");
        iVar7 = driver_get_log_level(iVar7);
        if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_368.tv_sec = 0;
          local_368.tv_usec = 0;
          local_358 = local_358 & 0xffffffff00000000;
          gettimeofday(&local_380,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_380.tv_sec);
          strftime((char *)&local_368,0x14,"%Y-%m-%d %T",ptVar10);
          _Var6 = local_380.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %sopen serial id error7\n",(char *)&local_368
                   ,_Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_268);
        }
LAB_001578a8:
        pFVar5 = _stderr;
        lVar9 = syscall(0xb2);
        iVar7 = fprintf(pFVar5,"[%s-E] %04d yiyuan device serial fail%s","goc1pwd",(int)lVar9,"\n");
        iVar7 = driver_get_log_level(iVar7);
        if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_368.tv_sec = 0;
          local_368.tv_usec = 0;
          local_358 = local_358 & 0xffffffff00000000;
          gettimeofday(&local_380,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_380.tv_sec);
          strftime((char *)&local_368,0x14,"%Y-%m-%d %T",ptVar10);
          _Var6 = local_380.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %syiyuan device serial fail",
                   (char *)&local_368,_Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_268);
        }
        usleep(500000);
      }
      else {
        write(iVar7,"\r\nAT+EGMR=0,5\r\n",0xf);
        usleep(2000000);
        read(iVar7,&local_330,100);
        usleep(1000000);
        read(iVar7,&local_330,100);
        close(iVar7);
        pFVar5 = _stdout;
        lVar9 = syscall(0xb2);
        iVar7 = fprintf(pFVar5,"[%s-D] %04d rsp:%s%s","goc1pwd",(int)lVar9,(char *)&local_330,"\n");
        iVar7 = driver_get_log_level(iVar7);
        if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
          memset(acStack_268,0,0x200);
          local_368.tv_sec = 0;
          local_368.tv_usec = 0;
          local_358 = local_358 & 0xffffffff00000000;
          gettimeofday(&local_380,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_380.tv_sec);
          strftime((char *)&local_368,0x14,"%Y-%m-%d %T",ptVar10);
          _Var6 = local_380.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %srsp:%s",(char *)&local_368,_Var6 / 1000,
                   (int)lVar9,(int)lVar11,"goc  :",(char *)&local_330);
          (*func_printf_file)(acStack_268);
        }
        pcVar13 = strstr((char *)&local_330,"+EGMR: \"");
        pFVar5 = _stderr;
        if (pcVar13 == (char *)0x0) {
          lVar9 = syscall(0xb2);
          iVar7 = fprintf(pFVar5,"[%s-E] %04d yiyuan device serial fail%s","goc1pwd",(int)lVar9,"\n"
                         );
          iVar7 = driver_get_log_level(iVar7);
          if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
            memset(acStack_268,0,0x200);
            local_368.tv_sec = 0;
            local_368.tv_usec = 0;
            local_358 = local_358 & 0xffffffff00000000;
            gettimeofday(&local_380,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_380.tv_sec);
            strftime((char *)&local_368,0x14,"%Y-%m-%d %T",ptVar10);
            _Var6 = local_380.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %syiyuan device serial fail",
                     (char *)&local_368,_Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_268);
          }
          usleep(500000);
        }
        else {
          pcVar13 = (char *)FUN_0015276c(pcVar13,"+EGMR: \"");
          pFVar5 = _stderr;
          if (pcVar13 != (char *)0x0) {
            pcVar15 = pcVar13;
            while( true ) {
              cVar1 = *pcVar15;
              if ((cVar1 == '\r' || cVar1 == '\n') || (cVar1 == '\0')) goto LAB_00157740;
              if (cVar1 == '\"') break;
              pcVar15 = pcVar15 + 1;
            }
            *pcVar15 = '\0';
LAB_00157740:
            strcpy((char *)&local_68,pcVar13);
            FUN_0015298c(&local_68);
            sVar14 = strlen((char *)&local_68);
            iVar7 = (int)sVar14;
            if (iVar7 < 1) goto LAB_001578a8;
            if (5 < iVar7) {
              acStack_6a[iVar7] = '\0';
            }
            pFVar5 = _stdout;
            lVar9 = syscall(0xb2);
            iVar7 = fprintf(pFVar5,"[%s-D] %04d has yiyuan serial:%s%s","goc1pwd",(int)lVar9,
                            (char *)&local_68,"\n");
            iVar7 = driver_get_log_level(iVar7);
            if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
              memset(acStack_268,0,0x200);
              local_368.tv_sec = 0;
              local_368.tv_usec = 0;
              local_358 = local_358 & 0xffffffff00000000;
              gettimeofday(&local_380,(__timezone_ptr_t)0x0);
              ptVar10 = localtime(&local_380.tv_sec);
              strftime((char *)&local_368,0x14,"%Y-%m-%d %T",ptVar10);
              _Var6 = local_380.tv_usec;
              lVar9 = syscall(0xb2);
              lVar11 = syscall(0xb2);
              snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %shas yiyuan serial:%s",
                       (char *)&local_368,_Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :",
                       (char *)&local_68);
              (*func_printf_file)(acStack_268);
            }
            break;
          }
          lVar9 = syscall(0xb2);
          iVar7 = fprintf(pFVar5,"[%s-E] %04d yiyuan device serial head fail%s","goc1pwd",(int)lVar9
                          ,"\n");
          iVar7 = driver_get_log_level(iVar7);
          if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
            memset(acStack_268,0,0x200);
            local_368.tv_sec = 0;
            local_368.tv_usec = 0;
            local_358 = local_358 & 0xffffffff00000000;
            gettimeofday(&local_380,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_380.tv_sec);
            strftime((char *)&local_368,0x14,"%Y-%m-%d %T",ptVar10);
            _Var6 = local_380.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %syiyuan device serial head fail",
                     (char *)&local_368,_Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_268);
          }
          usleep(500000);
        }
      }
    }
  }
  strcpy(&DAT_00481070,(char *)&local_68);
  sVar14 = strlen(&DAT_00481070);
  pFVar5 = _stderr;
  iVar7 = (int)sVar14;
  if (iVar7 - 2U < 0x31) {
    for (iVar8 = 0; iVar8 < iVar7; iVar8 = iVar8 + 1) {
      if ((&DAT_00481070)[iVar8] != '0') {
        bVar2 = false;
        goto LAB_00157b60;
      }
    }
    bVar2 = true;
LAB_00157b60:
    if (bVar2) {
      DAT_004810d8 = '0';
      DAT_004810d8_1._0_1_ = '0';
      DAT_004810d8_1._1_1_ = '0';
      DAT_004810d8_1._2_1_ = '0';
      DAT_004810d8_1._3_1_ = '0';
      DAT_004810d8_1._4_1_ = '0';
      DAT_004810d8_1._5_1_ = '0';
      DAT_004810d8_1._6_1_ = '0';
      DAT_004810e0._0_1_ = '0';
      DAT_004810e0._1_1_ = '\0';
    }
    else {
      memcpy(&DAT_004810d8,&DAT_00481070,(long)iVar7);
    }
  }
  else {
    lVar9 = syscall(0xb2);
    iVar8 = fprintf(pFVar5,"[%s-E] %04d cid len:%d%s","goc1pwd",(int)lVar9,iVar7,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(acStack_268,0,0x200);
      local_330 = 0;
      uStack_328 = 0;
      local_320 = local_320 & 0xffffffff00000000;
      gettimeofday(&local_368,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_368.tv_sec);
      strftime((char *)&local_330,0x14,"%Y-%m-%d %T",ptVar10);
      _Var6 = local_368.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_268,0x1ff,"%s.%ld %04d %04d %scid len:%d",(char *)&local_330,_Var6 / 1000,
               (int)lVar9,(int)lVar11,"goc  :",iVar7);
      (*func_printf_file)(acStack_268);
    }
  }
  return;
}

