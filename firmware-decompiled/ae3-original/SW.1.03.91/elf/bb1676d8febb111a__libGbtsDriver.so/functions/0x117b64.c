// 功能：功能未能确认；可见对 driver_get_time_s、driver_get_module 的调用。
// rea decompile_all
// name: driver_watch_goodocom_value
// address: 0x117b64
// body: available
// range: 0x117b64-0x119007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x119004 to 0x11aa64 FUN_0011aa64 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 driver_watch_goodocom_value(void)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  uint uVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  char *pcVar8;
  undefined8 uVar9;
  ulong uVar10;
  int iStack_22c;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  if (DAT_0047f488 == 0) {
    DAT_0047f488 = driver_get_time_s();
  }
  pFVar1 = _stdout;
  if (DAT_0047f480 != 0) {
    lVar5 = driver_get_time_s();
    if (lVar5 - DAT_0047f488 <= (long)DAT_0047f480) {
      return 1;
    }
    iVar3 = driver_get_module();
    if (iVar3 == 0x8206) {
      iVar3 = get_enc_pwdtype();
      if ((((((iVar3 == 0xb7) || (iVar3 = get_enc_pwdtype(), iVar3 == 0xb6)) ||
            (iVar3 = get_enc_pwdtype(), iVar3 == 0xb5)) ||
           (((iVar3 = get_enc_pwdtype(), iVar3 == 0xb4 || (iVar3 = get_enc_pwdtype(), iVar3 == 0xb1)
             ) || ((iVar3 = get_enc_pwdtype(), iVar3 == 0xa0 ||
                   ((iVar3 = get_enc_pwdtype(), iVar3 == 0xb8 ||
                    (iVar3 = get_enc_pwdtype(), iVar3 == 0xb9)))))))) ||
          (iVar3 = get_enc_pwdtype(), iVar3 == 0xbe)) ||
         ((iVar3 = get_enc_pwdtype(), iVar3 == 0xc2 || (iVar3 = get_enc_pwdtype(), 0x100 < iVar3))))
      {
        iVar3 = Pwd_flag_inter(0xfd4f);
        if (iVar3 != 0xfd5f) {
          driver_send_register(4);
          do {
            pFVar1 = _stderr;
            lVar5 = syscall(0xb2);
            iVar3 = fprintf(pFVar1,"[%s-E] %04d goodcom check fail over.%s","gocpwd",(int)lVar5,"\n"
                           );
            iVar3 = driver_get_log_level(iVar3);
            if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sgoodcom check fail over.",local_218,
                       _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
              (*func_printf_file)(acStack_200);
            }
            sleep(10);
          } while( true );
        }
      }
      else {
        iVar3 = pwd_flag_513b_pwd5(0xfabb);
        if (iVar3 != 0xdcde) {
          driver_send_register(4);
          pFVar1 = _stderr;
          lVar5 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-E] %04d 909 goodcom check ic fail....%s","gocpwd",(int)lVar5,
                          "\n");
          iVar3 = driver_get_log_level(iVar3);
          if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s909 goodcom check ic fail....",local_218,
                     tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
            (*func_printf_file)(acStack_200);
          }
          driver_CsrUartDrvStop(0);
        }
      }
    }
    else {
      iVar3 = driver_get_module();
      if (iVar3 == 0x8007) {
        iVar3 = Pwd_flag_0304();
        if (iVar3 != 1) {
          driver_send_register(4);
          pFVar1 = _stderr;
          lVar5 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-E] %04d 806 goodcom check ic fail.%s","gocpwd",(int)lVar5,"\n"
                         );
          iVar3 = driver_get_log_level(iVar3);
          if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s806 goodcom check ic fail.",local_218,
                     tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
            (*func_printf_file)(acStack_200);
          }
          driver_CsrUartDrvStop(0);
        }
      }
      else {
        iVar3 = driver_get_module();
        if (iVar3 == 0x8207) {
          iStack_22c = 0;
          iVar3 = get_check_suc();
          if (iVar3 == 0xdacc) {
            return 1;
          }
          iVar3 = get_enc_pwdtype();
          if ((((((iVar3 == 0xb7) || (iVar3 = get_enc_pwdtype(), iVar3 == 0xb6)) ||
                (iVar3 = get_enc_pwdtype(), iVar3 == 0xb5)) ||
               ((iVar3 = get_enc_pwdtype(), iVar3 == 0xb4 ||
                (iVar3 = get_enc_pwdtype(), iVar3 == 0xb1)))) ||
              (iVar3 = get_enc_pwdtype(), iVar3 == 0xa0)) ||
             (((iVar3 = get_enc_pwdtype(), iVar3 == 0xb8 ||
               (iVar3 = get_enc_pwdtype(), iVar3 == 0xb9)) ||
              ((iVar3 = get_enc_pwdtype(), iVar3 == 0xbe ||
               ((iVar3 = get_enc_pwdtype(), iVar3 == 0xc2 ||
                (iVar3 = get_enc_pwdtype(), 0x100 < iVar3)))))))) {
            iVar3 = Pwd_flag_inter(0xfd4f);
            if (iVar3 != 0xfd5f) {
              driver_send_register(4);
              do {
                pFVar1 = _stderr;
                lVar5 = syscall(0xb2);
                iVar3 = fprintf(pFVar1,"[%s-E] %04d goodcom check fail over.%s","gocpwd",(int)lVar5,
                                "\n");
                iVar3 = driver_get_log_level(iVar3);
                if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sgoodcom check fail over.",local_218
                           ,_Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
                  (*func_printf_file)(acStack_200);
                }
                sleep(10);
              } while( true );
            }
          }
          else {
            get_auth_wifi(0xea,&iStack_22c);
            if (iStack_22c != 0xeb) {
              driver_send_register(4);
              pFVar1 = _stderr;
              lVar5 = syscall(0xb2);
              iVar3 = fprintf(pFVar1,"[%s-E] %04d r18 goodcom check ic fail.%s","gocpwd",(int)lVar5,
                              "\n");
              iVar3 = driver_get_log_level(iVar3);
              if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sr18 goodcom check ic fail.",local_218
                         ,tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
                (*func_printf_file)(acStack_200);
              }
              driver_CsrUartDrvStop(0);
            }
          }
        }
        else {
          uVar4 = get_enc_pwdtype();
          if ((uVar4 & 0xf000) == 0x2000) {
            iVar3 = pwd_flag_513b_pwd5(0xfabb);
            if (iVar3 != 0xdcde) {
              uVar10 = get_enc_pwdtype();
              if ((uVar10 & 0xfff) == 0) {
                driver_send_register(4);
                pFVar1 = _stderr;
                lVar5 = syscall(0xb2);
                iVar3 = fprintf(pFVar1,"[%s-E] %04d mcu goodcom check ic fail....%s","gocpwd",
                                (int)lVar5,"\n");
                iVar3 = driver_get_log_level(iVar3);
                if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %smcu goodcom check ic fail....",
                           local_218,tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
                  (*func_printf_file)(acStack_200);
                }
                driver_CsrUartDrvStop(0);
              }
              else {
                iVar3 = get_check_suc();
                if ((iVar3 == 0xdacc) || (iVar3 = driver_get_module(), iVar3 == 0x800f)) {
                  DAT_0047f488 = driver_get_time_s();
                  return 1;
                }
                iVar3 = Pwd_flag_inter(0xfd4f);
                if (iVar3 != 0xfd5f) {
                  driver_send_register(4);
                  pFVar1 = _stderr;
                  lVar5 = syscall(0xb2);
                  iVar3 = fprintf(pFVar1,"[%s-E] %04d mcu goodcom check ic fail 1....%s","gocpwd",
                                  (int)lVar5,"\n");
                  iVar3 = driver_get_log_level(iVar3);
                  if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
                    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %smcu goodcom check ic fail 1....",
                             local_218,tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
                    (*func_printf_file)(acStack_200);
                  }
                  driver_CsrUartDrvStop(0);
                }
              }
            }
          }
          else {
            uVar4 = get_enc_pwdtype();
            if ((uVar4 & 0xf000) == 0x5000) {
              iVar3 = pwd_flag_513b_pwd5(0xfabb);
              if (iVar3 != 0xdcde) {
                uVar10 = get_enc_pwdtype();
                if ((uVar10 & 0xfff) == 0) {
                  driver_send_register(4);
                  pFVar1 = _stderr;
                  lVar5 = syscall(0xb2);
                  iVar3 = fprintf(pFVar1,"[%s-E] %04d mcu goodcom check ic fail 2....%s","gocpwd",
                                  (int)lVar5,"\n");
                  iVar3 = driver_get_log_level(iVar3);
                  if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
                    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %smcu goodcom check ic fail 2....",
                             local_218,tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
                    (*func_printf_file)(acStack_200);
                  }
                  driver_CsrUartDrvStop(0);
                }
                else {
                  iVar3 = get_check_suc();
                  if ((iVar3 == 0xdacc) || (iVar3 = driver_get_module(), iVar3 == 0x800f)) {
                    DAT_0047f488 = driver_get_time_s();
                    return 1;
                  }
                  iVar3 = Pwd_flag_inter(0xfd4f);
                  if (iVar3 != 0xfd5f) {
                    driver_send_register(4);
                    pFVar1 = _stderr;
                    lVar5 = syscall(0xb2);
                    iVar3 = fprintf(pFVar1,"[%s-E] %04d mcu goodcom check ic fail....%s","gocpwd",
                                    (int)lVar5,"\n");
                    iVar3 = driver_get_log_level(iVar3);
                    if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
                      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %smcu goodcom check ic fail....",
                               local_218,tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
                      (*func_printf_file)(acStack_200);
                    }
                    driver_CsrUartDrvStop(0);
                  }
                }
              }
              DAT_0047f488 = driver_get_time_s();
            }
            else {
              iVar3 = get_check_suc();
              if ((iVar3 == 0xdacc) || (iVar3 = driver_get_module(), iVar3 == 0x800f)) {
                DAT_0047f488 = driver_get_time_s();
                return 1;
              }
              iVar3 = Pwd_flag_inter(0xfd4f);
              pFVar1 = _stderr;
              if (iVar3 != 0xfd5f) {
                lVar5 = syscall(0xb2);
                iVar3 = fprintf(pFVar1,"[%s-E] %04d no perimission:%d%s","gocpwd",(int)lVar5,
                                DAT_0047f480,"\n");
                iVar3 = driver_get_log_level(iVar3);
                if ((iVar3 < 1) || (func_printf_file == (code *)0x0)) {
                  driver_send_register(4);
                  return 0;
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
                ptVar6 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                lVar5 = syscall(0xb2);
                lVar7 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sno perimission:%d",local_218,
                         tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",DAT_0047f480);
                uVar9 = FUN_0011aa5c(&func_printf_file);
                return uVar9;
              }
              DAT_0047f488 = driver_get_time_s();
            }
          }
        }
      }
    }
    DAT_0047f488 = driver_get_time_s();
    return 1;
  }
  lVar5 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d watch g_custom_code:%s%s","gocpwd",(int)lVar5,&g_custom_code,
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
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %swatch g_custom_code:%s",local_218,_Var2 / 1000,
             (int)lVar5,(int)lVar7,"goc  :",&g_custom_code);
    (*func_printf_file)(acStack_200);
  }
  DAT_0047f480 = 0x78;
  iVar3 = driver_get_module();
  if (iVar3 == 0x8205) {
    DAT_0047f480 = 0xf0;
    goto LAB_00119000;
  }
  iVar3 = driver_get_module();
  if (iVar3 == 0x8301) {
    DAT_0047f480 = 0x168;
    goto LAB_00119000;
  }
  iVar3 = driver_get_module();
  if (iVar3 < 0x8413) {
    if (iVar3 < 0x8410) {
      if (iVar3 == 0x800f) {
LAB_00117f10:
        iVar3 = 2;
      }
      else if (iVar3 < 0x8010) {
        if (iVar3 < 0x800b) {
          if (iVar3 < 0x8009) {
            if (0x7fff < iVar3) {
              if (iVar3 < 0x8003) {
LAB_00117f08:
                iVar3 = 1;
                goto LAB_00117fa4;
              }
              if (0x8006 < iVar3) goto LAB_00117f10;
            }
LAB_00117f98:
            iVar3 = 0;
          }
          else {
            iVar3 = 4;
          }
        }
        else if (iVar3 == 0x800d) {
          iVar3 = 2;
        }
        else {
          if (iVar3 < 0x800e) {
            if (iVar3 == 0x800c) goto LAB_00117f08;
            goto LAB_00117f98;
          }
LAB_00117f28:
          iVar3 = 2;
        }
      }
      else {
        if (0x8208 < iVar3) {
          if (0x8209 < iVar3) {
            if (iVar3 < 0x820e) goto LAB_00117fa0;
            if (iVar3 - 0x8301U < 3) {
              iVar3 = 6;
              goto LAB_00117fa4;
            }
          }
          goto LAB_00117f98;
        }
        if (iVar3 < 0x8201) {
          if (iVar3 == 0x80f1) {
            iVar3 = 7;
          }
          else {
            if (iVar3 != 0x8102) {
              if (iVar3 == 0x8010) goto LAB_00117f28;
              goto LAB_00117f98;
            }
            iVar3 = 8;
          }
        }
        else {
LAB_00117fa0:
          iVar3 = 3;
        }
      }
    }
    else {
LAB_00117f30:
      iVar3 = 5;
    }
  }
  else if (iVar3 == 0x8801) {
    iVar3 = 0xb;
  }
  else {
    if (iVar3 < 0x8802) {
      if (iVar3 == 0x8418) goto LAB_00117f30;
      if (iVar3 < 0x8419) {
        if (0x8413 < iVar3) {
          if (iVar3 < 0x8416) {
            iVar3 = 5;
            goto LAB_00117fa4;
          }
          if (iVar3 == 0x8416) goto LAB_00117f30;
        }
      }
      else {
        if (iVar3 == 0x8601) {
          iVar3 = 9;
          goto LAB_00117fa4;
        }
        if (iVar3 < 0x8602) {
          if (iVar3 == 0x8501) goto LAB_00117f08;
        }
        else if (iVar3 - 0x8701U < 4) {
          iVar3 = 10;
          goto LAB_00117fa4;
        }
      }
      goto LAB_00117f98;
    }
    if (0x8c03 < iVar3) {
      if (0x8d00 < iVar3) {
        if (iVar3 < 0x8d03) goto LAB_00117f88;
        if (iVar3 == 0x8e01) {
          iVar3 = 0xf;
          goto LAB_00117fa4;
        }
      }
      goto LAB_00117f98;
    }
    if (iVar3 < 0x8c01) {
      if (iVar3 < 0x8a03) {
        if (iVar3 < 0x8a01) {
          if (iVar3 != 0x8901) goto LAB_00117f98;
          iVar3 = 0xc;
        }
        else {
          iVar3 = 0xd;
        }
      }
      else {
        if (iVar3 != 0x8b01) goto LAB_00117f98;
        iVar3 = 0xe;
      }
    }
    else {
LAB_00117f88:
      iVar3 = 5;
    }
  }
