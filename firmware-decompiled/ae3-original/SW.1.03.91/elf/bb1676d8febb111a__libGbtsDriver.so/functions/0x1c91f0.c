// 功能：功能未能确认；可见对 driver_get_goc_dir、snprintf 的调用。
// rea decompile_all
// name: rtk_get_bt_firmware
// address: 0x1c91f0
// body: available
// range: 0x1c91f0-0x1c9cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong rtk_get_bt_firmware(undefined8 *param_1,char *param_2)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  int iVar4;
  char *param3;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  void *__buf;
  ssize_t sVar10;
  ulong uVar11;
  timeval tStack_1228;
  char local_1218 [24];
  char acStack_1200 [512];
  char acStack_1000 [4096];
  
  memset(acStack_1000,0,0x1000);
  param3 = (char *)driver_get_goc_dir();
  snprintf(acStack_1000,0x1000,"%s/%s",param3,param_2);
  pFVar1 = _stdout;
  lVar5 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d BT fw file: %s%s","GOC",(int)lVar5,acStack_1000,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_1200,0,0x200);
    local_1218[0] = '\0';
    local_1218[1] = '\0';
    local_1218[2] = '\0';
    local_1218[3] = '\0';
    local_1218[4] = '\0';
    local_1218[5] = '\0';
    local_1218[6] = '\0';
    local_1218[7] = '\0';
    local_1218[8] = '\0';
    local_1218[9] = '\0';
    local_1218[10] = '\0';
    local_1218[0xb] = '\0';
    local_1218[0xc] = '\0';
    local_1218[0xd] = '\0';
    local_1218[0xe] = '\0';
    local_1218[0xf] = '\0';
    local_1218[0x10] = '\0';
    local_1218[0x11] = '\0';
    local_1218[0x12] = '\0';
    local_1218[0x13] = '\0';
    gettimeofday(&tStack_1228,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&tStack_1228.tv_sec);
    strftime(local_1218,0x14,"%Y-%m-%d %T",ptVar6);
    _Var2 = tStack_1228.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_1200,0x1ff,"%s.%ld %04d %04d %sBT fw file: %s",local_1218,_Var2 / 1000,
             (int)lVar5,(int)lVar7,"goc  :",acStack_1000);
    (*func_printf_file)(acStack_1200);
  }
  iVar3 = access(acStack_1000,0);
  pFVar1 = _stdout;
  if (iVar3 == 0) {
    lVar5 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d find %s%s","GOC",(int)lVar5,acStack_1000,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_1200,0,0x200);
      local_1218[0] = '\0';
      local_1218[1] = '\0';
      local_1218[2] = '\0';
      local_1218[3] = '\0';
      local_1218[4] = '\0';
      local_1218[5] = '\0';
      local_1218[6] = '\0';
      local_1218[7] = '\0';
      local_1218[8] = '\0';
      local_1218[9] = '\0';
      local_1218[10] = '\0';
      local_1218[0xb] = '\0';
      local_1218[0xc] = '\0';
      local_1218[0xd] = '\0';
      local_1218[0xe] = '\0';
      local_1218[0xf] = '\0';
      local_1218[0x10] = '\0';
      local_1218[0x11] = '\0';
      local_1218[0x12] = '\0';
      local_1218[0x13] = '\0';
      gettimeofday(&tStack_1228,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_1228.tv_sec);
      strftime(local_1218,0x14,"%Y-%m-%d %T",ptVar6);
      _Var2 = tStack_1228.tv_usec;
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_1200,0x1ff,"%s.%ld %04d %04d %sfind %s",local_1218,_Var2 / 1000,(int)lVar5,
               (int)lVar7,"goc  :",acStack_1000);
      (*func_printf_file)(acStack_1200);
    }
  }
  else {
    snprintf(acStack_1000,0x1000,"/vendor/etc/%s",param_2);
    iVar3 = access(acStack_1000,0);
    pFVar1 = _stdout;
    if (iVar3 == 0) {
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d find %s%s","GOC",(int)lVar5,acStack_1000,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_1200,0,0x200);
        local_1218[0] = '\0';
        local_1218[1] = '\0';
        local_1218[2] = '\0';
        local_1218[3] = '\0';
        local_1218[4] = '\0';
        local_1218[5] = '\0';
        local_1218[6] = '\0';
        local_1218[7] = '\0';
        local_1218[8] = '\0';
        local_1218[9] = '\0';
        local_1218[10] = '\0';
        local_1218[0xb] = '\0';
        local_1218[0xc] = '\0';
        local_1218[0xd] = '\0';
        local_1218[0xe] = '\0';
        local_1218[0xf] = '\0';
        local_1218[0x10] = '\0';
        local_1218[0x11] = '\0';
        local_1218[0x12] = '\0';
        local_1218[0x13] = '\0';
        gettimeofday(&tStack_1228,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&tStack_1228.tv_sec);
        strftime(local_1218,0x14,"%Y-%m-%d %T",ptVar6);
        _Var2 = tStack_1228.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_1200,0x1ff,"%s.%ld %04d %04d %sfind %s",local_1218,_Var2 / 1000,(int)lVar5,
                 (int)lVar7,"goc  :",acStack_1000);
        (*func_printf_file)(acStack_1200);
      }
    }
    else {
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d not find %s%s","GOC",(int)lVar5,param_2,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_1200,0,0x200);
        local_1218[0] = '\0';
        local_1218[1] = '\0';
        local_1218[2] = '\0';
        local_1218[3] = '\0';
        local_1218[4] = '\0';
        local_1218[5] = '\0';
        local_1218[6] = '\0';
        local_1218[7] = '\0';
        local_1218[8] = '\0';
        local_1218[9] = '\0';
        local_1218[10] = '\0';
        local_1218[0xb] = '\0';
        local_1218[0xc] = '\0';
        local_1218[0xd] = '\0';
        local_1218[0xe] = '\0';
        local_1218[0xf] = '\0';
        local_1218[0x10] = '\0';
        local_1218[0x11] = '\0';
        local_1218[0x12] = '\0';
        local_1218[0x13] = '\0';
        gettimeofday(&tStack_1228,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&tStack_1228.tv_sec);
        strftime(local_1218,0x14,"%Y-%m-%d %T",ptVar6);
        _Var2 = tStack_1228.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_1200,0x1ff,"%s.%ld %04d %04d %snot find %s",local_1218,_Var2 / 1000,
                 (int)lVar5,(int)lVar7,"goc  :",param_2);
        (*func_printf_file)(acStack_1200);
      }
    }
  }
  uVar8 = read_file_size(acStack_1000);
  pFVar1 = _stdout;
  uVar11 = uVar8 & 0xffffffff;
  lVar5 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d %s open_fd:%s%s","GOC",(int)lVar5,"rtk_get_bt_firmware",
                  acStack_1000,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_1200,0,0x200);
    local_1218[0] = '\0';
    local_1218[1] = '\0';
    local_1218[2] = '\0';
    local_1218[3] = '\0';
    local_1218[4] = '\0';
    local_1218[5] = '\0';
    local_1218[6] = '\0';
    local_1218[7] = '\0';
    local_1218[8] = '\0';
    local_1218[9] = '\0';
    local_1218[10] = '\0';
    local_1218[0xb] = '\0';
    local_1218[0xc] = '\0';
    local_1218[0xd] = '\0';
    local_1218[0xe] = '\0';
    local_1218[0xf] = '\0';
    local_1218[0x10] = '\0';
    local_1218[0x11] = '\0';
    local_1218[0x12] = '\0';
    local_1218[0x13] = '\0';
    gettimeofday(&tStack_1228,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&tStack_1228.tv_sec);
    strftime(local_1218,0x14,"%Y-%m-%d %T",ptVar6);
    _Var2 = tStack_1228.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_1200,0x1ff,"%s.%ld %04d %04d %s%s open_fd:%s",local_1218,_Var2 / 1000,
             (int)lVar5,(int)lVar7,"goc  :","rtk_get_bt_firmware",acStack_1000);
    (*func_printf_file)(acStack_1200);
  }
  iVar3 = open(acStack_1000,0);
  pFVar1 = _stderr;
  if (iVar3 < 0) {
    lVar5 = syscall(0xb2);
    piVar9 = __errno_location();
    iVar3 = fprintf(pFVar1,"[%s-E] %04d Can\'t open firmware, errno:%d%s","GOC",(int)lVar5,*piVar9,
                    "\n");
    iVar3 = driver_get_log_level(iVar3);
    if (iVar3 < 1) {
      uVar11 = 0xffffffff;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar11 = 0xffffffff;
    }
    else {
      memset(acStack_1200,0,0x200);
      local_1218[0] = '\0';
      local_1218[1] = '\0';
      local_1218[2] = '\0';
      local_1218[3] = '\0';
      local_1218[4] = '\0';
      local_1218[5] = '\0';
      local_1218[6] = '\0';
      local_1218[7] = '\0';
      local_1218[8] = '\0';
      local_1218[9] = '\0';
      local_1218[10] = '\0';
      local_1218[0xb] = '\0';
      local_1218[0xc] = '\0';
      local_1218[0xd] = '\0';
      local_1218[0xe] = '\0';
      local_1218[0xf] = '\0';
      local_1218[0x10] = '\0';
      local_1218[0x11] = '\0';
      local_1218[0x12] = '\0';
      local_1218[0x13] = '\0';
      gettimeofday(&tStack_1228,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_1228.tv_sec);
      strftime(local_1218,0x14,"%Y-%m-%d %T",ptVar6);
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_1200,0x1ff,"%s.%ld %04d %04d %sCan\'t open firmware, errno:%d",local_1218,
               tStack_1228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",*piVar9);
      (*func_printf_file)(acStack_1200);
      uVar11 = 0xffffffff;
    }
  }
  else {
    __buf = malloc(uVar8 & 0xffffffff);
    *param_1 = __buf;
    pFVar1 = _stderr;
    if (__buf == (void *)0x0) {
      lVar5 = syscall(0xb2);
      piVar9 = __errno_location();
      iVar4 = fprintf(pFVar1,"[%s-E] %04d Can\'t alloc memory for fw&config, errno:%d%s","GOC",
                      (int)lVar5,*piVar9,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_1200,0,0x200);
        local_1218[0] = '\0';
        local_1218[1] = '\0';
        local_1218[2] = '\0';
        local_1218[3] = '\0';
        local_1218[4] = '\0';
        local_1218[5] = '\0';
        local_1218[6] = '\0';
        local_1218[7] = '\0';
        local_1218[8] = '\0';
        local_1218[9] = '\0';
        local_1218[10] = '\0';
        local_1218[0xb] = '\0';
        local_1218[0xc] = '\0';
        local_1218[0xd] = '\0';
        local_1218[0xe] = '\0';
        local_1218[0xf] = '\0';
        local_1218[0x10] = '\0';
        local_1218[0x11] = '\0';
        local_1218[0x12] = '\0';
        local_1218[0x13] = '\0';
        gettimeofday(&tStack_1228,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&tStack_1228.tv_sec);
        strftime(local_1218,0x14,"%Y-%m-%d %T",ptVar6);
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_1200,0x1ff,"%s.%ld %04d %04d %sCan\'t alloc memory for fw&config, errno:%d"
                 ,local_1218,tStack_1228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",*piVar9);
        (*func_printf_file)(acStack_1200);
      }
      if (iVar3 < 0) {
        uVar11 = 0xffffffff;
      }
      else {
        close(iVar3);
        uVar11 = 0xffffffff;
      }
    }
    else {
      sVar10 = read(iVar3,__buf,uVar8 & 0xffffffff);
      if (sVar10 < (long)uVar11) {
        free((void *)*param_1);
        *param_1 = 0;
        if (iVar3 < 0) {
          uVar11 = 0xffffffff;
        }
        else {
          close(iVar3);
          uVar11 = 0xffffffff;
        }
      }
      else {
        if (-1 < iVar3) {
          close(iVar3);
        }
        pFVar1 = _stdout;
        lVar5 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-D] %04d Load FW OK%s","GOC",(int)lVar5,"\n");
        iVar3 = driver_get_log_level(iVar3);
        if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
          memset(acStack_1200,0,0x200);
          local_1218[0] = '\0';
          local_1218[1] = '\0';
          local_1218[2] = '\0';
          local_1218[3] = '\0';
          local_1218[4] = '\0';
          local_1218[5] = '\0';
          local_1218[6] = '\0';
          local_1218[7] = '\0';
          local_1218[8] = '\0';
          local_1218[9] = '\0';
          local_1218[10] = '\0';
          local_1218[0xb] = '\0';
          local_1218[0xc] = '\0';
          local_1218[0xd] = '\0';
          local_1218[0xe] = '\0';
          local_1218[0xf] = '\0';
          local_1218[0x10] = '\0';
          local_1218[0x11] = '\0';
          local_1218[0x12] = '\0';
          local_1218[0x13] = '\0';
          gettimeofday(&tStack_1228,(__timezone_ptr_t)0x0);
          ptVar6 = localtime(&tStack_1228.tv_sec);
          strftime(local_1218,0x14,"%Y-%m-%d %T",ptVar6);
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          snprintf(acStack_1200,0x1ff,"%s.%ld %04d %04d %sLoad FW OK",local_1218,
                   tStack_1228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
          (*func_printf_file)(acStack_1200);
        }
      }
    }
  }
  return uVar11;
}

