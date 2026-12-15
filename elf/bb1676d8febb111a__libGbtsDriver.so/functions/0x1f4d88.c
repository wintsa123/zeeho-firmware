// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001f4d88
// address: 0x1f4d88
// body: available
// range: 0x1f4d88-0x1f6827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001f4d88(undefined8 param_1,undefined4 param_2,byte param_3,int param_4)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  char cVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  tm *ptVar9;
  long lVar10;
  void *__ptr;
  size_t sVar11;
  undefined8 uVar12;
  ulong uVar13;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar1 = _stdout;
  lVar8 = syscall(0xb2);
  iVar5 = fprintf(pFVar1,"[%s-D] %04d %s 1 ucFlowCtrl:%d,uiReDownload:%d\n%s","goc_nxp",(int)lVar8,
                  "fw_upload_FW",(uint)param_3,(uint)DAT_004cc69c,"");
  iVar5 = driver_get_log_level(iVar5);
  if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
    ptVar9 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
    _Var2 = tStack_228.tv_usec;
    lVar8 = syscall(0xb2);
    lVar10 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s%s 1 ucFlowCtrl:%d,uiReDownload:%d\n",local_218,
             _Var2 / 1000,(int)lVar8,(int)lVar10,"goc  :","fw_upload_FW",(uint)param_3,
             (uint)DAT_004cc69c);
    (*func_printf_file)(acStack_200);
  }
  if (DAT_004cc69c == 0) {
    DAT_0047f444 = (*DAT_004bc518)(param_1,param_2,0,1,8,(uint)param_3);
  }
  pFVar1 = _stdout;
  if ((1000000 < DAT_0047f444) || (DAT_004cc6a0 == (FILE *)0x0)) {
    lVar8 = syscall(0xb2);
    iVar5 = fprintf(pFVar1,"[%s-D] %04d Port is not open or file not found\n%s","goc_nxp",(int)lVar8
                    ,"");
    iVar5 = driver_get_log_level(iVar5);
    if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
      ptVar9 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
      lVar8 = syscall(0xb2);
      lVar10 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sPort is not open or file not found\n",local_218
               ,tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    if (func_errno_callback == (code *)0x0) {
      return 1;
    }
    (*func_errno_callback)(1);
    return 1;
  }
  if (DAT_004bc675 == '\x01') {
    lVar8 = syscall(0xb2);
    iVar5 = fprintf(pFVar1,"[%s-D] %04d is_nxp_patch_stop has stop 1\n%s","goc_nxp",(int)lVar8,"");
    iVar5 = driver_get_log_level(iVar5);
    if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
      ptVar9 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
      lVar8 = syscall(0xb2);
      lVar10 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sis_nxp_patch_stop has stop 1\n",local_218,
               tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    (*DAT_004bc548)(DAT_0047f444);
    DAT_0047f444 = 0xf4241;
    return 1;
  }
  iVar5 = FUN_001f3568(param_1);
  pFVar1 = _stdout;
  if (iVar5 == 0) {
    DAT_004cc698 = 0x10;
    uVar12 = 0;
  }
  else {
    if (iVar5 == -1) {
      lVar8 = syscall(0xb2);
      iVar5 = fprintf(pFVar1,"[%s-D] %04d %s fw_Change_Timeout :%d\n%s","goc_nxp",(int)lVar8,
                      "fw_upload_FW",-1,"");
      iVar5 = driver_get_log_level(iVar5);
      if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
        ptVar9 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s%s fw_Change_Timeout :%d\n",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :","fw_upload_FW",-1);
        (*func_printf_file)(acStack_200);
      }
      if (func_errno_callback != (code *)0x0) {
        (*func_errno_callback)(7);
      }
      return 0xffffffff;
    }
    uVar12 = 1;
  }
  if (param_4 != 0) {
    iVar5 = FUN_001f413c(param_1,param_2,param_4,uVar12);
    pFVar1 = _stdout;
    if (iVar5 == -2) {
      lVar8 = syscall(0xb2);
      iVar6 = fprintf(pFVar1,
                      "[%s-D] %04d 0xa5 or 0xaa is not received after changing baud rate in 2s.\n%s"
                      ,"goc_nxp",(int)lVar8,"");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
        ptVar9 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
        _Var2 = tStack_228.tv_usec;
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,
                 "%s.%ld %04d %04d %s0xa5 or 0xaa is not received after changing baud rate in 2s.\n"
                 ,local_218,_Var2 / 1000,(int)lVar8,(int)lVar10,"goc  :");
        (*func_printf_file)(acStack_200);
      }
    }
    else if (iVar5 == -1) {
      lVar8 = syscall(0xb2);
      iVar6 = fprintf(pFVar1,"[%s-D] %04d Second baud rate %d is not support\n%s","goc_nxp",
                      (int)lVar8,param_4,"");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
        ptVar9 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
        _Var2 = tStack_228.tv_usec;
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sSecond baud rate %d is not support\n",
                 local_218,_Var2 / 1000,(int)lVar8,(int)lVar10,"goc  :",param_4);
        (*func_printf_file)(acStack_200);
      }
      pFVar1 = _stdout;
      lVar8 = syscall(0xb2);
      iVar6 = fprintf(pFVar1,"[%s-D] %04d Fw loader only supports the baud rate as%s","goc_nxp",
                      (int)lVar8,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
        ptVar9 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
        _Var2 = tStack_228.tv_usec;
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sFw loader only supports the baud rate as",
                 local_218,_Var2 / 1000,(int)lVar8,(int)lVar10,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      for (uVar13 = 0; pFVar1 = _stdout, (uint)uVar13 < 2; uVar13 = (ulong)((uint)uVar13 + 1)) {
        lVar8 = syscall(0xb2);
        iVar6 = (&DAT_00462318)[uVar13 * 3];
        iVar7 = fprintf(pFVar1,"[%s-D] %04d  %d %s","goc_nxp",(int)lVar8,iVar6,"\n");
        iVar7 = driver_get_log_level(iVar7);
        if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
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
          ptVar9 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
          _Var2 = tStack_228.tv_usec;
          lVar8 = syscall(0xb2);
          lVar10 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s %d ",local_218,_Var2 / 1000,(int)lVar8,
                   (int)lVar10,"goc  :",iVar6);
          (*func_printf_file)(acStack_200);
        }
      }
      lVar8 = syscall(0xb2);
      iVar6 = fprintf(pFVar1,"[%s-D] %04d %s","goc_nxp",(int)lVar8,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
        ptVar9 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
        _Var2 = tStack_228.tv_usec;
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s",local_218,_Var2 / 1000,(int)lVar8,
                 (int)lVar10,"goc  :");
        (*func_printf_file)(acStack_200);
      }
    }
    if (iVar5 != 0) {
      return 6;
    }
  }
  iVar5 = fseek(DAT_004cc6a0,0,2);
  pFVar1 = _stdout;
  if (iVar5 != 0) {
    lVar8 = syscall(0xb2);
    iVar5 = fprintf(pFVar1,"[%s-D] %04d fseek failed\n%s","goc_nxp",(int)lVar8,"");
    iVar5 = driver_get_log_level(iVar5);
    if (iVar5 < 2) {
      return 2;
    }
    if (func_printf_file == (code *)0x0) {
      return 2;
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
    ptVar9 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
    lVar8 = syscall(0xb2);
    lVar10 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfseek failed\n",local_218,
             tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
    (*func_printf_file)(acStack_200);
    return 2;
  }
  DAT_004cc690 = ftell(DAT_004cc6a0);
  pFVar1 = _stdout;
  if ((long)DAT_004cc690 < 1) {
    lVar8 = syscall(0xb2);
    iVar5 = fprintf(pFVar1,"[%s-D] %04d Error:Download Size is 0\n%s","goc_nxp",(int)lVar8,"");
    iVar5 = driver_get_log_level(iVar5);
    if (iVar5 < 2) {
      return 3;
    }
    if (func_printf_file == (code *)0x0) {
      return 3;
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
    ptVar9 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
    lVar8 = syscall(0xb2);
    lVar10 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sError:Download Size is 0\n",local_218,
             tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
    (*func_printf_file)(acStack_200);
    return 3;
  }
  __ptr = malloc(DAT_004cc690);
  pFVar1 = _stdout;
  if (__ptr == (void *)0x0) {
    lVar8 = syscall(0xb2);
    iVar5 = fprintf(pFVar1,"[%s-D] %04d malloc() returned NULL while allocating size for file%s",
                    "goc_nxp",(int)lVar8,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if (iVar5 < 2) {
      return 0xb;
    }
    if (func_printf_file == (code *)0x0) {
      return 0xb;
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
    ptVar9 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
    lVar8 = syscall(0xb2);
    lVar10 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,
             "%s.%ld %04d %04d %smalloc() returned NULL while allocating size for file",local_218,
             tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
    (*func_printf_file)(acStack_200);
    return 0xb;
  }
  lVar8 = syscall(0xb2);
  iVar5 = fprintf(pFVar1,"[%s-D] %04d fw patch size:%ld%s","goc_nxp",(int)lVar8,DAT_004cc690,"\n");
  iVar5 = driver_get_log_level(iVar5);
  if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
    ptVar9 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
    _Var2 = tStack_228.tv_usec;
    lVar8 = syscall(0xb2);
    lVar10 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfw patch size:%ld",local_218,_Var2 / 1000,
             (int)lVar8,(int)lVar10,"goc  :",DAT_004cc690);
    (*func_printf_file)(acStack_200);
  }
  iVar5 = fseek(DAT_004cc6a0,0,0);
  pFVar1 = _stdout;
  if (iVar5 != 0) {
    lVar8 = syscall(0xb2);
    iVar5 = fprintf(pFVar1,"[%s-D] %04d fseek() failed%s","goc_nxp",(int)lVar8,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
      ptVar9 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
      lVar8 = syscall(0xb2);
      lVar10 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfseek() failed",local_218,
               tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    free(__ptr);
    return 2;
  }
  if ((__ptr != (void *)0x0) &&
     (sVar11 = fread(__ptr,1,DAT_004cc690,DAT_004cc6a0), pFVar1 = _stdout,
     DAT_004cc690 != (sVar11 & 0xffffffff))) {
    lVar8 = syscall(0xb2);
    iVar5 = fprintf(pFVar1,"[%s-D] %04d Error:Read File Fail\n%s","goc_nxp",(int)lVar8,"");
    iVar5 = driver_get_log_level(iVar5);
    if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
      ptVar9 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
      lVar8 = syscall(0xb2);
      lVar10 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sError:Read File Fail\n",local_218,
               tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    free(__ptr);
    return 5;
  }
  DAT_004cc688 = 0;
  DAT_004cc6a8 = 0;
  do {
    cVar3 = FUN_001f273c(2000);
    pFVar1 = _stdout;
    if (param_4 == 0 && cVar3 == '\0') {
      lVar8 = syscall(0xb2);
      iVar5 = fprintf(pFVar1,"[%s-D] %04d 0xa5,0xaa,0xab or 0xa7 is not received in %d ms\n%s",
                      "goc_nxp",(int)lVar8,2000,"");
      iVar5 = driver_get_log_level(iVar5);
      if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
        ptVar9 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,
                 "%s.%ld %04d %04d %s0xa5,0xaa,0xab or 0xa7 is not received in %d ms\n",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :",2000);
        (*func_printf_file)(acStack_200);
      }
      free(__ptr);
      return 4;
    }
    if (DAT_004bc659 == '\0') {
      sVar4 = FUN_001f286c(DAT_004cc6a0);
      if (sVar4 != 0xaa) break;
    }
    else if (DAT_004bc659 == '\x02') {
      if (DAT_0047f440 == -0x55) {
        FUN_001f2ec4(0);
      }
      else {
        cVar3 = FUN_001f2ec4(0);
        pFVar1 = _stdout;
        if (cVar3 != '\0') {
          if (DAT_004bc670 == 0) {
            if (DAT_004bc672 == 0) {
              FUN_001f2cb0(0x7a);
              goto LAB_001f67b0;
            }
            if ((DAT_004bc672 >> 7 & 1) == 0) {
              if ((DAT_004bc672 >> 2 & 1) == 0) {
                lVar8 = syscall(0xb2);
                iVar5 = fprintf(pFVar1,"[%s-D] %04d Non-empty terminating else statement\n%s",
                                "goc_nxp",(int)lVar8,"");
                iVar5 = driver_get_log_level(iVar5);
                if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
                  ptVar9 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
                  _Var2 = tStack_228.tv_usec;
                  lVar8 = syscall(0xb2);
                  lVar10 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,
                           "%s.%ld %04d %04d %sNon-empty terminating else statement\n",local_218,
                           _Var2 / 1000,(int)lVar8,(int)lVar10,"goc  :");
                  (*func_printf_file)(acStack_200);
                }
              }
              else {
                FUN_001f2cb0(0x7b);
              }
            }
            else {
              FUN_001f2cb0(0x7a);
              fseek(DAT_004cc6a0,0,0);
              DAT_004bc684 = 0;
              DAT_004cc688 = 0;
              DAT_004cc6a8 = 0;
              DAT_0047f448 = 0xffff;
            }
          }
          else if (DAT_004bc672 == 0) {
            FUN_001f2cb0(0x7a);
            FUN_001f4c98(__ptr,DAT_004bc670,DAT_004bc66c);
          }
          else {
            (*DAT_004bc540)(DAT_0047f444);
            FUN_001f2cb0(0x7b);
            if ((DAT_004bc672 >> 7 & 1) != 0) {
              DAT_004bc684 = 0;
              DAT_004cc688 = 0;
              DAT_004cc6a8 = 0;
              DAT_0047f448 = 0xffff;
            }
          }
        }
        pFVar1 = _stdout;
        if ((19999 < DAT_004cc688 - DAT_004cc6a8) || (DAT_004cc690 == DAT_004cc688)) {
          lVar8 = syscall(0xb2);
          iVar5 = fprintf(pFVar1,"[%s-D] %04d File downloaded: %8u:%8ld\n%s","goc_nxp",(int)lVar8,
                          DAT_004cc688,DAT_004cc690,"");
          iVar5 = driver_get_log_level(iVar5);
          if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
            ptVar9 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
            _Var2 = tStack_228.tv_usec;
            lVar8 = syscall(0xb2);
            lVar10 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sFile downloaded: %8u:%8ld\n",local_218,
                     _Var2 / 1000,(int)lVar8,(int)lVar10,"goc  :",DAT_004cc688,DAT_004cc690);
            (*func_printf_file)(acStack_200);
          }
          DAT_004cc6a8 = DAT_004cc688;
        }
      }
    }
    else {
      lVar8 = syscall(0xb2);
      iVar5 = fprintf(pFVar1,"[%s-D] %04d Not downloaded\n%s","goc_nxp",(int)lVar8,"");
      iVar5 = driver_get_log_level(iVar5);
      if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
        ptVar9 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
        _Var2 = tStack_228.tv_usec;
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sNot downloaded\n",local_218,_Var2 / 1000,
                 (int)lVar8,(int)lVar10,"goc  :");
        (*func_printf_file)(acStack_200);
      }
    }
    param_4 = 0;
  } while( true );
  do {
    sVar4 = FUN_001f4b40(__ptr);
  } while (sVar4 != 0);
LAB_001f67b0:
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return 0;
}

