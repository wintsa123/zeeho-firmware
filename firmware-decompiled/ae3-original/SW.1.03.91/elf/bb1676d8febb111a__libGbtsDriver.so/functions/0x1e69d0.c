// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001e69d0
// address: 0x1e69d0
// body: available
// range: 0x1e69d0-0x1e741b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001e69d0(int param_1,char *param_2,int param_3)

{
  FILE *pFVar1;
  FILE *param0;
  __suseconds_t _Var2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  tm *ptVar7;
  long lVar8;
  ssize_t sVar9;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar1 = _stdout;
  if (param_3 < 1) {
    return -1;
  }
  lVar6 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d start read hci event 0x4\n%s","goc_nxp",(int)lVar6,"");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_200,0,0x200);
    local_218[0] = '\0';
    local_218[1] = '\0';
    local_218[2] = '\0';
    local_218[3] = '\0';
    local_218[4] = '\0';
    local_218[5] = '\0';
    local_218[6] = '\0';
    local_218[7] = '\0';
    local_218[8] = '\0';
    local_218[9] = '\0';
    local_218[10] = '\0';
    local_218[0xb] = '\0';
    local_218[0xc] = '\0';
    local_218[0xd] = '\0';
    local_218[0xe] = '\0';
    local_218[0xf] = '\0';
    local_218[0x10] = '\0';
    local_218[0x11] = '\0';
    local_218[0x12] = '\0';
    local_218[0x13] = '\0';
    gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
    ptVar7 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
    _Var2 = tStack_228.tv_usec;
    lVar6 = syscall(0xb2);
    lVar8 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sstart read hci event 0x4\n",local_218,
             _Var2 / 1000,(int)lVar6,(int)lVar8,"goc  :");
    (*func_printf_file)(acStack_200);
  }
  iVar3 = 0;
  do {
    while( true ) {
      if (0x13 < iVar3) goto LAB_001e6c78;
      sVar9 = read(param_1,param_2,1);
      pFVar1 = _stderr;
      if (0 < (int)sVar9) break;
      lVar6 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-E] %04d read hci event 0x04 failed, retry\n%s","goc_nxp",
                      (int)lVar6,"");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
        _Var2 = tStack_228.tv_usec;
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sread hci event 0x04 failed, retry\n",
                 local_218,_Var2 / 1000,(int)lVar6,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      iVar3 = iVar3 + 1;
      usleep(50000);
    }
  } while (*param_2 != '\x04');
