// 功能：功能未能确认；可见对 driver_get_goc_dir、snprintf 的调用。
// rea decompile_all
// name: FUN_001be458
// address: 0x1be458
// body: available
// range: 0x1be458-0x1bf007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_001be458(undefined8 *param_1,uint *param_2,char *param_3,undefined2 param_4)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *param3;
  long lVar6;
  tm *ptVar7;
  long lVar8;
  void *__buf;
  ssize_t sVar9;
  timeval tStack_1230;
  char local_1220 [24];
  char acStack_1208 [512];
  ulong local_1008;
  char acStack_1000 [4096];
  
  memset(acStack_1000,0,0x1000);
  param3 = (char *)driver_get_goc_dir();
  snprintf(acStack_1000,0x1000,"%s/%s",param3,param_3);
  iVar3 = access(acStack_1000,0);
  pFVar1 = _stdout;
  if (iVar3 == 0) {
    lVar6 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d find %s%s","gocpwd",(int)lVar6,acStack_1000,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_1208,0,0x200);
      local_1220[0] = '\0';
      local_1220[1] = '\0';
      local_1220[2] = '\0';
      local_1220[3] = '\0';
      local_1220[4] = '\0';
      local_1220[5] = '\0';
      local_1220[6] = '\0';
      local_1220[7] = '\0';
      local_1220[8] = '\0';
      local_1220[9] = '\0';
      local_1220[10] = '\0';
      local_1220[0xb] = '\0';
      local_1220[0xc] = '\0';
      local_1220[0xd] = '\0';
      local_1220[0xe] = '\0';
      local_1220[0xf] = '\0';
      local_1220[0x10] = '\0';
      local_1220[0x11] = '\0';
      local_1220[0x12] = '\0';
      local_1220[0x13] = '\0';
      gettimeofday(&tStack_1230,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_1230.tv_sec);
      strftime(local_1220,0x14,"%Y-%m-%d %T",ptVar7);
      _Var2 = tStack_1230.tv_usec;
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_1208,0x1ff,"%s.%ld %04d %04d %sfind %s",local_1220,_Var2 / 1000,(int)lVar6,
               (int)lVar8,"goc  :",acStack_1000);
      (*func_printf_file)(acStack_1208);
    }
  }
  else {
    snprintf(acStack_1000,0x1000,"/vendor/etc/%s",param_3);
    iVar3 = access(acStack_1000,0);
    pFVar1 = _stdout;
    if (iVar3 == 0) {
      lVar6 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d find %s%s","gocpwd",(int)lVar6,acStack_1000,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_1208,0,0x200);
        local_1220[0] = '\0';
        local_1220[1] = '\0';
        local_1220[2] = '\0';
        local_1220[3] = '\0';
        local_1220[4] = '\0';
        local_1220[5] = '\0';
        local_1220[6] = '\0';
        local_1220[7] = '\0';
        local_1220[8] = '\0';
        local_1220[9] = '\0';
        local_1220[10] = '\0';
        local_1220[0xb] = '\0';
        local_1220[0xc] = '\0';
        local_1220[0xd] = '\0';
        local_1220[0xe] = '\0';
        local_1220[0xf] = '\0';
        local_1220[0x10] = '\0';
        local_1220[0x11] = '\0';
        local_1220[0x12] = '\0';
        local_1220[0x13] = '\0';
        gettimeofday(&tStack_1230,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_1230.tv_sec);
        strftime(local_1220,0x14,"%Y-%m-%d %T",ptVar7);
        _Var2 = tStack_1230.tv_usec;
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_1208,0x1ff,"%s.%ld %04d %04d %sfind %s",local_1220,_Var2 / 1000,(int)lVar6,
                 (int)lVar8,"goc  :",acStack_1000);
        (*func_printf_file)(acStack_1208);
      }
    }
    else {
      lVar6 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d not find %s%s","gocpwd",(int)lVar6,param_3,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_1208,0,0x200);
        local_1220[0] = '\0';
        local_1220[1] = '\0';
        local_1220[2] = '\0';
        local_1220[3] = '\0';
        local_1220[4] = '\0';
        local_1220[5] = '\0';
        local_1220[6] = '\0';
        local_1220[7] = '\0';
        local_1220[8] = '\0';
        local_1220[9] = '\0';
        local_1220[10] = '\0';
        local_1220[0xb] = '\0';
        local_1220[0xc] = '\0';
        local_1220[0xd] = '\0';
        local_1220[0xe] = '\0';
        local_1220[0xf] = '\0';
        local_1220[0x10] = '\0';
        local_1220[0x11] = '\0';
        local_1220[0x12] = '\0';
        local_1220[0x13] = '\0';
        gettimeofday(&tStack_1230,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_1230.tv_sec);
        strftime(local_1220,0x14,"%Y-%m-%d %T",ptVar7);
        _Var2 = tStack_1230.tv_usec;
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_1208,0x1ff,"%s.%ld %04d %04d %snot find %s",local_1220,_Var2 / 1000,
                 (int)lVar6,(int)lVar8,"goc  :",param_3);
        (*func_printf_file)(acStack_1208);
      }
    }
  }
  pFVar1 = _stdout;
  lVar6 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d BT config file: %s%s","gocpwd",(int)lVar6,acStack_1000,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_1208,0,0x200);
    local_1220[0] = '\0';
    local_1220[1] = '\0';
    local_1220[2] = '\0';
    local_1220[3] = '\0';
    local_1220[4] = '\0';
    local_1220[5] = '\0';
    local_1220[6] = '\0';
    local_1220[7] = '\0';
    local_1220[8] = '\0';
    local_1220[9] = '\0';
    local_1220[10] = '\0';
    local_1220[0xb] = '\0';
    local_1220[0xc] = '\0';
    local_1220[0xd] = '\0';
    local_1220[0xe] = '\0';
    local_1220[0xf] = '\0';
    local_1220[0x10] = '\0';
    local_1220[0x11] = '\0';
    local_1220[0x12] = '\0';
    local_1220[0x13] = '\0';
    gettimeofday(&tStack_1230,(__timezone_ptr_t)0x0);
    ptVar7 = localtime(&tStack_1230.tv_sec);
    strftime(local_1220,0x14,"%Y-%m-%d %T",ptVar7);
    _Var2 = tStack_1230.tv_usec;
    lVar6 = syscall(0xb2);
    lVar8 = syscall(0xb2);
    snprintf(acStack_1208,0x1ff,"%s.%ld %04d %04d %sBT config file: %s",local_1220,_Var2 / 1000,
             (int)lVar6,(int)lVar8,"goc  :",acStack_1000);
    (*func_printf_file)(acStack_1208);
  }
  local_1008 = read_file_size(acStack_1000);
  pFVar1 = _stderr;
  local_1008 = local_1008 & 0xffffffff;
  if (local_1008 < 0xe01) {
    iVar3 = open(acStack_1000,0);
    pFVar1 = _stderr;
    if (iVar3 < 0) {
      lVar6 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d Can\'t open bt config file%s","gocpwd",(int)lVar6,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if (iVar3 < 1) {
        local_1008 = 0;
      }
      else if (func_printf_file == (code *)0x0) {
        local_1008 = 0;
      }
      else {
        memset(acStack_1208,0,0x200);
        local_1220[0] = '\0';
        local_1220[1] = '\0';
        local_1220[2] = '\0';
        local_1220[3] = '\0';
        local_1220[4] = '\0';
        local_1220[5] = '\0';
        local_1220[6] = '\0';
        local_1220[7] = '\0';
        local_1220[8] = '\0';
        local_1220[9] = '\0';
        local_1220[10] = '\0';
        local_1220[0xb] = '\0';
        local_1220[0xc] = '\0';
        local_1220[0xd] = '\0';
        local_1220[0xe] = '\0';
        local_1220[0xf] = '\0';
        local_1220[0x10] = '\0';
        local_1220[0x11] = '\0';
        local_1220[0x12] = '\0';
        local_1220[0x13] = '\0';
        gettimeofday(&tStack_1230,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_1230.tv_sec);
        strftime(local_1220,0x14,"%Y-%m-%d %T",ptVar7);
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_1208,0x1ff,"%s.%ld %04d %04d %sCan\'t open bt config file",local_1220,
                 tStack_1230.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_1208);
        local_1008 = 0;
      }
    }
    else {
      __buf = malloc(0x1000);
      *param_1 = __buf;
      pFVar1 = _stderr;
      if (__buf == (void *)0x0) {
        lVar6 = syscall(0xb2);
        iVar4 = fprintf(pFVar1,"[%s-E] %04d malloc buffer for config file fail(0x%zx)\n%s","gocpwd",
                        (int)lVar6,local_1008,"");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(acStack_1208,0,0x200);
          local_1220[0] = '\0';
          local_1220[1] = '\0';
          local_1220[2] = '\0';
          local_1220[3] = '\0';
          local_1220[4] = '\0';
          local_1220[5] = '\0';
          local_1220[6] = '\0';
          local_1220[7] = '\0';
          local_1220[8] = '\0';
          local_1220[9] = '\0';
          local_1220[10] = '\0';
          local_1220[0xb] = '\0';
          local_1220[0xc] = '\0';
          local_1220[0xd] = '\0';
          local_1220[0xe] = '\0';
          local_1220[0xf] = '\0';
          local_1220[0x10] = '\0';
          local_1220[0x11] = '\0';
          local_1220[0x12] = '\0';
          local_1220[0x13] = '\0';
          gettimeofday(&tStack_1230,(__timezone_ptr_t)0x0);
          ptVar7 = localtime(&tStack_1230.tv_sec);
          strftime(local_1220,0x14,"%Y-%m-%d %T",ptVar7);
          lVar6 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          snprintf(acStack_1208,0x1ff,
                   "%s.%ld %04d %04d %smalloc buffer for config file fail(0x%zx)\n",local_1220,
                   tStack_1230.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :",local_1008);
          (*func_printf_file)(acStack_1208);
        }
        close(iVar3);
        local_1008 = 0;
      }
      else {
        sVar9 = read(iVar3,__buf,local_1008);
        pFVar1 = _stderr;
        if (sVar9 < (long)local_1008) {
          lVar6 = syscall(0xb2);
          iVar4 = fprintf(pFVar1,"[%s-E] %04d Can\'t load bt config file%s","gocpwd",(int)lVar6,"\n"
                         );
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(acStack_1208,0,0x200);
            local_1220[0] = '\0';
            local_1220[1] = '\0';
            local_1220[2] = '\0';
            local_1220[3] = '\0';
            local_1220[4] = '\0';
            local_1220[5] = '\0';
            local_1220[6] = '\0';
            local_1220[7] = '\0';
            local_1220[8] = '\0';
            local_1220[9] = '\0';
            local_1220[10] = '\0';
            local_1220[0xb] = '\0';
            local_1220[0xc] = '\0';
            local_1220[0xd] = '\0';
            local_1220[0xe] = '\0';
            local_1220[0xf] = '\0';
            local_1220[0x10] = '\0';
            local_1220[0x11] = '\0';
            local_1220[0x12] = '\0';
            local_1220[0x13] = '\0';
            gettimeofday(&tStack_1230,(__timezone_ptr_t)0x0);
            ptVar7 = localtime(&tStack_1230.tv_sec);
            strftime(local_1220,0x14,"%Y-%m-%d %T",ptVar7);
            lVar6 = syscall(0xb2);
            lVar8 = syscall(0xb2);
            snprintf(acStack_1208,0x1ff,"%s.%ld %04d %04d %sCan\'t load bt config file",local_1220,
                     tStack_1230.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
            (*func_printf_file)(acStack_1208);
          }
          free((void *)*param_1);
          close(iVar3);
          local_1008 = 0;
        }
        else {
          uVar5 = FUN_001bd858(param_1,&local_1008,&vnd_local_bd_addr,param_4);
          *param_2 = uVar5;
          pFVar1 = _stdout;
          lVar6 = syscall(0xb2);
          iVar4 = fprintf(pFVar1,"[%s-D] %04d Get config baud rate from config file:0x%x%s","gocpwd"
                          ,(int)lVar6,*param_2,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(acStack_1208,0,0x200);
            local_1220[0] = '\0';
            local_1220[1] = '\0';
            local_1220[2] = '\0';
            local_1220[3] = '\0';
            local_1220[4] = '\0';
            local_1220[5] = '\0';
            local_1220[6] = '\0';
            local_1220[7] = '\0';
            local_1220[8] = '\0';
            local_1220[9] = '\0';
            local_1220[10] = '\0';
            local_1220[0xb] = '\0';
            local_1220[0xc] = '\0';
            local_1220[0xd] = '\0';
            local_1220[0xe] = '\0';
            local_1220[0xf] = '\0';
            local_1220[0x10] = '\0';
            local_1220[0x11] = '\0';
            local_1220[0x12] = '\0';
            local_1220[0x13] = '\0';
            gettimeofday(&tStack_1230,(__timezone_ptr_t)0x0);
            ptVar7 = localtime(&tStack_1230.tv_sec);
            strftime(local_1220,0x14,"%Y-%m-%d %T",ptVar7);
            lVar6 = syscall(0xb2);
            lVar8 = syscall(0xb2);
            snprintf(acStack_1208,0x1ff,
                     "%s.%ld %04d %04d %sGet config baud rate from config file:0x%x",local_1220,
                     tStack_1230.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :",*param_2);
            (*func_printf_file)(acStack_1208);
          }
          close(iVar3);
          local_1008 = local_1008 & 0xffffffff;
        }
      }
    }
  }
  else {
    lVar6 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d bt config file is too large(>0x%04x)%s","gocpwd",(int)lVar6,
                    0xe00,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if (iVar3 < 1) {
      local_1008 = 0;
    }
    else if (func_printf_file == (code *)0x0) {
      local_1008 = 0;
    }
    else {
      memset(acStack_1208,0,0x200);
      local_1220[0] = '\0';
      local_1220[1] = '\0';
      local_1220[2] = '\0';
      local_1220[3] = '\0';
      local_1220[4] = '\0';
      local_1220[5] = '\0';
      local_1220[6] = '\0';
      local_1220[7] = '\0';
      local_1220[8] = '\0';
      local_1220[9] = '\0';
      local_1220[10] = '\0';
      local_1220[0xb] = '\0';
      local_1220[0xc] = '\0';
      local_1220[0xd] = '\0';
      local_1220[0xe] = '\0';
      local_1220[0xf] = '\0';
      local_1220[0x10] = '\0';
      local_1220[0x11] = '\0';
      local_1220[0x12] = '\0';
      local_1220[0x13] = '\0';
      gettimeofday(&tStack_1230,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_1230.tv_sec);
      strftime(local_1220,0x14,"%Y-%m-%d %T",ptVar7);
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_1208,0x1ff,"%s.%ld %04d %04d %sbt config file is too large(>0x%04x)",
               local_1220,tStack_1230.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :",0xe00);
      (*func_printf_file)(acStack_1208);
      local_1008 = 0;
    }
  }
  return local_1008;
}