LAB_00117fa4:
  if ((iVar3 == 4) &&
     ((iVar3 = get_enc_pwdtype(), iVar3 == 0xb2 || (iVar3 = get_enc_pwdtype(), iVar3 == 0xb8)))) {
    DAT_0047f480 = 0x168;
    goto LAB_00119000;
  }
  iVar3 = driver_get_module();
  if (iVar3 < 0x8413) {
    if (iVar3 < 0x8410) {
      if (iVar3 == 0x800f) {
LAB_001181c4:
        iVar3 = 2;
      }
      else if (iVar3 < 0x8010) {
        if (iVar3 < 0x800b) {
          if (iVar3 < 0x8009) {
            if (0x7fff < iVar3) {
              if (iVar3 < 0x8003) {
LAB_001181bc:
                iVar3 = 1;
                goto LAB_00118258;
              }
              if (0x8006 < iVar3) goto LAB_001181c4;
            }
LAB_0011824c:
            iVar3 = 0;
          }
          else {
            iVar3 = 4;
          }
        }
        else if (iVar3 == 0x800d) {
          iVar3 = 2;
        }
        else {
          if (iVar3 < 0x800e) {
            if (iVar3 == 0x800c) goto LAB_001181bc;
            goto LAB_0011824c;
          }
LAB_001181dc:
          iVar3 = 2;
        }
      }
      else {
        if (0x8208 < iVar3) {
          if (0x8209 < iVar3) {
            if (iVar3 < 0x820e) goto LAB_00118254;
            if (iVar3 - 0x8301U < 3) {
              iVar3 = 6;
              goto LAB_00118258;
            }
          }
          goto LAB_0011824c;
        }
        if (iVar3 < 0x8201) {
          if (iVar3 == 0x80f1) {
            iVar3 = 7;
          }
          else {
            if (iVar3 != 0x8102) {
              if (iVar3 == 0x8010) goto LAB_001181dc;
              goto LAB_0011824c;
            }
            iVar3 = 8;
          }
        }
        else {
LAB_00118254:
          iVar3 = 3;
        }
      }
    }
    else {
LAB_001181e4:
      iVar3 = 5;
    }
  }
  else if (iVar3 == 0x8801) {
    iVar3 = 0xb;
  }
  else {
    if (iVar3 < 0x8802) {
      if (iVar3 == 0x8418) goto LAB_001181e4;
      if (iVar3 < 0x8419) {
        if (0x8413 < iVar3) {
          if (iVar3 < 0x8416) {
            iVar3 = 5;
            goto LAB_00118258;
          }
          if (iVar3 == 0x8416) goto LAB_001181e4;
        }
      }
      else {
        if (iVar3 == 0x8601) {
          iVar3 = 9;
          goto LAB_00118258;
        }
        if (iVar3 < 0x8602) {
          if (iVar3 == 0x8501) goto LAB_001181bc;
        }
        else if (iVar3 - 0x8701U < 4) {
          iVar3 = 10;
          goto LAB_00118258;
        }
      }
      goto LAB_0011824c;
    }
    if (0x8c03 < iVar3) {
      if (0x8d00 < iVar3) {
        if (iVar3 < 0x8d03) goto LAB_0011823c;
        if (iVar3 == 0x8e01) {
          iVar3 = 0xf;
          goto LAB_00118258;
        }
      }
      goto LAB_0011824c;
    }
    if (iVar3 < 0x8c01) {
      if (iVar3 < 0x8a03) {
        if (iVar3 < 0x8a01) {
          if (iVar3 != 0x8901) goto LAB_0011824c;
          iVar3 = 0xc;
        }
        else {
          iVar3 = 0xd;
        }
      }
      else {
        if (iVar3 != 0x8b01) goto LAB_0011824c;
        iVar3 = 0xe;
      }
    }
    else {
LAB_0011823c:
      iVar3 = 5;
    }
  }
