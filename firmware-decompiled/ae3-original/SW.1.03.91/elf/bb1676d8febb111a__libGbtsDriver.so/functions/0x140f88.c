// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: file_access_check
// address: 0x140f88
// body: available
// range: 0x140f88-0x141d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int file_access_check(void)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  tm *ptVar7;
  long lVar8;
  char *pcVar9;
  FILE *__stream;
  char *pcVar10;
  timeval tStack_328;
  timeval local_318;
  undefined4 local_308;
  char local_300 [256];
  char acStack_200 [512];
  
  pFVar1 = _stdout;
  lVar5 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d +file_access_check%s","gocpwd",(int)lVar5,"\n");
  uVar6 = driver_get_log_level(iVar3);
  if ((1 < (int)uVar6) && (uVar6 = 0, func_printf_file != (code *)0x0)) {
    memset(acStack_200,0,0x200);
    local_300[0] = '\0';
    local_300[1] = '\0';
    local_300[2] = '\0';
    local_300[3] = '\0';
    local_300[4] = '\0';
    local_300[5] = '\0';
    local_300[6] = '\0';
    local_300[7] = '\0';
    local_300[8] = '\0';
    local_300[9] = '\0';
    local_300[10] = '\0';
    local_300[0xb] = '\0';
    local_300[0xc] = '\0';
    local_300[0xd] = '\0';
    local_300[0xe] = '\0';
    local_300[0xf] = '\0';
    local_300[0x10] = '\0';
    local_300[0x11] = '\0';
    local_300[0x12] = '\0';
    local_300[0x13] = '\0';
    gettimeofday(&local_318,(__timezone_ptr_t)0x0);
    ptVar7 = localtime(&local_318.tv_sec);
    strftime(local_300,0x14,"%Y-%m-%d %T",ptVar7);
    _Var2 = local_318.tv_usec;
    lVar5 = syscall(0xb2);
    lVar8 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s+file_access_check",local_300,_Var2 / 1000,
             (int)lVar5,(int)lVar8,"goc  :");
    uVar6 = (*func_printf_file)(acStack_200);
  }
LAB_001410b8:
  while( true ) {
    while( true ) {
      pcVar9 = (char *)driver_get_goc_dir(uVar6);
      iVar3 = strcmp((char *)&DAT_0047f620,pcVar9);
      pFVar1 = _stdout;
      if (iVar3 == 0) {
        return 0;
      }
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d start check file%s","gocpwd",(int)lVar5,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_300[0] = '\0';
        local_300[1] = '\0';
        local_300[2] = '\0';
        local_300[3] = '\0';
        local_300[4] = '\0';
        local_300[5] = '\0';
        local_300[6] = '\0';
        local_300[7] = '\0';
        local_300[8] = '\0';
        local_300[9] = '\0';
        local_300[10] = '\0';
        local_300[0xb] = '\0';
        local_300[0xc] = '\0';
        local_300[0xd] = '\0';
        local_300[0xe] = '\0';
        local_300[0xf] = '\0';
        local_300[0x10] = '\0';
        local_300[0x11] = '\0';
        local_300[0x12] = '\0';
        local_300[0x13] = '\0';
        gettimeofday(&local_318,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&local_318.tv_sec);
        strftime(local_300,0x14,"%Y-%m-%d %T",ptVar7);
        _Var2 = local_318.tv_usec;
        lVar5 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sstart check file",local_300,_Var2 / 1000,
                 (int)lVar5,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      iVar3 = strcmp("/custom/yunovo/.bt",(char *)&DAT_0047f620);
      if ((iVar3 == 0) && (iVar3 = access((char *)&DAT_0047f620,0), iVar3 == 0)) {
        return 0;
      }
      iVar3 = strcmp("/qpdata2",(char *)&DAT_0047f620);
      if ((iVar3 == 0) && (iVar3 = access((char *)&DAT_0047f620,0), iVar3 == 0)) {
        return 0;
      }
      iVar3 = strcmp("/private",(char *)&DAT_0047f620);
      if ((iVar3 == 0) && (iVar3 = access((char *)&DAT_0047f620,0), iVar3 == 0)) {
        return 0;
      }
      __stream = fopen("/proc/mounts","r");
      pFVar1 = _stderr;
      if (__stream != (FILE *)0x0) break;
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d open mounts error3%s","gocpwd",(int)lVar5,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_300[0] = '\0';
        local_300[1] = '\0';
        local_300[2] = '\0';
        local_300[3] = '\0';
        local_300[4] = '\0';
        local_300[5] = '\0';
        local_300[6] = '\0';
        local_300[7] = '\0';
        local_300[8] = '\0';
        local_300[9] = '\0';
        local_300[10] = '\0';
        local_300[0xb] = '\0';
        local_300[0xc] = '\0';
        local_300[0xd] = '\0';
        local_300[0xe] = '\0';
        local_300[0xf] = '\0';
        local_300[0x10] = '\0';
        local_300[0x11] = '\0';
        local_300[0x12] = '\0';
        local_300[0x13] = '\0';
        gettimeofday(&local_318,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&local_318.tv_sec);
        strftime(local_300,0x14,"%Y-%m-%d %T",ptVar7);
        _Var2 = local_318.tv_usec;
        lVar5 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sopen mounts error3",local_300,_Var2 / 1000,
                 (int)lVar5,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      sleep(2);
      uVar4 = fclose((FILE *)0x0);
      uVar6 = (ulong)uVar4;
    }
    pcVar9 = malloc(1000);
    pFVar1 = _stderr;
    if (pcVar9 != (char *)0x0) break;
    lVar5 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d mounts malloc is null%s","gocpwd",(int)lVar5,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_300[0] = '\0';
      local_300[1] = '\0';
      local_300[2] = '\0';
      local_300[3] = '\0';
      local_300[4] = '\0';
      local_300[5] = '\0';
      local_300[6] = '\0';
      local_300[7] = '\0';
      local_300[8] = '\0';
      local_300[9] = '\0';
      local_300[10] = '\0';
      local_300[0xb] = '\0';
      local_300[0xc] = '\0';
      local_300[0xd] = '\0';
      local_300[0xe] = '\0';
      local_300[0xf] = '\0';
      local_300[0x10] = '\0';
      local_300[0x11] = '\0';
      local_300[0x12] = '\0';
      local_300[0x13] = '\0';
      gettimeofday(&local_318,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&local_318.tv_sec);
      strftime(local_300,0x14,"%Y-%m-%d %T",ptVar7);
      _Var2 = local_318.tv_usec;
      lVar5 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %smounts malloc is null",local_300,_Var2 / 1000,
               (int)lVar5,(int)lVar8,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    fclose(__stream);
    uVar4 = sleep(2);
    uVar6 = (ulong)uVar4;
  }
  memset(pcVar9,0,1000);
