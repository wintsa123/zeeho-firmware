// 功能：功能未能确认；可见对 strstr、syscall 的调用。
// rea decompile_all
// name: rechange_firmware
// address: 0x1d5768
// body: available
// range: 0x1d5768-0x1d86db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rechange_firmware(char *param_1)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return;
  }
  pcVar4 = strstr(param_1,"BCM4373A0");
  pFVar1 = _stdout;
  if (pcVar4 == (char *)0x0) {
    pcVar4 = strstr(param_1,"BCM4359D0");
    pFVar1 = _stdout;
    if (pcVar4 == (char *)0x0) {
      pcVar4 = strstr(param_1,"BCM4335C0");
      if (pcVar4 == (char *)0x0) {
        pcVar4 = strstr(param_1,"BCM20703A1");
        pFVar1 = _stdout;
        if (pcVar4 == (char *)0x0) {
          pcVar4 = strstr(param_1,"BCM20702A");
          pFVar1 = _stdout;
          if (pcVar4 == (char *)0x0) {
            pcVar4 = strstr(param_1,"BCM4345C0");
            pFVar1 = _stdout;
            if (pcVar4 == (char *)0x0) {
              pcVar4 = strstr(param_1,"BCM4345C5");
              pFVar1 = _stdout;
              if (pcVar4 == (char *)0x0) {
                pcVar4 = strstr(param_1,"BCM4359C0");
                pFVar1 = _stdout;
                if (pcVar4 == (char *)0x0) {
                  pcVar4 = strstr(param_1,"BCM43430A1");
                  pFVar1 = _stdout;
                  if (pcVar4 == (char *)0x0) {
                    pcVar4 = strstr(param_1,"CYW55560A1");
                    pFVar1 = _stdout;
                    if (pcVar4 == (char *)0x0) {
                      lVar5 = syscall(0xb2);
                      iVar3 = fprintf(pFVar1,"[%s-D] %04d not found this ic xx%s","GOC",(int)lVar5,
                                      "\n");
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
                        ptVar6 = localtime(&tStack_228.tv_sec);
                        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                        _Var2 = tStack_228.tv_usec;
                        lVar5 = syscall(0xb2);
                        lVar7 = syscall(0xb2);
                        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snot found this ic xx",
                                 local_218,_Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
                        (*func_printf_file)(acStack_200);
                      }
                      iVar3 = FUN_001d3958(param_1);
                      if (iVar3 != 0) {
                        DAT_004b9cd8 = 0x833c;
                        DAT_004b9cd0 = (void *)driver_CsrPmemAlloc();
                        memcpy(DAT_004b9cd0,&bcm43438_start,DAT_004b9cd8);
                        pFVar1 = _stdout;
                        lVar5 = syscall(0xb2);
                        iVar3 = fprintf(pFVar1,"[%s-D] %04d search hcd fail%s","GOC",(int)lVar5,"\n"
                                       );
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
                          ptVar6 = localtime(&tStack_228.tv_sec);
                          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                          lVar5 = syscall(0xb2);
                          lVar7 = syscall(0xb2);
                          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %ssearch hcd fail",local_218,
                                   tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
                          (*func_printf_file)(acStack_200);
                        }
                      }
                    }
                    else {
                      driver_set_module(0x8d02);
                      iVar3 = FUN_001d3958(param_1);
                      pFVar1 = _stdout;
                      if (iVar3 != 0) {
                        lVar5 = syscall(0xb2);
                        iVar3 = fprintf(pFVar1,"[%s-D] %04d search hcd fail%s","GOC",(int)lVar5,"\n"
                                       );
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
                          ptVar6 = localtime(&tStack_228.tv_sec);
                          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                          lVar5 = syscall(0xb2);
                          lVar7 = syscall(0xb2);
                          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %ssearch hcd fail",local_218,
                                   tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
                          (*func_printf_file)(acStack_200);
                        }
                      }
                    }
                  }
                  else {
                    lVar5 = syscall(0xb2);
                    iVar3 = fprintf(pFVar1,"[%s-D] %04d download for goc bh p1%s","GOC",(int)lVar5,
                                    "\n");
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
                      ptVar6 = localtime(&tStack_228.tv_sec);
                      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                      _Var2 = tStack_228.tv_usec;
                      lVar5 = syscall(0xb2);
                      lVar7 = syscall(0xb2);
                      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload for goc bh p1",
                               local_218,_Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
                      (*func_printf_file)(acStack_200);
                    }
                    if (DAT_004b9cd0 != (void *)0x0) {
                      driver_CsrPmemFree();
                      DAT_004b9cd0 = (void *)0x0;
                    }
                    iVar3 = FUN_001d3958(param_1);
                    pFVar1 = _stdout;
                    if (iVar3 == 0) {
                      lVar5 = syscall(0xb2);
                      iVar3 = fprintf(pFVar1,"[%s-D] %04d use file hcd%s","GOC",(int)lVar5,"\n");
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
                        ptVar6 = localtime(&tStack_228.tv_sec);
                        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                        _Var2 = tStack_228.tv_usec;
                        lVar5 = syscall(0xb2);
                        lVar7 = syscall(0xb2);
                        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %suse file hcd",local_218,
                                 _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
                        (*func_printf_file)(acStack_200);
                      }
                    }
                    else {
                      DAT_004b9cd8 = 0x833c;
                      DAT_004b9cd0 = (void *)driver_CsrPmemAlloc();
                      memcpy(DAT_004b9cd0,&bcm43438_start,DAT_004b9cd8);
                    }
                    pFVar1 = _stdout;
                    lVar5 = syscall(0xb2);
                    iVar3 = fprintf(pFVar1,"[%s-D] %04d fw:%p fw_len:%ld%s","GOC",(int)lVar5,
                                    DAT_004b9cd0,DAT_004b9cd8,"\n");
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
                      ptVar6 = localtime(&tStack_228.tv_sec);
                      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                      lVar5 = syscall(0xb2);
                      lVar7 = syscall(0xb2);
                      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfw:%p fw_len:%ld",local_218,
                               tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",DAT_004b9cd0
                               ,DAT_004b9cd8);
                      (*func_printf_file)(acStack_200);
                    }
                    check_type = 1;
                    driver_set_module(0x8412);
                  }
                }
                else {
                  lVar5 = syscall(0xb2);
                  iVar3 = fprintf(pFVar1,"[%s-D] %04d download for goc 78598%s","GOC",(int)lVar5,
                                  "\n");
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
                    ptVar6 = localtime(&tStack_228.tv_sec);
                    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                    _Var2 = tStack_228.tv_usec;
                    lVar5 = syscall(0xb2);
                    lVar7 = syscall(0xb2);
                    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload for goc 78598",local_218
                             ,_Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
                    (*func_printf_file)(acStack_200);
                  }
                  pFVar1 = _stdout;
                  lVar5 = syscall(0xb2);
                  iVar3 = fprintf(pFVar1,"[%s-D] %04d fw:%p fw_len:%ld xx%s","GOC",(int)lVar5,
                                  DAT_004b9cd0,DAT_004b9cd8,"\n");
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
                    ptVar6 = localtime(&tStack_228.tv_sec);
                    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                    _Var2 = tStack_228.tv_usec;
                    lVar5 = syscall(0xb2);
                    lVar7 = syscall(0xb2);
                    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfw:%p fw_len:%ld xx",local_218,
                             _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :",DAT_004b9cd0,DAT_004b9cd8);
                    (*func_printf_file)(acStack_200);
                  }
                  iVar3 = FUN_001d3958(param_1);
                  pFVar1 = _stdout;
                  if (iVar3 == 0) {
                    lVar5 = syscall(0xb2);
                    iVar3 = fprintf(pFVar1,"[%s-D] %04d use file hcd%s","GOC",(int)lVar5,"\n");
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
                      ptVar6 = localtime(&tStack_228.tv_sec);
                      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                      _Var2 = tStack_228.tv_usec;
                      lVar5 = syscall(0xb2);
                      lVar7 = syscall(0xb2);
                      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %suse file hcd",local_218,
                               _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
                      (*func_printf_file)(acStack_200);
                    }
                    pFVar1 = _stdout;
                    lVar5 = syscall(0xb2);
                    iVar3 = fprintf(pFVar1,"[%s-D] %04d fw:%p fw_len:%ld%s","GOC",(int)lVar5,
                                    DAT_004b9cd0,DAT_004b9cd8,"\n");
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
                      ptVar6 = localtime(&tStack_228.tv_sec);
                      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                      lVar5 = syscall(0xb2);
                      lVar7 = syscall(0xb2);
                      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfw:%p fw_len:%ld",local_218,
                               tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",DAT_004b9cd0
                               ,DAT_004b9cd8);
                      (*func_printf_file)(acStack_200);
                    }
                    check_type = 2;
                    driver_set_module(0x8c03);
                  }
                  else {
                    lVar5 = syscall(0xb2);
                    iVar3 = fprintf(pFVar1,"[%s-D] %04d not found default hcd for 78598%s","GOC",
                                    (int)lVar5,"\n");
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
                      ptVar6 = localtime(&tStack_228.tv_sec);
                      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                      lVar5 = syscall(0xb2);
                      lVar7 = syscall(0xb2);
                      snprintf(acStack_200,0x1ff,
                               "%s.%ld %04d %04d %snot found default hcd for 78598",local_218,
                               tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
                      (*func_printf_file)(acStack_200);
                    }
                  }
                }
              }
              else {
                lVar5 = syscall(0xb2);
                iVar3 = fprintf(pFVar1,"[%s-D] %04d download for goc ba441%s","GOC",(int)lVar5,"\n")
                ;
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
                  ptVar6 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                  _Var2 = tStack_228.tv_usec;
                  lVar5 = syscall(0xb2);
                  lVar7 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload for goc ba441",local_218,
                           _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
                  (*func_printf_file)(acStack_200);
                }
                pFVar1 = _stdout;
                lVar5 = syscall(0xb2);
                iVar3 = fprintf(pFVar1,"[%s-D] %04d fw:%p fw_len:%ld xx%s","GOC",(int)lVar5,
                                DAT_004b9cd0,DAT_004b9cd8,"\n");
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
                  ptVar6 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                  _Var2 = tStack_228.tv_usec;
                  lVar5 = syscall(0xb2);
                  lVar7 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfw:%p fw_len:%ld xx",local_218,
                           _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :",DAT_004b9cd0,DAT_004b9cd8);
                  (*func_printf_file)(acStack_200);
                }
                if (DAT_004b9cd0 != (void *)0x0) {
                  driver_CsrPmemFree();
                  DAT_004b9cd0 = (void *)0x0;
                }
                iVar3 = FUN_001d3958(param_1);
                pFVar1 = _stdout;
                if (iVar3 == 0) {
                  lVar5 = syscall(0xb2);
                  iVar3 = fprintf(pFVar1,"[%s-D] %04d use file hcd%s","GOC",(int)lVar5,"\n");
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
                    ptVar6 = localtime(&tStack_228.tv_sec);
                    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                    _Var2 = tStack_228.tv_usec;
                    lVar5 = syscall(0xb2);
                    lVar7 = syscall(0xb2);
                    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %suse file hcd",local_218,
                             _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
                    (*func_printf_file)(acStack_200);
                  }
                }
                else {
                  lVar5 = syscall(0xb2);
                  iVar3 = fprintf(pFVar1,"[%s-D] %04d use default 43456 hcd%s","GOC",(int)lVar5,"\n"
                                 );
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
                    ptVar6 = localtime(&tStack_228.tv_sec);
                    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                    _Var2 = tStack_228.tv_usec;
                    lVar5 = syscall(0xb2);
                    lVar7 = syscall(0xb2);
                    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %suse default 43456 hcd",local_218,
                             _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
                    (*func_printf_file)(acStack_200);
                  }
                  DAT_004b9cd8 = 0xe719;
                  DAT_004b9cd0 = (void *)driver_CsrPmemAlloc();
                  memcpy(DAT_004b9cd0,&bcm43456_start,DAT_004b9cd8);
                }
                pFVar1 = _stdout;
                lVar5 = syscall(0xb2);
                iVar3 = fprintf(pFVar1,"[%s-D] %04d fw:%p fw_len:%ld%s","GOC",(int)lVar5,
                                DAT_004b9cd0,DAT_004b9cd8,"\n");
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
                  ptVar6 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                  lVar5 = syscall(0xb2);
                  lVar7 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfw:%p fw_len:%ld",local_218,
                           tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",DAT_004b9cd0,
                           DAT_004b9cd8);
                  (*func_printf_file)(acStack_200);
                }
                check_type = 1;
                driver_set_module(0x8c01);
              }
            }
            else {
              lVar5 = syscall(0xb2);
              iVar3 = fprintf(pFVar1,"[%s-D] %04d download for goc ba%s","GOC",(int)lVar5,"\n");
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
                ptVar6 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                _Var2 = tStack_228.tv_usec;
                lVar5 = syscall(0xb2);
                lVar7 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload for goc ba",local_218,
                         _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
                (*func_printf_file)(acStack_200);
              }
              pFVar1 = _stdout;
              lVar5 = syscall(0xb2);
              iVar3 = fprintf(pFVar1,"[%s-D] %04d fw:%p fw_len:%ld%s","GOC",(int)lVar5,DAT_004b9cd0,
                              DAT_004b9cd8,"\n");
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
                ptVar6 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                _Var2 = tStack_228.tv_usec;
                lVar5 = syscall(0xb2);
                lVar7 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfw:%p fw_len:%ld",local_218,
                         _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :",DAT_004b9cd0,DAT_004b9cd8);
                (*func_printf_file)(acStack_200);
              }
              if (DAT_004b9cd0 != (void *)0x0) {
                driver_CsrPmemFree();
                DAT_004b9cd0 = (void *)0x0;
              }
              iVar3 = FUN_001d3958(param_1);
              pFVar1 = _stdout;
              if (iVar3 == 0) {
                lVar5 = syscall(0xb2);
                iVar3 = fprintf(pFVar1,"[%s-D] %04d use file hcd%s","GOC",(int)lVar5,"\n");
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
                  ptVar6 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                  _Var2 = tStack_228.tv_usec;
                  lVar5 = syscall(0xb2);
                  lVar7 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %suse file hcd",local_218,
                           _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
                  (*func_printf_file)(acStack_200);
                }
              }
              else {
                DAT_004b9cd8 = 0xb7e8;
                DAT_004b9cd0 = (void *)driver_CsrPmemAlloc();
                memcpy(DAT_004b9cd0,&bcm43455_start,DAT_004b9cd8);
              }
              pFVar1 = _stdout;
              lVar5 = syscall(0xb2);
              iVar3 = fprintf(pFVar1,"[%s-D] %04d fw:%p fw_len:%ld%s","GOC",(int)lVar5,DAT_004b9cd0,
                              DAT_004b9cd8,"\n");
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
                ptVar6 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                lVar5 = syscall(0xb2);
                lVar7 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfw:%p fw_len:%ld",local_218,
                         tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",DAT_004b9cd0,
                         DAT_004b9cd8);
                (*func_printf_file)(acStack_200);
              }
              check_type = 1;
              driver_set_module(0x8416);
            }
          }
          else {
            lVar5 = syscall(0xb2);
            iVar3 = fprintf(pFVar1,"[%s-D] %04d download for goc be%s","GOC",(int)lVar5,"\n");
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
              ptVar6 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
              _Var2 = tStack_228.tv_usec;
              lVar5 = syscall(0xb2);
              lVar7 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload for goc be",local_218,
                       _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
              (*func_printf_file)(acStack_200);
            }
            if (DAT_004b9cd0 != (void *)0x0) {
              driver_CsrPmemFree();
              DAT_004b9cd0 = (void *)0x0;
            }
            iVar3 = FUN_001d3958(param_1);
            pFVar1 = _stdout;
            if (iVar3 == 0) {
              lVar5 = syscall(0xb2);
              iVar3 = fprintf(pFVar1,"[%s-D] %04d use file hcd%s","GOC",(int)lVar5,"\n");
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
                ptVar6 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                _Var2 = tStack_228.tv_usec;
                lVar5 = syscall(0xb2);
                lVar7 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %suse file hcd",local_218,_Var2 / 1000,
                         (int)lVar5,(int)lVar7,"goc  :");
                (*func_printf_file)(acStack_200);
              }
            }
            else {
              DAT_004b9cd8 = 0x7472;
              DAT_004b9cd0 = (void *)driver_CsrPmemAlloc();
              memcpy(DAT_004b9cd0,&bcm20713_start,DAT_004b9cd8);
            }
            pFVar1 = _stdout;
            lVar5 = syscall(0xb2);
            iVar3 = fprintf(pFVar1,"[%s-D] %04d fw:%p fw_len:%ld%s","GOC",(int)lVar5,DAT_004b9cd0,
                            DAT_004b9cd8,"\n");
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
              ptVar6 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
              lVar5 = syscall(0xb2);
              lVar7 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfw:%p fw_len:%ld",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",DAT_004b9cd0,
                       DAT_004b9cd8);
              (*func_printf_file)(acStack_200);
            }
            check_type = 0xfe;
            driver_set_module(0x8411);
          }
        }
        else {
          lVar5 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-D] %04d download for goc ce%s","GOC",(int)lVar5,"\n");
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
            ptVar6 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
            _Var2 = tStack_228.tv_usec;
            lVar5 = syscall(0xb2);
            lVar7 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload for goc ce",local_218,
                     _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
            (*func_printf_file)(acStack_200);
          }
          if (DAT_004b9cd0 != (void *)0x0) {
            driver_CsrPmemFree();
            DAT_004b9cd0 = (void *)0x0;
          }
          iVar3 = FUN_001d3958(param_1);
          pFVar1 = _stdout;
          if (iVar3 == 0) {
            lVar5 = syscall(0xb2);
            iVar3 = fprintf(pFVar1,"[%s-D] %04d use file hcd%s","GOC",(int)lVar5,"\n");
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
              ptVar6 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
              _Var2 = tStack_228.tv_usec;
              lVar5 = syscall(0xb2);
              lVar7 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %suse file hcd",local_218,_Var2 / 1000,
                       (int)lVar5,(int)lVar7,"goc  :");
              (*func_printf_file)(acStack_200);
            }
          }
          else {
            DAT_004b9cd8 = 0x123cb;
            DAT_004b9cd0 = (void *)driver_CsrPmemAlloc();
            memcpy(DAT_004b9cd0,&bcm89072_start,DAT_004b9cd8);
          }
          pFVar1 = _stdout;
          lVar5 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-D] %04d fw:%p fw_len:%ld%s","GOC",(int)lVar5,DAT_004b9cd0,
                          DAT_004b9cd8,"\n");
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
            ptVar6 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
            lVar5 = syscall(0xb2);
            lVar7 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfw:%p fw_len:%ld",local_218,
                     tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",DAT_004b9cd0,
                     DAT_004b9cd8);
            (*func_printf_file)(acStack_200);
          }
          check_type = 0xfe;
          driver_set_module(0x8418);
        }
      }
      else {
        iVar3 = driver_get_module();
        pFVar1 = _stdout;
        if (iVar3 == 0x8417) {
          lVar5 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-D] %04d download for goc bg%s","GOC",(int)lVar5,"\n");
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
            ptVar6 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
            lVar5 = syscall(0xb2);
            lVar7 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload for goc bg",local_218,
                     tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
            (*func_printf_file)(acStack_200);
          }
          check_type = 2;
          driver_set_module(0x8417);
        }
        else {
          lVar5 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-D] %04d download for goc bd%s","GOC",(int)lVar5,"\n");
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
            ptVar6 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
            _Var2 = tStack_228.tv_usec;
            lVar5 = syscall(0xb2);
            lVar7 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload for goc bd",local_218,
                     _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
            (*func_printf_file)(acStack_200);
          }
          if (DAT_004b9cd0 != (void *)0x0) {
            driver_CsrPmemFree();
            DAT_004b9cd0 = (void *)0x0;
          }
          iVar3 = FUN_001d3958(param_1);
          pFVar1 = _stdout;
          if (iVar3 == 0) {
            lVar5 = syscall(0xb2);
            iVar3 = fprintf(pFVar1,"[%s-D] %04d use file hcd%s","GOC",(int)lVar5,"\n");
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
              ptVar6 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
              _Var2 = tStack_228.tv_usec;
              lVar5 = syscall(0xb2);
              lVar7 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %suse file hcd",local_218,_Var2 / 1000,
                       (int)lVar5,(int)lVar7,"goc  :");
              (*func_printf_file)(acStack_200);
            }
          }
          else {
            DAT_004b9cd8 = 0x10569;
            DAT_004b9cd0 = (void *)driver_CsrPmemAlloc();
            memcpy(DAT_004b9cd0,&bcm4335C0_start,DAT_004b9cd8);
          }
          pFVar1 = _stdout;
          lVar5 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-D] %04d fw:%p fw_len:%ld%s","GOC",(int)lVar5,DAT_004b9cd0,
                          DAT_004b9cd8,"\n");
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
            ptVar6 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
            lVar5 = syscall(0xb2);
            lVar7 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfw:%p fw_len:%ld",local_218,
                     tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",DAT_004b9cd0,
                     DAT_004b9cd8);
            (*func_printf_file)(acStack_200);
          }
          check_type = 1;
          driver_set_module(0x8414);
        }
      }
    }
    else {
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d download for goc BL%s","GOC",(int)lVar5,"\n");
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
        ptVar6 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
        _Var2 = tStack_228.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload for goc BL",local_218,_Var2 / 1000,
                 (int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      pFVar1 = _stdout;
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d fw:%p fw_len:%ld%s","GOC",(int)lVar5,DAT_004b9cd0,
                      DAT_004b9cd8,"\n");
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
        ptVar6 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
        _Var2 = tStack_228.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfw:%p fw_len:%ld",local_218,_Var2 / 1000,
                 (int)lVar5,(int)lVar7,"goc  :",DAT_004b9cd0,DAT_004b9cd8);
        (*func_printf_file)(acStack_200);
      }
      if (DAT_004b9cd0 != (void *)0x0) {
        driver_CsrPmemFree();
        DAT_004b9cd0 = (void *)0x0;
      }
      iVar3 = FUN_001d3958(param_1);
      pFVar1 = _stdout;
      if (iVar3 == 0) {
        lVar5 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-D] %04d use file hcd%s","GOC",(int)lVar5,"\n");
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
          ptVar6 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
          _Var2 = tStack_228.tv_usec;
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %suse file hcd",local_218,_Var2 / 1000,
                   (int)lVar5,(int)lVar7,"goc  :");
          (*func_printf_file)(acStack_200);
        }
      }
      else {
        lVar5 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-D] %04d not found default hcd,exit%s","GOC",(int)lVar5,"\n");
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
          ptVar6 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
          _Var2 = tStack_228.tv_usec;
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snot found default hcd,exit",local_218,
                   _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
          (*func_printf_file)(acStack_200);
        }
        DAT_004b9cd8 = 0x170e9;
        DAT_004b9cd0 = (void *)driver_CsrPmemAlloc();
        memcpy(DAT_004b9cd0,&CYW4359D0_start,DAT_004b9cd8);
      }
      pFVar1 = _stdout;
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d fw:%p fw_len:%ld%s","GOC",(int)lVar5,DAT_004b9cd0,
                      DAT_004b9cd8,"\n");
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
        ptVar6 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfw:%p fw_len:%ld",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",DAT_004b9cd0,DAT_004b9cd8)
        ;
        (*func_printf_file)(acStack_200);
      }
      check_type = 4;
      driver_set_module(0x8d01);
    }
  }
  else {
    lVar5 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d rechange for goc bf%s","GOC",(int)lVar5,"\n");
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
      ptVar6 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
      _Var2 = tStack_228.tv_usec;
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %srechange for goc bf",local_218,_Var2 / 1000,
               (int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    if (DAT_004b9cd0 != (void *)0x0) {
      driver_CsrPmemFree();
      DAT_004b9cd0 = (void *)0x0;
    }
    iVar3 = FUN_001d3958(param_1);
    pFVar1 = _stdout;
    if (iVar3 == 0) {
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d use file hcd%s","GOC",(int)lVar5,"\n");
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
        ptVar6 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
        _Var2 = tStack_228.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %suse file hcd",local_218,_Var2 / 1000,
                 (int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_200);
      }
    }
    else {
      DAT_004b9cd8 = 0x7ea6;
      DAT_004b9cd0 = (void *)driver_CsrPmemAlloc();
      memcpy(DAT_004b9cd0,&bcm89373_start,DAT_004b9cd8);
    }
    pFVar1 = _stdout;
    lVar5 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d fw:%p fw_len:%ld%s","GOC",(int)lVar5,DAT_004b9cd0,
                    DAT_004b9cd8,"\n");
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
      ptVar6 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfw:%p fw_len:%ld",local_218,
               tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",DAT_004b9cd0,DAT_004b9cd8);
      (*func_printf_file)(acStack_200);
    }
    check_type = 3;
    driver_set_module(0x8415);
  }
  return;
}