LAB_00118258:
  if (((iVar3 == 4) && (g_custom_code != '\0')) &&
     (pcVar8 = strstr(&g_custom_code,"GOC-MT6771-MOLI-BAOTEN"), pcVar8 != (char *)0x0)) {
    DAT_0047f480 = 0x4b0;
    goto LAB_00119000;
  }
  iVar3 = driver_get_module();
  if (iVar3 < 0x8413) {
    if (iVar3 < 0x8410) {
      if (iVar3 == 0x800f) {
LAB_00118488:
        iVar3 = 2;
      }
      else if (iVar3 < 0x8010) {
        if (iVar3 < 0x800b) {
          if (iVar3 < 0x8009) {
            if (0x7fff < iVar3) {
              if (iVar3 < 0x8003) {
LAB_00118480:
                iVar3 = 1;
                goto LAB_0011851c;
              }
              if (0x8006 < iVar3) goto LAB_00118488;
            }
LAB_00118510:
            iVar3 = 0;
          }
          else {
            iVar3 = 4;
          }
        }
        else if (iVar3 == 0x800d) {
          iVar3 = 2;
        }
        else {
          if (iVar3 < 0x800e) {
            if (iVar3 == 0x800c) goto LAB_00118480;
            goto LAB_00118510;
          }
LAB_001184a0:
          iVar3 = 2;
        }
      }
      else {
        if (0x8208 < iVar3) {
          if (0x8209 < iVar3) {
            if (iVar3 < 0x820e) goto LAB_00118518;
            if (iVar3 - 0x8301U < 3) {
              iVar3 = 6;
              goto LAB_0011851c;
            }
          }
          goto LAB_00118510;
        }
        if (iVar3 < 0x8201) {
          if (iVar3 == 0x80f1) {
            iVar3 = 7;
          }
          else {
            if (iVar3 != 0x8102) {
              if (iVar3 == 0x8010) goto LAB_001184a0;
              goto LAB_00118510;
            }
            iVar3 = 8;
          }
        }
        else {
LAB_00118518:
          iVar3 = 3;
        }
      }
    }
    else {
LAB_001184a8:
      iVar3 = 5;
    }
  }
  else if (iVar3 == 0x8801) {
    iVar3 = 0xb;
  }
  else {
    if (iVar3 < 0x8802) {
      if (iVar3 == 0x8418) goto LAB_001184a8;
      if (iVar3 < 0x8419) {
        if (0x8413 < iVar3) {
          if (iVar3 < 0x8416) {
            iVar3 = 5;
            goto LAB_0011851c;
          }
          if (iVar3 == 0x8416) goto LAB_001184a8;
        }
      }
      else {
        if (iVar3 == 0x8601) {
          iVar3 = 9;
          goto LAB_0011851c;
        }
        if (iVar3 < 0x8602) {
          if (iVar3 == 0x8501) goto LAB_00118480;
        }
        else if (iVar3 - 0x8701U < 4) {
          iVar3 = 10;
          goto LAB_0011851c;
        }
      }
      goto LAB_00118510;
    }
    if (0x8c03 < iVar3) {
      if (0x8d00 < iVar3) {
        if (iVar3 < 0x8d03) goto LAB_00118500;
        if (iVar3 == 0x8e01) {
          iVar3 = 0xf;
          goto LAB_0011851c;
        }
      }
      goto LAB_00118510;
    }
    if (iVar3 < 0x8c01) {
      if (iVar3 < 0x8a03) {
        if (iVar3 < 0x8a01) {
          if (iVar3 != 0x8901) goto LAB_00118510;
          iVar3 = 0xc;
        }
        else {
          iVar3 = 0xd;
        }
      }
      else {
        if (iVar3 != 0x8b01) goto LAB_00118510;
        iVar3 = 0xe;
      }
    }
    else {
LAB_00118500:
      iVar3 = 5;
    }
  }
