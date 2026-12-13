// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: fw_loader_nxp9098
// address: 0x1f69a0
// body: available
// range: 0x1f69a0-0x1f847b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001f843c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fw_loader_nxp9098(char *param_1,int param_2,int param_3,char *param_4,int param_5)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  char *pcVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  ulong uVar14;
  ulonglong param4;
  int local_338;
  timeval tStack_328;
  char local_318 [24];
  char acStack_300 [512];
  char acStack_100 [256];
  
  memset(acStack_100,0,0xfa);
  pFVar1 = _stdout;
  lVar7 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d fw_loader_nxp9098 start xxx %s:%s%s","goc_nxp",(int)lVar7,
                  "May  8 2026","23:51:53","\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_300,0,0x200);
    local_318[0] = '\0';
    local_318[1] = '\0';
    local_318[2] = '\0';
    local_318[3] = '\0';
    local_318[4] = '\0';
    local_318[5] = '\0';
    local_318[6] = '\0';
    local_318[7] = '\0';
    local_318[8] = '\0';
    local_318[9] = '\0';
    local_318[10] = '\0';
    local_318[0xb] = '\0';
    local_318[0xc] = '\0';
    local_318[0xd] = '\0';
    local_318[0xe] = '\0';
    local_318[0xf] = '\0';
    local_318[0x10] = '\0';
    local_318[0x11] = '\0';
    local_318[0x12] = '\0';
    local_318[0x13] = '\0';
    gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_328.tv_sec);
    strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
    _Var2 = tStack_328.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sfw_loader_nxp9098 start xxx %s:%s",local_318,
             _Var2 / 1000,(int)lVar7,(int)lVar9,"goc  :","May  8 2026","23:51:53");
    (*func_printf_file)(acStack_300);
  }
  FUN_001f25fc();
  FUN_001f268c();
  lVar7 = (*DAT_004bc530)();
  pcVar10 = (char *)driver_get_firmware_path();
  pFVar1 = _stdout;
  lVar9 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d patch out:%s%s","goc_nxp",(int)lVar9,pcVar10,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_300,0,0x200);
    local_318[0] = '\0';
    local_318[1] = '\0';
    local_318[2] = '\0';
    local_318[3] = '\0';
    local_318[4] = '\0';
    local_318[5] = '\0';
    local_318[6] = '\0';
    local_318[7] = '\0';
    local_318[8] = '\0';
    local_318[9] = '\0';
    local_318[10] = '\0';
    local_318[0xb] = '\0';
    local_318[0xc] = '\0';
    local_318[0xd] = '\0';
    local_318[0xe] = '\0';
    local_318[0xf] = '\0';
    local_318[0x10] = '\0';
    local_318[0x11] = '\0';
    local_318[0x12] = '\0';
    local_318[0x13] = '\0';
    gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_328.tv_sec);
    strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
    _Var2 = tStack_328.tv_usec;
    lVar9 = syscall(0xb2);
    lVar11 = syscall(0xb2);
    local_338 = (int)lVar9;
    snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %spatch out:%s",local_318,_Var2 / 1000,local_338,
             (int)lVar11,"goc  :",pcVar10);
    (*func_printf_file)(acStack_300);
  }
  pcVar10 = (char *)driver_get_firmware_path();
  if (*pcVar10 == '\0') {
    sprintf(acStack_100,"%s/uart9098_bt_v1.bin",param_4);
  }
  else {
    pcVar10 = (char *)driver_get_firmware_path();
    sprintf(acStack_100,"%s/uart9098_bt_v1.bin",pcVar10);
  }
  iVar3 = access(acStack_100,0);
  pFVar1 = _stdout;
  if (iVar3 == 0) {
    lVar9 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d found fw bin default:%s%s","goc_nxp",(int)lVar9,acStack_100,
                    "\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_300,0,0x200);
      local_318[0] = '\0';
      local_318[1] = '\0';
      local_318[2] = '\0';
      local_318[3] = '\0';
      local_318[4] = '\0';
      local_318[5] = '\0';
      local_318[6] = '\0';
      local_318[7] = '\0';
      local_318[8] = '\0';
      local_318[9] = '\0';
      local_318[10] = '\0';
      local_318[0xb] = '\0';
      local_318[0xc] = '\0';
      local_318[0xd] = '\0';
      local_318[0xe] = '\0';
      local_318[0xf] = '\0';
      local_318[0x10] = '\0';
      local_318[0x11] = '\0';
      local_318[0x12] = '\0';
      local_318[0x13] = '\0';
      gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_328.tv_sec);
      strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
      _Var2 = tStack_328.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sfound fw bin default:%s",local_318,_Var2 / 1000
               ,(int)lVar9,(int)lVar11,"goc  :",acStack_100);
      (*func_printf_file)(acStack_300);
    }
  }
  else {
    iVar3 = access("/system/etc/bluetooth/uart9098_bt_v1.bin",0);
    pFVar1 = _stdout;
    if (iVar3 == 0) {
      lVar9 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d found fw bin etc/bluetooth%s","goc_nxp",(int)lVar9,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_300,0,0x200);
        local_318[0] = '\0';
        local_318[1] = '\0';
        local_318[2] = '\0';
        local_318[3] = '\0';
        local_318[4] = '\0';
        local_318[5] = '\0';
        local_318[6] = '\0';
        local_318[7] = '\0';
        local_318[8] = '\0';
        local_318[9] = '\0';
        local_318[10] = '\0';
        local_318[0xb] = '\0';
        local_318[0xc] = '\0';
        local_318[0xd] = '\0';
        local_318[0xe] = '\0';
        local_318[0xf] = '\0';
        local_318[0x10] = '\0';
        local_318[0x11] = '\0';
        local_318[0x12] = '\0';
        local_318[0x13] = '\0';
        gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_328.tv_sec);
        strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
        _Var2 = tStack_328.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sfound fw bin etc/bluetooth",local_318,
                 _Var2 / 1000,(int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_300);
      }
      sprintf(acStack_100,"%s/uart9098_bt_v1.bin","/system/etc/bluetooth");
    }
    else {
      iVar3 = access("/vendor/firmware/nxp/uart9098_bt_v1.bin",0);
      pFVar1 = _stdout;
      if (iVar3 == 0) {
        lVar9 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-D] %04d found fw bin /vendor/firmware/nxp/%s","goc_nxp",
                        (int)lVar9,"\n");
        iVar3 = driver_get_log_level(iVar3);
        if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
          memset(acStack_300,0,0x200);
          local_318[0] = '\0';
          local_318[1] = '\0';
          local_318[2] = '\0';
          local_318[3] = '\0';
          local_318[4] = '\0';
          local_318[5] = '\0';
          local_318[6] = '\0';
          local_318[7] = '\0';
          local_318[8] = '\0';
          local_318[9] = '\0';
          local_318[10] = '\0';
          local_318[0xb] = '\0';
          local_318[0xc] = '\0';
          local_318[0xd] = '\0';
          local_318[0xe] = '\0';
          local_318[0xf] = '\0';
          local_318[0x10] = '\0';
          local_318[0x11] = '\0';
          local_318[0x12] = '\0';
          local_318[0x13] = '\0';
          gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&tStack_328.tv_sec);
          strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
          _Var2 = tStack_328.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sfound fw bin /vendor/firmware/nxp/",
                   local_318,_Var2 / 1000,(int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_300);
        }
        sprintf(acStack_100,"%s/uart9098_bt_v1.bin","/vendor/firmware/nxp");
      }
    }
  }
  pFVar1 = _stdout;
  lVar9 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d nxp patch name:%s%s","goc_nxp",(int)lVar9,acStack_100,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_300,0,0x200);
    local_318[0] = '\0';
    local_318[1] = '\0';
    local_318[2] = '\0';
    local_318[3] = '\0';
    local_318[4] = '\0';
    local_318[5] = '\0';
    local_318[6] = '\0';
    local_318[7] = '\0';
    local_318[8] = '\0';
    local_318[9] = '\0';
    local_318[10] = '\0';
    local_318[0xb] = '\0';
    local_318[0xc] = '\0';
    local_318[0xd] = '\0';
    local_318[0xe] = '\0';
    local_318[0xf] = '\0';
    local_318[0x10] = '\0';
    local_318[0x11] = '\0';
    local_318[0x12] = '\0';
    local_318[0x13] = '\0';
    gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_328.tv_sec);
    strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
    _Var2 = tStack_328.tv_usec;
    lVar9 = syscall(0xb2);
    lVar11 = syscall(0xb2);
    snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %snxp patch name:%s",local_318,_Var2 / 1000,
             (int)lVar9,(int)lVar11,"goc  :",acStack_100);
    (*func_printf_file)(acStack_300);
  }
  iVar3 = open(acStack_100,0);
  pFVar1 = _stdout;
  if (iVar3 == -1) {
    lVar7 = syscall(0xb2);
    piVar12 = __errno_location();
    pcVar10 = strerror(*piVar12);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d Error in getting file descriptor :%s%s","goc_nxp",(int)lVar7
                    ,pcVar10,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_300,0,0x200);
      local_318[0] = '\0';
      local_318[1] = '\0';
      local_318[2] = '\0';
      local_318[3] = '\0';
      local_318[4] = '\0';
      local_318[5] = '\0';
      local_318[6] = '\0';
      local_318[7] = '\0';
      local_318[8] = '\0';
      local_318[9] = '\0';
      local_318[10] = '\0';
      local_318[0xb] = '\0';
      local_318[0xc] = '\0';
      local_318[0xd] = '\0';
      local_318[0xe] = '\0';
      local_318[0xf] = '\0';
      local_318[0x10] = '\0';
      local_318[0x11] = '\0';
      local_318[0x12] = '\0';
      local_318[0x13] = '\0';
      gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_328.tv_sec);
      strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      pcVar10 = strerror(*piVar12);
      snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sError in getting file descriptor :%s",local_318
               ,tStack_328.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",pcVar10);
      (*func_printf_file)(acStack_300);
    }
    if (func_errno_callback == (code *)0x0) {
      uVar6 = 0xffffffff;
    }
    else {
      (*func_errno_callback)(4);
      uVar6 = 0xffffffff;
    }
  }
  else {
    DAT_004cc6a0 = fdopen(iVar3,"rb");
    pFVar1 = _stdout;
    if (DAT_004cc6a0 == (FILE *)0x0) {
      perror("fdopen failed");
      if (func_errno_callback == (code *)0x0) {
        uVar6 = 0xfffffffe;
      }
      else {
        (*func_errno_callback)(5);
        uVar6 = 0xfffffffe;
      }
    }
    else {
      lVar9 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-D] %04d Protocol: NXP Proprietary\n%s","goc_nxp",(int)lVar9,"");
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_300,0,0x200);
        local_318[0] = '\0';
        local_318[1] = '\0';
        local_318[2] = '\0';
        local_318[3] = '\0';
        local_318[4] = '\0';
        local_318[5] = '\0';
        local_318[6] = '\0';
        local_318[7] = '\0';
        local_318[8] = '\0';
        local_318[9] = '\0';
        local_318[10] = '\0';
        local_318[0xb] = '\0';
        local_318[0xc] = '\0';
        local_318[0xd] = '\0';
        local_318[0xe] = '\0';
        local_318[0xf] = '\0';
        local_318[0x10] = '\0';
        local_318[0x11] = '\0';
        local_318[0x12] = '\0';
        local_318[0x13] = '\0';
        gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_328.tv_sec);
        strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
        _Var2 = tStack_328.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sProtocol: NXP Proprietary\n",local_318,
                 _Var2 / 1000,(int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_300);
      }
      pFVar1 = _stdout;
      lVar9 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-D] %04d FW Loader Version: %s\n%s","goc_nxp",(int)lVar9,"M322","")
      ;
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_300,0,0x200);
        local_318[0] = '\0';
        local_318[1] = '\0';
        local_318[2] = '\0';
        local_318[3] = '\0';
        local_318[4] = '\0';
        local_318[5] = '\0';
        local_318[6] = '\0';
        local_318[7] = '\0';
        local_318[8] = '\0';
        local_318[9] = '\0';
        local_318[10] = '\0';
        local_318[0xb] = '\0';
        local_318[0xc] = '\0';
        local_318[0xd] = '\0';
        local_318[0xe] = '\0';
        local_318[0xf] = '\0';
        local_318[0x10] = '\0';
        local_318[0x11] = '\0';
        local_318[0x12] = '\0';
        local_318[0x13] = '\0';
        gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_328.tv_sec);
        strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
        _Var2 = tStack_328.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sFW Loader Version: %s\n",local_318,
                 _Var2 / 1000,(int)lVar9,(int)lVar11,"goc  :","M322");
        (*func_printf_file)(acStack_300);
      }
      pFVar1 = _stdout;
      lVar9 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-D] %04d ComPort : %s\n%s","goc_nxp",(int)lVar9,param_1,"");
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_300,0,0x200);
        local_318[0] = '\0';
        local_318[1] = '\0';
        local_318[2] = '\0';
        local_318[3] = '\0';
        local_318[4] = '\0';
        local_318[5] = '\0';
        local_318[6] = '\0';
        local_318[7] = '\0';
        local_318[8] = '\0';
        local_318[9] = '\0';
        local_318[10] = '\0';
        local_318[0xb] = '\0';
        local_318[0xc] = '\0';
        local_318[0xd] = '\0';
        local_318[0xe] = '\0';
        local_318[0xf] = '\0';
        local_318[0x10] = '\0';
        local_318[0x11] = '\0';
        local_318[0x12] = '\0';
        local_318[0x13] = '\0';
        gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_328.tv_sec);
        strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
        _Var2 = tStack_328.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sComPort : %s\n",local_318,_Var2 / 1000,
                 (int)lVar9,(int)lVar11,"goc  :",param_1);
        (*func_printf_file)(acStack_300);
      }
      pFVar1 = _stdout;
      lVar9 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-D] %04d BaudRate: %d\n%s","goc_nxp",(int)lVar9,param_2,"");
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_300,0,0x200);
        local_318[0] = '\0';
        local_318[1] = '\0';
        local_318[2] = '\0';
        local_318[3] = '\0';
        local_318[4] = '\0';
        local_318[5] = '\0';
        local_318[6] = '\0';
        local_318[7] = '\0';
        local_318[8] = '\0';
        local_318[9] = '\0';
        local_318[10] = '\0';
        local_318[0xb] = '\0';
        local_318[0xc] = '\0';
        local_318[0xd] = '\0';
        local_318[0xe] = '\0';
        local_318[0xf] = '\0';
        local_318[0x10] = '\0';
        local_318[0x11] = '\0';
        local_318[0x12] = '\0';
        local_318[0x13] = '\0';
        gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_328.tv_sec);
        strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
        _Var2 = tStack_328.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sBaudRate: %d\n",local_318,_Var2 / 1000,
                 (int)lVar9,(int)lVar11,"goc  :",param_2);
        (*func_printf_file)(acStack_300);
      }
      pFVar1 = _stdout;
      lVar9 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-D] %04d FlowControl: %d\n%s","goc_nxp",(int)lVar9,param_3,"");
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_300,0,0x200);
        local_318[0] = '\0';
        local_318[1] = '\0';
        local_318[2] = '\0';
        local_318[3] = '\0';
        local_318[4] = '\0';
        local_318[5] = '\0';
        local_318[6] = '\0';
        local_318[7] = '\0';
        local_318[8] = '\0';
        local_318[9] = '\0';
        local_318[10] = '\0';
        local_318[0xb] = '\0';
        local_318[0xc] = '\0';
        local_318[0xd] = '\0';
        local_318[0xe] = '\0';
        local_318[0xf] = '\0';
        local_318[0x10] = '\0';
        local_318[0x11] = '\0';
        local_318[0x12] = '\0';
        local_318[0x13] = '\0';
        gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_328.tv_sec);
        strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
        _Var2 = tStack_328.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sFlowControl: %d\n",local_318,_Var2 / 1000,
                 (int)lVar9,(int)lVar11,"goc  :",param_3);
        (*func_printf_file)(acStack_300);
      }
      pFVar1 = _stdout;
      lVar9 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-D] %04d Filename: %s\n%s","goc_nxp",(int)lVar9,acStack_100,"");
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_300,0,0x200);
        local_318[0] = '\0';
        local_318[1] = '\0';
        local_318[2] = '\0';
        local_318[3] = '\0';
        local_318[4] = '\0';
        local_318[5] = '\0';
        local_318[6] = '\0';
        local_318[7] = '\0';
        local_318[8] = '\0';
        local_318[9] = '\0';
        local_318[10] = '\0';
        local_318[0xb] = '\0';
        local_318[0xc] = '\0';
        local_318[0xd] = '\0';
        local_318[0xe] = '\0';
        local_318[0xf] = '\0';
        local_318[0x10] = '\0';
        local_318[0x11] = '\0';
        local_318[0x12] = '\0';
        local_318[0x13] = '\0';
        gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_328.tv_sec);
        strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
        _Var2 = tStack_328.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sFilename: %s\n",local_318,_Var2 / 1000,
                 (int)lVar9,(int)lVar11,"goc  :",acStack_100);
        (*func_printf_file)(acStack_300);
      }
      do {
        iVar4 = FUN_001f4d88(param_1,param_2,0,param_5);
        pFVar1 = _stdout;
        if (iVar4 == 0) {
          lVar9 = syscall(0xb2);
          iVar4 = fprintf(pFVar1,"[%s-D] %04d Download Complete\n%s","goc_nxp",(int)lVar9,"");
          iVar4 = driver_get_log_level(iVar4);
          if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(acStack_300,0,0x200);
            local_318[0] = '\0';
            local_318[1] = '\0';
            local_318[2] = '\0';
            local_318[3] = '\0';
            local_318[4] = '\0';
            local_318[5] = '\0';
            local_318[6] = '\0';
            local_318[7] = '\0';
            local_318[8] = '\0';
            local_318[9] = '\0';
            local_318[10] = '\0';
            local_318[0xb] = '\0';
            local_318[0xc] = '\0';
            local_318[0xd] = '\0';
            local_318[0xe] = '\0';
            local_318[0xf] = '\0';
            local_318[0x10] = '\0';
            local_318[0x11] = '\0';
            local_318[0x12] = '\0';
            local_318[0x13] = '\0';
            gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&tStack_328.tv_sec);
            strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
            _Var2 = tStack_328.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sDownload Complete\n",local_318,
                     _Var2 / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_300);
          }
          lVar9 = (*DAT_004bc530)();
          pFVar1 = _stdout;
          lVar11 = syscall(0xb2);
          iVar4 = fprintf(pFVar1,"[%s-D] %04d time:%llu\n%s","goc_nxp",(int)lVar11,lVar9 - lVar7,"")
          ;
          iVar4 = driver_get_log_level(iVar4);
          if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(acStack_300,0,0x200);
            local_318[0] = '\0';
            local_318[1] = '\0';
            local_318[2] = '\0';
            local_318[3] = '\0';
            local_318[4] = '\0';
            local_318[5] = '\0';
            local_318[6] = '\0';
            local_318[7] = '\0';
            local_318[8] = '\0';
            local_318[9] = '\0';
            local_318[10] = '\0';
            local_318[0xb] = '\0';
            local_318[0xc] = '\0';
            local_318[0xd] = '\0';
            local_318[0xe] = '\0';
            local_318[0xf] = '\0';
            local_318[0x10] = '\0';
            local_318[0x11] = '\0';
            local_318[0x12] = '\0';
            local_318[0x13] = '\0';
            gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&tStack_328.tv_sec);
            strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
            _Var2 = tStack_328.tv_usec;
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            local_338 = (int)lVar11;
            snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %stime:%llu\n",local_318,_Var2 / 1000,
                     local_338,(int)lVar13,"goc  :",lVar9 - lVar7);
            (*func_printf_file)(acStack_300);
          }
          if ((DAT_004bc659 == '\x02') && (param_5 != 0)) {
            (*DAT_004bc520)(100);
            lVar9 = (*DAT_004bc530)();
            param4 = lVar9 + 1000;
          }
          else {
            (*DAT_004bc520)(500);
            lVar9 = (*DAT_004bc530)();
            param4 = lVar9 + 500;
          }
          pFVar1 = _stdout;
          lVar9 = syscall(0xb2);
          iVar4 = fprintf(pFVar1,"[%s-D] %04d endTime:%llu\n%s","goc_nxp",(int)lVar9,param4,"");
          iVar4 = driver_get_log_level(iVar4);
          if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(acStack_300,0,0x200);
            local_318[0] = '\0';
            local_318[1] = '\0';
            local_318[2] = '\0';
            local_318[3] = '\0';
            local_318[4] = '\0';
            local_318[5] = '\0';
            local_318[6] = '\0';
            local_318[7] = '\0';
            local_318[8] = '\0';
            local_318[9] = '\0';
            local_318[10] = '\0';
            local_318[0xb] = '\0';
            local_318[0xc] = '\0';
            local_318[0xd] = '\0';
            local_318[0xe] = '\0';
            local_318[0xf] = '\0';
            local_318[0x10] = '\0';
            local_318[0x11] = '\0';
            local_318[0x12] = '\0';
            local_318[0x13] = '\0';
            gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&tStack_328.tv_sec);
            strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
            _Var2 = tStack_328.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            local_338 = (int)lVar9;
            snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sendTime:%llu\n",local_318,_Var2 / 1000,
                     local_338,(int)lVar11,"goc  :",param4);
            (*func_printf_file)(acStack_300);
          }
          do {
            iVar4 = (*DAT_004bc528)(DAT_0047f444);
            pFVar1 = _stdout;
            if (iVar4 == 0) {
              lVar7 = syscall(0xb2);
              iVar4 = fprintf(pFVar1,"[%s-D] %04d CTS is low\n%s","goc_nxp",(int)lVar7,"");
              iVar4 = driver_get_log_level(iVar4);
              if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
                memset(acStack_300,0,0x200);
                local_318[0] = '\0';
                local_318[1] = '\0';
                local_318[2] = '\0';
                local_318[3] = '\0';
                local_318[4] = '\0';
                local_318[5] = '\0';
                local_318[6] = '\0';
                local_318[7] = '\0';
                local_318[8] = '\0';
                local_318[9] = '\0';
                local_318[10] = '\0';
                local_318[0xb] = '\0';
                local_318[0xc] = '\0';
                local_318[0xd] = '\0';
                local_318[0xe] = '\0';
                local_318[0xf] = '\0';
                local_318[0x10] = '\0';
                local_318[0x11] = '\0';
                local_318[0x12] = '\0';
                local_318[0x13] = '\0';
                gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
                ptVar8 = localtime(&tStack_328.tv_sec);
                strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
                lVar7 = syscall(0xb2);
                lVar9 = syscall(0xb2);
                snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sCTS is low\n",local_318,
                         tStack_328.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
                (*func_printf_file)(acStack_300);
              }
              FUN_001f6828(iVar3);
              return DAT_0047f444;
            }
            uVar14 = (*DAT_004bc530)();
            pFVar1 = _stdout;
          } while (uVar14 < param4);
          lVar9 = syscall(0xb2);
          iVar4 = fprintf(pFVar1,"[%s-D] %04d CTS is high\n%s","goc_nxp",(int)lVar9,"");
          iVar4 = driver_get_log_level(iVar4);
          if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(acStack_300,0,0x200);
            local_318[0] = '\0';
            local_318[1] = '\0';
            local_318[2] = '\0';
            local_318[3] = '\0';
            local_318[4] = '\0';
            local_318[5] = '\0';
            local_318[6] = '\0';
            local_318[7] = '\0';
            local_318[8] = '\0';
            local_318[9] = '\0';
            local_318[10] = '\0';
            local_318[0xb] = '\0';
            local_318[0xc] = '\0';
            local_318[0xd] = '\0';
            local_318[0xe] = '\0';
            local_318[0xf] = '\0';
            local_318[0x10] = '\0';
            local_318[0x11] = '\0';
            local_318[0x12] = '\0';
            local_318[0x13] = '\0';
            gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&tStack_328.tv_sec);
            strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
            _Var2 = tStack_328.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sCTS is high\n",local_318,_Var2 / 1000,
                     (int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_300);
          }
          pFVar1 = _stdout;
          lVar9 = syscall(0xb2);
          iVar4 = fprintf(pFVar1,"[%s-D] %04d Error code is %d\n%s","goc_nxp",(int)lVar9,0,"");
          iVar4 = driver_get_log_level(iVar4);
          if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(acStack_300,0,0x200);
            local_318[0] = '\0';
            local_318[1] = '\0';
            local_318[2] = '\0';
            local_318[3] = '\0';
            local_318[4] = '\0';
            local_318[5] = '\0';
            local_318[6] = '\0';
            local_318[7] = '\0';
            local_318[8] = '\0';
            local_318[9] = '\0';
            local_318[10] = '\0';
            local_318[0xb] = '\0';
            local_318[0xc] = '\0';
            local_318[0xd] = '\0';
            local_318[0xe] = '\0';
            local_318[0xf] = '\0';
            local_318[0x10] = '\0';
            local_318[0x11] = '\0';
            local_318[0x12] = '\0';
            local_318[0x13] = '\0';
            gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&tStack_328.tv_sec);
            strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
            _Var2 = tStack_328.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sError code is %d\n",local_318,
                     _Var2 / 1000,(int)lVar9,(int)lVar11,"goc  :",0);
            (*func_printf_file)(acStack_300);
          }
          DAT_004cc69c = '\0';
        }
        else {
          lVar9 = syscall(0xb2);
          iVar5 = fprintf(pFVar1,"[%s-D] %04d Download Error\n%s","goc_nxp",(int)lVar9,"");
          iVar5 = driver_get_log_level(iVar5);
          if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_300,0,0x200);
            local_318[0] = '\0';
            local_318[1] = '\0';
            local_318[2] = '\0';
            local_318[3] = '\0';
            local_318[4] = '\0';
            local_318[5] = '\0';
            local_318[6] = '\0';
            local_318[7] = '\0';
            local_318[8] = '\0';
            local_318[9] = '\0';
            local_318[10] = '\0';
            local_318[0xb] = '\0';
            local_318[0xc] = '\0';
            local_318[0xd] = '\0';
            local_318[0xe] = '\0';
            local_318[0xf] = '\0';
            local_318[0x10] = '\0';
            local_318[0x11] = '\0';
            local_318[0x12] = '\0';
            local_318[0x13] = '\0';
            gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&tStack_328.tv_sec);
            strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
            _Var2 = tStack_328.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sDownload Error\n",local_318,_Var2 / 1000,
                     (int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_300);
          }
          pFVar1 = _stdout;
          lVar9 = syscall(0xb2);
          iVar5 = fprintf(pFVar1,"[%s-D] %04d Error code is %d\n%s","goc_nxp",(int)lVar9,iVar4,"");
          iVar5 = driver_get_log_level(iVar5);
          if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
            memset(acStack_300,0,0x200);
            local_318[0] = '\0';
            local_318[1] = '\0';
            local_318[2] = '\0';
            local_318[3] = '\0';
            local_318[4] = '\0';
            local_318[5] = '\0';
            local_318[6] = '\0';
            local_318[7] = '\0';
            local_318[8] = '\0';
            local_318[9] = '\0';
            local_318[10] = '\0';
            local_318[0xb] = '\0';
            local_318[0xc] = '\0';
            local_318[0xd] = '\0';
            local_318[0xe] = '\0';
            local_318[0xf] = '\0';
            local_318[0x10] = '\0';
            local_318[0x11] = '\0';
            local_318[0x12] = '\0';
            local_318[0x13] = '\0';
            gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&tStack_328.tv_sec);
            strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
            _Var2 = tStack_328.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sError code is %d\n",local_318,
                     _Var2 / 1000,(int)lVar9,(int)lVar11,"goc  :",iVar4);
            (*func_printf_file)(acStack_300);
          }
          DAT_004cc69c = '\0';
          if (func_errno_callback != (code *)0x0) {
            (*func_errno_callback)(6);
          }
        }
      } while (DAT_004cc69c != '\0');
      FUN_001f6828(iVar3);
      fw_upload_CloseUart_Linux(DAT_0047f444);
      uVar6 = 0xfffffffc;
    }
  }
  return uVar6;
}