LAB_00141bc0:
  do {
    pcVar10 = fgets(pcVar9,999,__stream);
    if (pcVar10 == (char *)0x0) break;
    pcVar10 = strstr(pcVar9,(char *)&DAT_0047f620);
    pFVar1 = _stdout;
    if (pcVar10 != (char *)0x0) {
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d fonud mount dir%s","gocpwd",(int)lVar5,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_300[0] = '\0';
        local_300[1] = '\0';
        local_300[2] = '\0';
        local_300[3] = '\0';
        local_300[4] = '\0';
        local_300[5] = '\0';
        local_300[6] = '\0';
        local_300[7] = '\0';
        local_300[8] = '\0';
        local_300[9] = '\0';
        local_300[10] = '\0';
        local_300[0xb] = '\0';
        local_300[0xc] = '\0';
        local_300[0xd] = '\0';
        local_300[0xe] = '\0';
        local_300[0xf] = '\0';
        local_300[0x10] = '\0';
        local_300[0x11] = '\0';
        local_300[0x12] = '\0';
        local_300[0x13] = '\0';
        gettimeofday(&local_318,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&local_318.tv_sec);
        strftime(local_300,0x14,"%Y-%m-%d %T",ptVar7);
        _Var2 = local_318.tv_usec;
        lVar5 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfonud mount dir",local_300,_Var2 / 1000,
                 (int)lVar5,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      free(pcVar9);
      iVar3 = fclose(__stream);
      return iVar3;
    }
    iVar3 = strcmp((char *)&DAT_0047f620,"/storage/emulated");
    if (iVar3 != 0) {
      memset(local_300,0,0xfa);
      strncpy(local_300,(char *)&DAT_0047f620,0xfa);
      pcVar10 = strrchr(local_300,0x2f);
      if ((pcVar10 != (char *)0x0) && (pcVar10 != local_300)) {
        *pcVar10 = '\0';
        pFVar1 = _stdout;
        lVar5 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-D] %04d _database_dir2:%s%s","gocpwd",(int)lVar5,local_300,"\n")
        ;
        iVar3 = driver_get_log_level(iVar3);
        if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_318.tv_sec = 0;
          local_318.tv_usec = 0;
          local_308 = 0;
          gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
          ptVar7 = localtime(&tStack_328.tv_sec);
          strftime((char *)&local_318,0x14,"%Y-%m-%d %T",ptVar7);
          _Var2 = tStack_328.tv_usec;
          lVar5 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s_database_dir2:%s",(char *)&local_318,
                   _Var2 / 1000,(int)lVar5,(int)lVar8,"goc  :",local_300);
          (*func_printf_file)(acStack_200);
        }
        pcVar10 = strstr(pcVar9,local_300);
        pFVar1 = _stdout;
        if (pcVar10 != (char *)0x0) {
          lVar5 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-D] %04d found db dir 1%s","gocpwd",(int)lVar5,"\n");
          iVar3 = driver_get_log_level(iVar3);
          if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
            memset(acStack_200,0,0x200);
            local_318.tv_sec = 0;
            local_318.tv_usec = 0;
            local_308 = 0;
            gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
            ptVar7 = localtime(&tStack_328.tv_sec);
            strftime((char *)&local_318,0x14,"%Y-%m-%d %T",ptVar7);
            lVar5 = syscall(0xb2);
            lVar8 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfound db dir 1",(char *)&local_318,
                     tStack_328.tv_usec / 1000,(int)lVar5,(int)lVar8,"goc  :");
            (*func_printf_file)(acStack_200);
          }
          free(pcVar9);
          iVar3 = fclose(__stream);
          return iVar3;
        }
        iVar3 = strcmp(local_300,"/storage/emulated");
        if (iVar3 == 0) goto LAB_00141bc0;
        pcVar10 = strrchr(local_300,0x2f);
        if ((pcVar10 != (char *)0x0) && (pcVar10 != local_300)) {
          *pcVar10 = '\0';
          pFVar1 = _stdout;
          lVar5 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-D] %04d _database_dir3:%s%s","gocpwd",(int)lVar5,local_300,
                          "\n");
          iVar3 = driver_get_log_level(iVar3);
          if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
            memset(acStack_200,0,0x200);
            local_318.tv_sec = 0;
            local_318.tv_usec = 0;
            local_308 = 0;
            gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
            ptVar7 = localtime(&tStack_328.tv_sec);
            strftime((char *)&local_318,0x14,"%Y-%m-%d %T",ptVar7);
            _Var2 = tStack_328.tv_usec;
            lVar5 = syscall(0xb2);
            lVar8 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s_database_dir3:%s",(char *)&local_318,
                     _Var2 / 1000,(int)lVar5,(int)lVar8,"goc  :",local_300);
            (*func_printf_file)(acStack_200);
          }
          pcVar10 = strstr(pcVar9,local_300);
          pFVar1 = _stdout;
          if (pcVar10 != (char *)0x0) {
            lVar5 = syscall(0xb2);
            iVar3 = fprintf(pFVar1,"[%s-D] %04d found db dir 2%s","gocpwd",(int)lVar5,"\n");
            iVar3 = driver_get_log_level(iVar3);
            if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
              memset(acStack_200,0,0x200);
              local_318.tv_sec = 0;
              local_318.tv_usec = 0;
              local_308 = 0;
              gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
              ptVar7 = localtime(&tStack_328.tv_sec);
              strftime((char *)&local_318,0x14,"%Y-%m-%d %T",ptVar7);
              lVar5 = syscall(0xb2);
              lVar8 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfound db dir 2",(char *)&local_318,
                       tStack_328.tv_usec / 1000,(int)lVar5,(int)lVar8,"goc  :");
              (*func_printf_file)(acStack_200);
            }
            free(pcVar9);
            iVar3 = fclose(__stream);
            return iVar3;
          }
        }
      }
      memset(pcVar9,0,1000);
    }
  } while( true );
  free(pcVar9);
  fclose(__stream);
  pFVar1 = _stderr;
  lVar5 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-E] %04d file not mount%s","gocpwd",(int)lVar5,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_200,0,0x200);
    local_300[0] = '\0';
    local_300[1] = '\0';
    local_300[2] = '\0';
    local_300[3] = '\0';
    local_300[4] = '\0';
    local_300[5] = '\0';
    local_300[6] = '\0';
    local_300[7] = '\0';
    local_300[8] = '\0';
    local_300[9] = '\0';
    local_300[10] = '\0';
    local_300[0xb] = '\0';
    local_300[0xc] = '\0';
    local_300[0xd] = '\0';
    local_300[0xe] = '\0';
    local_300[0xf] = '\0';
    local_300[0x10] = '\0';
    local_300[0x11] = '\0';
    local_300[0x12] = '\0';
    local_300[0x13] = '\0';
    gettimeofday(&local_318,(__timezone_ptr_t)0x0);
    ptVar7 = localtime(&local_318.tv_sec);
    strftime(local_300,0x14,"%Y-%m-%d %T",ptVar7);
    _Var2 = local_318.tv_usec;
    lVar5 = syscall(0xb2);
    lVar8 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfile not mount",local_300,_Var2 / 1000,(int)lVar5
             ,(int)lVar8,"goc  :");
    (*func_printf_file)(acStack_200);
  }
  uVar4 = sleep(2);
  uVar6 = (ulong)uVar4;
  goto LAB_001410b8;
}