LAB_0011851c:
  if (((iVar3 == 4) && (g_custom_code != '\0')) &&
     (pcVar8 = strstr(&g_custom_code,"MT8666-NEUSOFT-T12A-XDSN"), pcVar8 != (char *)0x0)) {
    DAT_0047f480 = 0x4b0;
    goto LAB_00119000;
  }
  iVar3 = driver_get_module();
  if (iVar3 < 0x8413) {
    if (iVar3 < 0x8410) {
      if (iVar3 == 0x800f) {
LAB_0011874c:
        iVar3 = 2;
      }
      else if (iVar3 < 0x8010) {
        if (iVar3 < 0x800b) {
          if (iVar3 < 0x8009) {
            if (0x7fff < iVar3) {
              if (iVar3 < 0x8003) {
LAB_00118744:
                iVar3 = 1;
                goto LAB_001187e0;
              }
              if (0x8006 < iVar3) goto LAB_0011874c;
            }
LAB_001187d4:
            iVar3 = 0;
          }
          else {
            iVar3 = 4;
          }
        }
        else if (iVar3 == 0x800d) {
          iVar3 = 2;
        }
        else {
          if (iVar3 < 0x800e) {
            if (iVar3 == 0x800c) goto LAB_00118744;
            goto LAB_001187d4;
          }
LAB_00118764:
          iVar3 = 2;
        }
      }
      else {
        if (0x8208 < iVar3) {
          if (0x8209 < iVar3) {
            if (iVar3 < 0x820e) goto LAB_001187dc;
            if (iVar3 - 0x8301U < 3) {
              iVar3 = 6;
              goto LAB_001187e0;
            }
          }
          goto LAB_001187d4;
        }
        if (iVar3 < 0x8201) {
          if (iVar3 == 0x80f1) {
            iVar3 = 7;
          }
          else {
            if (iVar3 != 0x8102) {
              if (iVar3 == 0x8010) goto LAB_00118764;
              goto LAB_001187d4;
            }
            iVar3 = 8;
          }
        }
        else {
LAB_001187dc:
          iVar3 = 3;
        }
      }
    }
    else {
LAB_0011876c:
      iVar3 = 5;
    }
  }
  else if (iVar3 == 0x8801) {
    iVar3 = 0xb;
  }
  else {
    if (iVar3 < 0x8802) {
      if (iVar3 == 0x8418) goto LAB_0011876c;
      if (iVar3 < 0x8419) {
        if (0x8413 < iVar3) {
          if (iVar3 < 0x8416) {
            iVar3 = 5;
            goto LAB_001187e0;
          }
          if (iVar3 == 0x8416) goto LAB_0011876c;
        }
      }
      else {
        if (iVar3 == 0x8601) {
          iVar3 = 9;
          goto LAB_001187e0;
        }
        if (iVar3 < 0x8602) {
          if (iVar3 == 0x8501) goto LAB_00118744;
        }
        else if (iVar3 - 0x8701U < 4) {
          iVar3 = 10;
          goto LAB_001187e0;
        }
      }
      goto LAB_001187d4;
    }
    if (0x8c03 < iVar3) {
      if (0x8d00 < iVar3) {
        if (iVar3 < 0x8d03) goto LAB_001187c4;
        if (iVar3 == 0x8e01) {
          iVar3 = 0xf;
          goto LAB_001187e0;
        }
      }
      goto LAB_001187d4;
    }
    if (iVar3 < 0x8c01) {
      if (iVar3 < 0x8a03) {
        if (iVar3 < 0x8a01) {
          if (iVar3 != 0x8901) goto LAB_001187d4;
          iVar3 = 0xc;
        }
        else {
          iVar3 = 0xd;
        }
      }
      else {
        if (iVar3 != 0x8b01) goto LAB_001187d4;
        iVar3 = 0xe;
      }
    }
    else {
LAB_001187c4:
      iVar3 = 5;
    }
  }