LAB_001e6c78:
  param0 = _stderr;
  pFVar1 = _stdout;
  if (iVar3 < 0x14) {
    lVar6 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d start read hci event code and len\n%s","goc_nxp",(int)lVar6,
                    "");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_218[0] = '\0';
      local_218[1] = '\0';
      local_218[2] = '\0';
      local_218[3] = '\0';
      local_218[4] = '\0';
      local_218[5] = '\0';
      local_218[6] = '\0';
      local_218[7] = '\0';
      local_218[8] = '\0';
      local_218[9] = '\0';
      local_218[10] = '\0';
      local_218[0xb] = '\0';
      local_218[0xc] = '\0';
      local_218[0xd] = '\0';
      local_218[0xe] = '\0';
      local_218[0xf] = '\0';
      local_218[0x10] = '\0';
      local_218[0x11] = '\0';
      local_218[0x12] = '\0';
      local_218[0x13] = '\0';
      gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
      _Var2 = tStack_228.tv_usec;
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sstart read hci event code and len\n",local_218,
               _Var2 / 1000,(int)lVar6,(int)lVar8,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    for (iVar3 = 1; pFVar1 = _stdout, iVar3 < 3; iVar3 = iVar3 + (int)sVar9) {
      sVar9 = read(param_1,param_2 + iVar3,(long)(3 - iVar3));
      pFVar1 = _stderr;
      if ((int)sVar9 < 1) {
        lVar6 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-E] %04d read hci event code and len failed\n%s","goc_nxp",
                        (int)lVar6,"");
        iVar3 = driver_get_log_level(iVar3);
        if (iVar3 < 1) {
          return -1;
        }
        if (func_printf_file == (code *)0x0) {
          return -1;
        }
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sread hci event code and len failed\n",
                 local_218,tStack_228.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_200);
        return -1;
      }
    }
    lVar6 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-D] %04d start read hci event para\n%s","goc_nxp",(int)lVar6,"");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_218[0] = '\0';
      local_218[1] = '\0';
      local_218[2] = '\0';
      local_218[3] = '\0';
      local_218[4] = '\0';
      local_218[5] = '\0';
      local_218[6] = '\0';
      local_218[7] = '\0';
      local_218[8] = '\0';
      local_218[9] = '\0';
      local_218[10] = '\0';
      local_218[0xb] = '\0';
      local_218[0xc] = '\0';
      local_218[0xd] = '\0';
      local_218[0xe] = '\0';
      local_218[0xf] = '\0';
      local_218[0x10] = '\0';
      local_218[0x11] = '\0';
      local_218[0x12] = '\0';
      local_218[0x13] = '\0';
      gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
      _Var2 = tStack_228.tv_usec;
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sstart read hci event para\n",local_218,
               _Var2 / 1000,(int)lVar6,(int)lVar8,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    uVar5 = param_3 - 3;
    if ((int)(uint)(byte)param_2[2] < (int)uVar5) {
      uVar5 = (uint)(byte)param_2[2];
    }
    while( true ) {
      pFVar1 = _stdout;
      if ((int)uVar5 <= iVar3 + -3) break;
      sVar9 = read(param_1,param_2 + iVar3,(long)(int)(uVar5 - (iVar3 + -3)));
      pFVar1 = _stderr;
      if ((int)sVar9 < 1) {
        lVar6 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-E] %04d read hci event para failed\n%s","goc_nxp",(int)lVar6,"")
        ;
        iVar3 = driver_get_log_level(iVar3);
        if (iVar3 < 1) {
          return -1;
        }
        if (func_printf_file == (code *)0x0) {
          return -1;
        }
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sread hci event para failed\n",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_200);
        return -1;
      }
      iVar3 = iVar3 + (int)sVar9;
    }
    lVar6 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-D] %04d over read count = %d\n%s","goc_nxp",(int)lVar6,iVar3,"");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_218[0] = '\0';
      local_218[1] = '\0';
      local_218[2] = '\0';
      local_218[3] = '\0';
      local_218[4] = '\0';
      local_218[5] = '\0';
      local_218[6] = '\0';
      local_218[7] = '\0';
      local_218[8] = '\0';
      local_218[9] = '\0';
      local_218[10] = '\0';
      local_218[0xb] = '\0';
      local_218[0xc] = '\0';
      local_218[0xd] = '\0';
      local_218[0xe] = '\0';
      local_218[0xf] = '\0';
      local_218[0x10] = '\0';
      local_218[0x11] = '\0';
      local_218[0x12] = '\0';
      local_218[0x13] = '\0';
      gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sover read count = %d\n",local_218,
               tStack_228.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :",iVar3);
      (*func_printf_file)(acStack_200);
    }
  }
  else {
    lVar6 = syscall(0xb2);
    iVar4 = fprintf(param0,"[%s-E] %04d read hci event 0x04 failed, return error. k = %d\n%s",
                    "goc_nxp",(int)lVar6,iVar3,"");
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 1) {
      iVar3 = -1;
    }
    else if (func_printf_file == (code *)0x0) {
      iVar3 = -1;
    }
    else {
      memset(acStack_200,0,0x200);
      local_218[0] = '\0';
      local_218[1] = '\0';
      local_218[2] = '\0';
      local_218[3] = '\0';
      local_218[4] = '\0';
      local_218[5] = '\0';
      local_218[6] = '\0';
      local_218[7] = '\0';
      local_218[8] = '\0';
      local_218[9] = '\0';
      local_218[10] = '\0';
      local_218[0xb] = '\0';
      local_218[0xc] = '\0';
      local_218[0xd] = '\0';
      local_218[0xe] = '\0';
      local_218[0xf] = '\0';
      local_218[0x10] = '\0';
      local_218[0x11] = '\0';
      local_218[0x12] = '\0';
      local_218[0x13] = '\0';
      gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,
               "%s.%ld %04d %04d %sread hci event 0x04 failed, return error. k = %d\n",local_218,
               tStack_228.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :",iVar3);
      (*func_printf_file)(acStack_200);
      iVar3 = -1;
    }
  }
  return iVar3;
}

