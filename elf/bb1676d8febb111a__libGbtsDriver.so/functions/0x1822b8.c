// 功能：功能未能确认；可见对 socket、syscall 的调用。
// rea decompile_all
// name: FUN_001822b8
// address: 0x1822b8
// body: available
// range: 0x1822b8-0x182907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001822b8(char *param_1,int param_2,__mode_t param_3)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  char *pcVar6;
  tm *ptVar7;
  long lVar8;
  size_t sVar9;
  timeval tStack_298;
  char local_288 [24];
  char acStack_270 [512];
  sockaddr local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined2 local_4;
  
  iVar2 = socket(1,param_2,0);
  pFVar1 = _stderr;
  if (iVar2 < 0) {
    lVar4 = syscall(0xb2);
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    iVar2 = fprintf(pFVar1,"[%s-E] %04d Failed to open socket \'%s\': %s\n%s","gocpwd",(int)lVar4,
                    param_1,pcVar6,"");
    iVar2 = driver_get_log_level(iVar2);
    if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
      memset(acStack_270,0,0x200);
      local_288[0] = '\0';
      local_288[1] = '\0';
      local_288[2] = '\0';
      local_288[3] = '\0';
      local_288[4] = '\0';
      local_288[5] = '\0';
      local_288[6] = '\0';
      local_288[7] = '\0';
      local_288[8] = '\0';
      local_288[9] = '\0';
      local_288[10] = '\0';
      local_288[0xb] = '\0';
      local_288[0xc] = '\0';
      local_288[0xd] = '\0';
      local_288[0xe] = '\0';
      local_288[0xf] = '\0';
      local_288[0x10] = '\0';
      local_288[0x11] = '\0';
      local_288[0x12] = '\0';
      local_288[0x13] = '\0';
      gettimeofday(&tStack_298,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_298.tv_sec);
      strftime(local_288,0x14,"%Y-%m-%d %T",ptVar7);
      lVar4 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      pcVar6 = strerror(*piVar5);
      snprintf(acStack_270,0x1ff,"%s.%ld %04d %04d %sFailed to open socket \'%s\': %s\n",local_288,
               tStack_298.tv_usec / 1000,(int)lVar4,(int)lVar8,"goc  :",param_1,pcVar6);
      (*func_printf_file)(acStack_270);
    }
  }
  else {
    local_70.sa_data[6] = '\0';
    local_70.sa_data[7] = '\0';
    local_70.sa_data[8] = '\0';
    local_70.sa_data[9] = '\0';
    local_70.sa_data[10] = '\0';
    local_70.sa_data[0xb] = '\0';
    local_70.sa_data[0xc] = '\0';
    local_70.sa_data[0xd] = '\0';
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_4 = 0;
    local_70.sa_family = 1;
    local_70.sa_data[0] = '\0';
    local_70.sa_data[1] = '\0';
    local_70.sa_data[2] = '\0';
    local_70.sa_data[3] = '\0';
    local_70.sa_data[4] = '\0';
    local_70.sa_data[5] = '\0';
    snprintf(local_70.sa_data + 1,0x6b,"%s",param_1);
    local_70.sa_data[0] = '@';
    sVar9 = strlen(local_70.sa_data);
    local_70.sa_data[0] = '\0';
    iVar3 = unlink(local_70.sa_data);
    if ((iVar3 == 0) || (piVar5 = __errno_location(), pFVar1 = _stderr, *piVar5 == 2)) {
      iVar3 = bind(iVar2,&local_70,(int)sVar9 + 2);
      pFVar1 = _stderr;
      if (iVar3 == 0) {
        chmod(local_70.sa_data,param_3);
        pFVar1 = _stdout;
        lVar4 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-D] %04d Created socket aecwith mode \'%o\'\n%s","gocpwd",
                        (int)lVar4,param_3,"");
        iVar3 = driver_get_log_level(iVar3);
        if (iVar3 < 2) {
          return iVar2;
        }
        if (func_printf_file == (code *)0x0) {
          return iVar2;
        }
        memset(acStack_270,0,0x200);
        local_288[0] = '\0';
        local_288[1] = '\0';
        local_288[2] = '\0';
        local_288[3] = '\0';
        local_288[4] = '\0';
        local_288[5] = '\0';
        local_288[6] = '\0';
        local_288[7] = '\0';
        local_288[8] = '\0';
        local_288[9] = '\0';
        local_288[10] = '\0';
        local_288[0xb] = '\0';
        local_288[0xc] = '\0';
        local_288[0xd] = '\0';
        local_288[0xe] = '\0';
        local_288[0xf] = '\0';
        local_288[0x10] = '\0';
        local_288[0x11] = '\0';
        local_288[0x12] = '\0';
        local_288[0x13] = '\0';
        gettimeofday(&tStack_298,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_298.tv_sec);
        strftime(local_288,0x14,"%Y-%m-%d %T",ptVar7);
        lVar4 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_270,0x1ff,"%s.%ld %04d %04d %sCreated socket aecwith mode \'%o\'\n",
                 local_288,tStack_298.tv_usec / 1000,(int)lVar4,(int)lVar8,"goc  :",param_3);
        (*func_printf_file)(acStack_270);
        return iVar2;
      }
      lVar4 = syscall(0xb2);
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d Failed to bind socket \'%s\': %s\n%s","gocpwd",(int)lVar4,
                      param_1,pcVar6,"");
      iVar3 = driver_get_log_level(iVar3);
      if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_270,0,0x200);
        local_288[0] = '\0';
        local_288[1] = '\0';
        local_288[2] = '\0';
        local_288[3] = '\0';
        local_288[4] = '\0';
        local_288[5] = '\0';
        local_288[6] = '\0';
        local_288[7] = '\0';
        local_288[8] = '\0';
        local_288[9] = '\0';
        local_288[10] = '\0';
        local_288[0xb] = '\0';
        local_288[0xc] = '\0';
        local_288[0xd] = '\0';
        local_288[0xe] = '\0';
        local_288[0xf] = '\0';
        local_288[0x10] = '\0';
        local_288[0x11] = '\0';
        local_288[0x12] = '\0';
        local_288[0x13] = '\0';
        gettimeofday(&tStack_298,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_298.tv_sec);
        strftime(local_288,0x14,"%Y-%m-%d %T",ptVar7);
        lVar4 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        pcVar6 = strerror(*piVar5);
        snprintf(acStack_270,0x1ff,"%s.%ld %04d %04d %sFailed to bind socket \'%s\': %s\n",local_288
                 ,tStack_298.tv_usec / 1000,(int)lVar4,(int)lVar8,"goc  :",param_1,pcVar6);
        (*func_printf_file)(acStack_270);
      }
      unlink(local_70.sa_data);
    }
    else {
      lVar4 = syscall(0xb2);
      pcVar6 = strerror(*piVar5);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d Failed to unlink old socket \'%s\': %s\n%s","gocpwd",
                      (int)lVar4,param_1,pcVar6,"");
      iVar3 = driver_get_log_level(iVar3);
      if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_270,0,0x200);
        local_288[0] = '\0';
        local_288[1] = '\0';
        local_288[2] = '\0';
        local_288[3] = '\0';
        local_288[4] = '\0';
        local_288[5] = '\0';
        local_288[6] = '\0';
        local_288[7] = '\0';
        local_288[8] = '\0';
        local_288[9] = '\0';
        local_288[10] = '\0';
        local_288[0xb] = '\0';
        local_288[0xc] = '\0';
        local_288[0xd] = '\0';
        local_288[0xe] = '\0';
        local_288[0xf] = '\0';
        local_288[0x10] = '\0';
        local_288[0x11] = '\0';
        local_288[0x12] = '\0';
        local_288[0x13] = '\0';
        gettimeofday(&tStack_298,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_298.tv_sec);
        strftime(local_288,0x14,"%Y-%m-%d %T",ptVar7);
        lVar4 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        pcVar6 = strerror(*piVar5);
        snprintf(acStack_270,0x1ff,"%s.%ld %04d %04d %sFailed to unlink old socket \'%s\': %s\n",
                 local_288,tStack_298.tv_usec / 1000,(int)lVar4,(int)lVar8,"goc  :",param_1,pcVar6);
        (*func_printf_file)(acStack_270);
      }
    }
    close(iVar2);
  }
  return -1;
}