LAB_001187e0:
  if (((iVar3 == 4) && (g_custom_code != '\0')) &&
     (pcVar8 = strstr(&g_custom_code,"TINNOVE_MTK8676_A14_WUTONG"), pcVar8 != (char *)0x0)) {
    DAT_0047f480 = 0x1c20;
    goto LAB_00119000;
  }
  iVar3 = driver_get_module();
  if (iVar3 < 0x8413) {
    if (iVar3 < 0x8410) {
      if (iVar3 == 0x800f) {
LAB_00118a10:
        iVar3 = 2;
      }
      else if (iVar3 < 0x8010) {
        if (iVar3 < 0x800b) {
          if (iVar3 < 0x8009) {
            if (0x7fff < iVar3) {
              if (iVar3 < 0x8003) {
LAB_00118a08:
                iVar3 = 1;
                goto LAB_00118aa4;
              }
              if (0x8006 < iVar3) goto LAB_00118a10;
            }
LAB_00118a98:
            iVar3 = 0;
          }
          else {
            iVar3 = 4;
          }
        }
        else if (iVar3 == 0x800d) {
          iVar3 = 2;
        }
        else {
          if (iVar3 < 0x800e) {
            if (iVar3 == 0x800c) goto LAB_00118a08;
            goto LAB_00118a98;
          }
LAB_00118a28:
          iVar3 = 2;
        }
      }
      else {
        if (0x8208 < iVar3) {
          if (0x8209 < iVar3) {
            if (iVar3 < 0x820e) goto LAB_00118aa0;
            if (iVar3 - 0x8301U < 3) {
              iVar3 = 6;
              goto LAB_00118aa4;
            }
          }
          goto LAB_00118a98;
        }
        if (iVar3 < 0x8201) {
          if (iVar3 == 0x80f1) {
            iVar3 = 7;
          }
          else {
            if (iVar3 != 0x8102) {
              if (iVar3 == 0x8010) goto LAB_00118a28;
              goto LAB_00118a98;
            }
            iVar3 = 8;
          }
        }
        else {
LAB_00118aa0:
          iVar3 = 3;
        }
      }
    }
    else {
LAB_00118a30:
      iVar3 = 5;
    }
  }
  else if (iVar3 == 0x8801) {
    iVar3 = 0xb;
  }
  else {
    if (iVar3 < 0x8802) {
      if (iVar3 == 0x8418) goto LAB_00118a30;
      if (iVar3 < 0x8419) {
        if (0x8413 < iVar3) {
          if (iVar3 < 0x8416) {
            iVar3 = 5;
            goto LAB_00118aa4;
          }
          if (iVar3 == 0x8416) goto LAB_00118a30;
        }
      }
      else {
        if (iVar3 == 0x8601) {
          iVar3 = 9;
          goto LAB_00118aa4;
        }
        if (iVar3 < 0x8602) {
          if (iVar3 == 0x8501) goto LAB_00118a08;
        }
        else if (iVar3 - 0x8701U < 4) {
          iVar3 = 10;
          goto LAB_00118aa4;
        }
      }
      goto LAB_00118a98;
    }
    if (0x8c03 < iVar3) {
      if (0x8d00 < iVar3) {
        if (iVar3 < 0x8d03) goto LAB_00118a88;
        if (iVar3 == 0x8e01) {
          iVar3 = 0xf;
          goto LAB_00118aa4;
        }
      }
      goto LAB_00118a98;
    }
    if (iVar3 < 0x8c01) {
      if (iVar3 < 0x8a03) {
        if (iVar3 < 0x8a01) {
          if (iVar3 != 0x8901) goto LAB_00118a98;
          iVar3 = 0xc;
        }
        else {
          iVar3 = 0xd;
        }
      }
      else {
        if (iVar3 != 0x8b01) goto LAB_00118a98;
        iVar3 = 0xe;
      }
    }
    else {
LAB_00118a88:
      iVar3 = 5;
    }
  }
