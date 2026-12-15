// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_00119008
// address: 0x119008
// body: available
// range: 0x119008-0x11a003 inclusive
// range: 0x11a01c-0x11a047 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11a000 to 0x11aa5c FUN_0011aa5c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00119008(undefined8 *param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  FILE *pFVar10;
  long lVar11;
  long unaff_x29;
  
  pFVar10 = (FILE *)*param_1;
  lVar4 = syscall(0xb2);
  iVar2 = fprintf(pFVar10,"[%s-D] %04d set check time %d S%s","gocpwd",(int)lVar4,DAT_0047f480,"\n")
  ;
  iVar2 = driver_get_log_level(iVar2);
  if ((1 < iVar2) && (func_printf_file != (code *)0x0)) {
    pcVar1 = (char *)(unaff_x29 + 0x60);
    memset(pcVar1,0,0x200);
    *(undefined8 *)(unaff_x29 + 0x48) = 0;
    *(undefined8 *)(unaff_x29 + 0x50) = 0;
    *(undefined4 *)(unaff_x29 + 0x58) = 0;
    gettimeofday((timeval *)(unaff_x29 + 0x38),(__timezone_ptr_t)0x0);
    ptVar5 = localtime((time_t *)(unaff_x29 + 0x38));
    strftime((char *)(unaff_x29 + 0x48),0x14,"%Y-%m-%d %T",ptVar5);
    lVar11 = *(long *)(unaff_x29 + 0x40);
    lVar4 = syscall(0xb2);
    lVar6 = syscall(0xb2);
    snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sset check time %d S",(char *)(unaff_x29 + 0x48),
             lVar11 / 1000,(int)lVar4,(int)lVar6,"goc  :",DAT_0047f480);
    (*func_printf_file)(pcVar1);
  }
  lVar4 = driver_get_time_s();
  if (lVar4 - DAT_0047f488 <= (long)(int)DAT_0047f480) {
    return 1;
  }
  iVar2 = driver_get_module();
  if (iVar2 == 0x8206) {
    iVar2 = get_enc_pwdtype();
    if (((((iVar2 == 0xb7) || (iVar2 = get_enc_pwdtype(), iVar2 == 0xb6)) ||
         (iVar2 = get_enc_pwdtype(), iVar2 == 0xb5)) ||
        (((iVar2 = get_enc_pwdtype(), iVar2 == 0xb4 || (iVar2 = get_enc_pwdtype(), iVar2 == 0xb1))
         || ((iVar2 = get_enc_pwdtype(), iVar2 == 0xa0 ||
             ((iVar2 = get_enc_pwdtype(), iVar2 == 0xb8 ||
              (iVar2 = get_enc_pwdtype(), iVar2 == 0xb9)))))))) ||
       ((iVar2 = get_enc_pwdtype(), iVar2 == 0xbe ||
        ((iVar2 = get_enc_pwdtype(), iVar2 == 0xc2 || (iVar2 = get_enc_pwdtype(), 0x100 < iVar2)))))
       ) {
      iVar2 = Pwd_flag_inter(0xfd4f);
      if (iVar2 != 0xfd5f) {
        driver_send_register(4);
        do {
          pFVar10 = _stderr;
          uVar7 = syscall(0xb2);
          iVar2 = fprintf(pFVar10,"[%s-E] %04d goodcom check fail over.%s","gocpwd",
                          uVar7 & 0xffffffff,"\n");
          iVar2 = driver_get_log_level(iVar2);
          if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
            pcVar1 = (char *)(unaff_x29 + 0x60);
            memset(pcVar1,0,0x200);
            *(undefined8 *)(unaff_x29 + 0x48) = 0;
            *(undefined8 *)(unaff_x29 + 0x50) = 0;
            *(undefined4 *)(unaff_x29 + 0x58) = 0;
            gettimeofday((timeval *)(unaff_x29 + 0x38),(__timezone_ptr_t)0x0);
            ptVar5 = localtime((time_t *)(unaff_x29 + 0x38));
            strftime((char *)(unaff_x29 + 0x48),0x14,"%Y-%m-%d %T",ptVar5);
            lVar4 = *(long *)(unaff_x29 + 0x40);
            uVar7 = syscall(0xb2);
            uVar8 = syscall(0xb2);
            snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sgoodcom check fail over.",
                     (char *)(unaff_x29 + 0x48),lVar4 / 1000,uVar7 & 0xffffffff,uVar8 & 0xffffffff,
                     "goc  :");
            (*func_printf_file)(pcVar1);
          }
          sleep(10);
        } while( true );
      }
    }
    else {
      iVar2 = pwd_flag_513b_pwd5(0xfabb);
      if (iVar2 != 0xdcde) {
        driver_send_register(4);
        pFVar10 = _stderr;
        uVar7 = syscall(0xb2);
        iVar2 = fprintf(pFVar10,"[%s-E] %04d 909 goodcom check ic fail....%s","gocpwd",
                        uVar7 & 0xffffffff,"\n");
        iVar2 = driver_get_log_level(iVar2);
        if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
          pcVar1 = (char *)(unaff_x29 + 0x60);
          memset(pcVar1,0,0x200);
          *(undefined8 *)(unaff_x29 + 0x48) = 0;
          *(undefined8 *)(unaff_x29 + 0x50) = 0;
          *(undefined4 *)(unaff_x29 + 0x58) = 0;
          gettimeofday((timeval *)(unaff_x29 + 0x38),(__timezone_ptr_t)0x0);
          ptVar5 = localtime((time_t *)(unaff_x29 + 0x38));
          strftime((char *)(unaff_x29 + 0x48),0x14,"%Y-%m-%d %T",ptVar5);
          lVar4 = *(long *)(unaff_x29 + 0x40);
          uVar7 = syscall(0xb2);
          uVar8 = syscall(0xb2);
          snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %s909 goodcom check ic fail....",
                   (char *)(unaff_x29 + 0x48),lVar4 / 1000,uVar7 & 0xffffffff,uVar8 & 0xffffffff,
                   "goc  :");
          (*func_printf_file)(pcVar1);
        }
        driver_CsrUartDrvStop(0);
      }
    }
  }
  else {
    iVar2 = driver_get_module();
    if (iVar2 == 0x8007) {
      iVar2 = Pwd_flag_0304();
      if (iVar2 != 1) {
        driver_send_register(4);
        pFVar10 = _stderr;
        uVar7 = syscall(0xb2);
        iVar2 = fprintf(pFVar10,"[%s-E] %04d 806 goodcom check ic fail.%s","gocpwd",
                        uVar7 & 0xffffffff,"\n");
        iVar2 = driver_get_log_level(iVar2);
        if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
          pcVar1 = (char *)(unaff_x29 + 0x60);
          memset(pcVar1,0,0x200);
          *(undefined8 *)(unaff_x29 + 0x48) = 0;
          *(undefined8 *)(unaff_x29 + 0x50) = 0;
          *(undefined4 *)(unaff_x29 + 0x58) = 0;
          gettimeofday((timeval *)(unaff_x29 + 0x38),(__timezone_ptr_t)0x0);
          ptVar5 = localtime((time_t *)(unaff_x29 + 0x38));
          strftime((char *)(unaff_x29 + 0x48),0x14,"%Y-%m-%d %T",ptVar5);
          lVar4 = *(long *)(unaff_x29 + 0x40);
          uVar7 = syscall(0xb2);
          uVar8 = syscall(0xb2);
          snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %s806 goodcom check ic fail.",
                   (char *)(unaff_x29 + 0x48),lVar4 / 1000,uVar7 & 0xffffffff,uVar8 & 0xffffffff,
                   "goc  :");
          (*func_printf_file)(pcVar1);
        }
        driver_CsrUartDrvStop(0);
      }
    }
    else {
      iVar2 = driver_get_module();
      if (iVar2 == 0x8207) {
        *(undefined4 *)(unaff_x29 + 0x34) = 0;
        iVar2 = get_check_suc();
        if (iVar2 == 0xdacc) {
          return 1;
        }
        iVar2 = get_enc_pwdtype();
        if ((((((iVar2 == 0xb7) || (iVar2 = get_enc_pwdtype(), iVar2 == 0xb6)) ||
              (iVar2 = get_enc_pwdtype(), iVar2 == 0xb5)) ||
             ((iVar2 = get_enc_pwdtype(), iVar2 == 0xb4 ||
              (iVar2 = get_enc_pwdtype(), iVar2 == 0xb1)))) ||
            (((iVar2 = get_enc_pwdtype(), iVar2 == 0xa0 ||
              ((iVar2 = get_enc_pwdtype(), iVar2 == 0xb8 ||
               (iVar2 = get_enc_pwdtype(), iVar2 == 0xb9)))) ||
             (iVar2 = get_enc_pwdtype(), iVar2 == 0xbe)))) ||
           ((iVar2 = get_enc_pwdtype(), iVar2 == 0xc2 || (iVar2 = get_enc_pwdtype(), 0x100 < iVar2))
           )) {
          iVar2 = Pwd_flag_inter(0xfd4f);
          if (iVar2 != 0xfd5f) {
            driver_send_register(4);
            do {
              pFVar10 = _stderr;
              uVar7 = syscall(0xb2);
              iVar2 = fprintf(pFVar10,"[%s-E] %04d goodcom check fail over.%s","gocpwd",
                              uVar7 & 0xffffffff,"\n");
              iVar2 = driver_get_log_level(iVar2);
              if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
                pcVar1 = (char *)(unaff_x29 + 0x60);
                memset(pcVar1,0,0x200);
                *(undefined8 *)(unaff_x29 + 0x48) = 0;
                *(undefined8 *)(unaff_x29 + 0x50) = 0;
                *(undefined4 *)(unaff_x29 + 0x58) = 0;
                gettimeofday((timeval *)(unaff_x29 + 0x38),(__timezone_ptr_t)0x0);
                ptVar5 = localtime((time_t *)(unaff_x29 + 0x38));
                strftime((char *)(unaff_x29 + 0x48),0x14,"%Y-%m-%d %T",ptVar5);
                lVar4 = *(long *)(unaff_x29 + 0x40);
                uVar7 = syscall(0xb2);
                uVar8 = syscall(0xb2);
                snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sgoodcom check fail over.",
                         (char *)(unaff_x29 + 0x48),lVar4 / 1000,uVar7 & 0xffffffff,
                         uVar8 & 0xffffffff,"goc  :");
                (*func_printf_file)(pcVar1);
              }
              sleep(10);
            } while( true );
          }
        }
        else {
          get_auth_wifi(0xea,unaff_x29 + 0x34);
          if (*(int *)(unaff_x29 + 0x34) != 0xeb) {
            driver_send_register(4);
            pFVar10 = _stderr;
            uVar7 = syscall(0xb2);
            iVar2 = fprintf(pFVar10,"[%s-E] %04d r18 goodcom check ic fail.%s","gocpwd",
                            uVar7 & 0xffffffff,"\n");
            iVar2 = driver_get_log_level(iVar2);
            if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
              pcVar1 = (char *)(unaff_x29 + 0x60);
              memset(pcVar1,0,0x200);
              *(undefined8 *)(unaff_x29 + 0x48) = 0;
              *(undefined8 *)(unaff_x29 + 0x50) = 0;
              *(undefined4 *)(unaff_x29 + 0x58) = 0;
              gettimeofday((timeval *)(unaff_x29 + 0x38),(__timezone_ptr_t)0x0);
              ptVar5 = localtime((time_t *)(unaff_x29 + 0x38));
              strftime((char *)(unaff_x29 + 0x48),0x14,"%Y-%m-%d %T",ptVar5);
              lVar4 = *(long *)(unaff_x29 + 0x40);
              uVar7 = syscall(0xb2);
              uVar8 = syscall(0xb2);
              snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sr18 goodcom check ic fail.",
                       (char *)(unaff_x29 + 0x48),lVar4 / 1000,uVar7 & 0xffffffff,uVar8 & 0xffffffff
                       ,"goc  :");
              (*func_printf_file)(pcVar1);
            }
            driver_CsrUartDrvStop(0);
          }
        }
      }
      else {
        uVar3 = get_enc_pwdtype();
        if ((uVar3 & 0xf000) == 0x2000) {
          iVar2 = pwd_flag_513b_pwd5(0xfabb);
          if (iVar2 != 0xdcde) {
            uVar7 = get_enc_pwdtype();
            if ((uVar7 & 0xfff) == 0) {
              driver_send_register(4);
              pFVar10 = _stderr;
              uVar7 = syscall(0xb2);
              iVar2 = fprintf(pFVar10,"[%s-E] %04d mcu goodcom check ic fail....%s","gocpwd",
                              uVar7 & 0xffffffff,"\n");
              iVar2 = driver_get_log_level(iVar2);
              if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
                pcVar1 = (char *)(unaff_x29 + 0x60);
                memset(pcVar1,0,0x200);
                *(undefined8 *)(unaff_x29 + 0x48) = 0;
                *(undefined8 *)(unaff_x29 + 0x50) = 0;
                *(undefined4 *)(unaff_x29 + 0x58) = 0;
                gettimeofday((timeval *)(unaff_x29 + 0x38),(__timezone_ptr_t)0x0);
                ptVar5 = localtime((time_t *)(unaff_x29 + 0x38));
                strftime((char *)(unaff_x29 + 0x48),0x14,"%Y-%m-%d %T",ptVar5);
                lVar4 = *(long *)(unaff_x29 + 0x40);
                uVar7 = syscall(0xb2);
                uVar8 = syscall(0xb2);
                snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %smcu goodcom check ic fail....",
                         (char *)(unaff_x29 + 0x48),lVar4 / 1000,uVar7 & 0xffffffff,
                         uVar8 & 0xffffffff,"goc  :");
                (*func_printf_file)(pcVar1);
              }
              driver_CsrUartDrvStop(0);
            }
            else {
              iVar2 = get_check_suc();
              if ((iVar2 == 0xdacc) || (iVar2 = driver_get_module(), iVar2 == 0x800f)) {
                DAT_0047f488 = driver_get_time_s();
                return 1;
              }
              iVar2 = Pwd_flag_inter(0xfd4f);
              if (iVar2 != 0xfd5f) {
                driver_send_register(4);
                pFVar10 = _stderr;
                uVar7 = syscall(0xb2);
                iVar2 = fprintf(pFVar10,"[%s-E] %04d mcu goodcom check ic fail 1....%s","gocpwd",
                                uVar7 & 0xffffffff,"\n");
                iVar2 = driver_get_log_level(iVar2);
                if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
                  pcVar1 = (char *)(unaff_x29 + 0x60);
                  memset(pcVar1,0,0x200);
                  *(undefined8 *)(unaff_x29 + 0x48) = 0;
                  *(undefined8 *)(unaff_x29 + 0x50) = 0;
                  *(undefined4 *)(unaff_x29 + 0x58) = 0;
                  gettimeofday((timeval *)(unaff_x29 + 0x38),(__timezone_ptr_t)0x0);
                  ptVar5 = localtime((time_t *)(unaff_x29 + 0x38));
                  strftime((char *)(unaff_x29 + 0x48),0x14,"%Y-%m-%d %T",ptVar5);
                  lVar4 = *(long *)(unaff_x29 + 0x40);
                  uVar7 = syscall(0xb2);
                  uVar8 = syscall(0xb2);
                  snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %smcu goodcom check ic fail 1....",
                           (char *)(unaff_x29 + 0x48),lVar4 / 1000,uVar7 & 0xffffffff,
                           uVar8 & 0xffffffff,"goc  :");
                  (*func_printf_file)(pcVar1);
                }
                driver_CsrUartDrvStop(0);
              }
            }
          }
        }
        else {
          uVar3 = get_enc_pwdtype();
          if ((uVar3 & 0xf000) == 0x5000) {
            iVar2 = pwd_flag_513b_pwd5(0xfabb);
            if (iVar2 != 0xdcde) {
              uVar7 = get_enc_pwdtype();
              if ((uVar7 & 0xfff) == 0) {
                driver_send_register(4);
                pFVar10 = _stderr;
                uVar7 = syscall(0xb2);
                iVar2 = fprintf(pFVar10,"[%s-E] %04d mcu goodcom check ic fail 2....%s","gocpwd",
                                uVar7 & 0xffffffff,"\n");
                iVar2 = driver_get_log_level(iVar2);
                if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
                  pcVar1 = (char *)(unaff_x29 + 0x60);
                  memset(pcVar1,0,0x200);
                  *(undefined8 *)(unaff_x29 + 0x48) = 0;
                  *(undefined8 *)(unaff_x29 + 0x50) = 0;
                  *(undefined4 *)(unaff_x29 + 0x58) = 0;
                  gettimeofday((timeval *)(unaff_x29 + 0x38),(__timezone_ptr_t)0x0);
                  ptVar5 = localtime((time_t *)(unaff_x29 + 0x38));
                  strftime((char *)(unaff_x29 + 0x48),0x14,"%Y-%m-%d %T",ptVar5);
                  lVar4 = *(long *)(unaff_x29 + 0x40);
                  uVar7 = syscall(0xb2);
                  uVar8 = syscall(0xb2);
                  snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %smcu goodcom check ic fail 2....",
                           (char *)(unaff_x29 + 0x48),lVar4 / 1000,uVar7 & 0xffffffff,
                           uVar8 & 0xffffffff,"goc  :");
                  (*func_printf_file)(pcVar1);
                }
                driver_CsrUartDrvStop(0);
              }
              else {
                iVar2 = get_check_suc();
                if ((iVar2 == 0xdacc) || (iVar2 = driver_get_module(), iVar2 == 0x800f)) {
                  DAT_0047f488 = driver_get_time_s();
                  return 1;
                }
                iVar2 = Pwd_flag_inter(0xfd4f);
                if (iVar2 != 0xfd5f) {
                  driver_send_register(4);
                  pFVar10 = _stderr;
                  uVar7 = syscall(0xb2);
                  iVar2 = fprintf(pFVar10,"[%s-E] %04d mcu goodcom check ic fail....%s","gocpwd",
                                  uVar7 & 0xffffffff,"\n");
                  iVar2 = driver_get_log_level(iVar2);
                  if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
                    pcVar1 = (char *)(unaff_x29 + 0x60);
                    memset(pcVar1,0,0x200);
                    *(undefined8 *)(unaff_x29 + 0x48) = 0;
                    *(undefined8 *)(unaff_x29 + 0x50) = 0;
                    *(undefined4 *)(unaff_x29 + 0x58) = 0;
                    gettimeofday((timeval *)(unaff_x29 + 0x38),(__timezone_ptr_t)0x0);
                    ptVar5 = localtime((time_t *)(unaff_x29 + 0x38));
                    strftime((char *)(unaff_x29 + 0x48),0x14,"%Y-%m-%d %T",ptVar5);
                    lVar4 = *(long *)(unaff_x29 + 0x40);
                    uVar7 = syscall(0xb2);
                    uVar8 = syscall(0xb2);
                    snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %smcu goodcom check ic fail....",
                             (char *)(unaff_x29 + 0x48),lVar4 / 1000,uVar7 & 0xffffffff,
                             uVar8 & 0xffffffff,"goc  :");
                    (*func_printf_file)(pcVar1);
                  }
                  driver_CsrUartDrvStop(0);
                }
              }
            }
            DAT_0047f488 = driver_get_time_s();
          }
          else {
            iVar2 = get_check_suc();
            if ((iVar2 == 0xdacc) || (iVar2 = driver_get_module(), iVar2 == 0x800f)) {
              DAT_0047f488 = driver_get_time_s();
              return 1;
            }
            iVar2 = Pwd_flag_inter(0xfd4f);
            pFVar10 = _stderr;
            if (iVar2 != 0xfd5f) {
              uVar7 = syscall(0xb2);
              iVar2 = fprintf(pFVar10,"[%s-E] %04d no perimission:%d%s","gocpwd",uVar7 & 0xffffffff,
                              (ulong)DAT_0047f480,"\n");
              iVar2 = driver_get_log_level(iVar2);
              if ((iVar2 < 1) || (func_printf_file == (code *)0x0)) {
                driver_send_register(4);
                return 0;
              }
              memset((char *)(unaff_x29 + 0x60),0,0x200);
              *(undefined8 *)(unaff_x29 + 0x48) = 0;
              *(undefined8 *)(unaff_x29 + 0x50) = 0;
              *(undefined4 *)(unaff_x29 + 0x58) = 0;
              gettimeofday((timeval *)(unaff_x29 + 0x38),(__timezone_ptr_t)0x0);
              ptVar5 = localtime((time_t *)(unaff_x29 + 0x38));
              strftime((char *)(unaff_x29 + 0x48),0x14,"%Y-%m-%d %T",ptVar5);
              lVar4 = *(long *)(unaff_x29 + 0x40);
              uVar7 = syscall(0xb2);
              uVar8 = syscall(0xb2);
              snprintf((char *)(unaff_x29 + 0x60),0x1ff,"%s.%ld %04d %04d %sno perimission:%d",
                       (char *)(unaff_x29 + 0x48),lVar4 / 1000,uVar7 & 0xffffffff,uVar8 & 0xffffffff
                       ,"goc  :");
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