LAB_00118aa4:
  if (((iVar3 == 4) && (g_custom_code != '\0')) &&
     (pcVar8 = strstr(&g_custom_code,"MT8666-ECARX-A13-HANGZHOU"), pcVar8 != (char *)0x0)) {
    DAT_0047f480 = 0xe10;
  }
  else {
    iVar3 = driver_get_module();
    if (iVar3 == 0x8501) {
      DAT_0047f480 = 0x168;
    }
    else {
      iVar3 = driver_get_module();
      pFVar1 = _stdout;
      if (iVar3 == 0x8208) {
        DAT_0047f480 = 0x168;
        lVar5 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-D] %04d set check time%s","gocpwd",(int)lVar5,"\n");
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
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sset check time",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
          (*func_printf_file)(acStack_200);
        }
      }
      else {
        iVar3 = driver_get_module();
        pFVar1 = _stdout;
        if (iVar3 == 0x8601) {
          DAT_0047f480 = 0x168;
          lVar5 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-D] %04d set check time 1 hour%s","gocpwd",(int)lVar5,"\n");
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
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sset check time 1 hour",local_218,
                     tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
            (*func_printf_file)(acStack_200);
          }
        }
        else {
          iVar3 = driver_get_module();
          pFVar1 = _stdout;
          if (iVar3 == 0x8e01) {
            DAT_0047f480 = 0x168;
            lVar5 = syscall(0xb2);
            iVar3 = fprintf(pFVar1,"[%s-D] %04d set check time 1 hour%s","gocpwd",(int)lVar5,"\n");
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
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sset check time 1 hour",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
              (*func_printf_file)(acStack_200);
            }
          }
          else {
            iVar3 = driver_get_module();
            pFVar1 = _stdout;
            if (iVar3 == 0x820b) {
              DAT_0047f480 = 300;
              lVar5 = syscall(0xb2);
              iVar3 = fprintf(pFVar1,"[%s-D] %04d set check time 300 S%s","gocpwd",(int)lVar5,"\n");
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
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sset check time 300 S",local_218,
                         tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
                (*func_printf_file)(acStack_200);
              }
            }
            else {
              iVar3 = driver_get_module();
              if (iVar3 == 0x8b01) {
                DAT_0047f480 = 0x4b0;
              }
            }
          }
        }
      }
    }
  }
LAB_00119000:
  uVar9 = FUN_0011aa64(0x47d000);
  return uVar9;
}

