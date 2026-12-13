// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001f0004
// address: 0x1f0004
// body: available
// range: 0x1f0004-0x1f011f inclusive
// range: 0x1f0244-0x1f0983 inclusive
// range: 0x1f099c-0x1f09c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_001f0004(void)

{
  char *pcVar1;
  FILE *pFVar2;
  int iVar3;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  uint unaff_w19;
  FILE *unaff_x20;
  uint unaff_w22;
  long lVar9;
  long unaff_x29;
  
  lVar4 = syscall(0xb2);
  iVar3 = fprintf(unaff_x20,"[%s-D] %04d flow enable\n%s","goc_nxp",(int)lVar4,"");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    pcVar1 = (char *)(unaff_x29 + 0x80);
    memset(pcVar1,0,0x200);
    *(undefined8 *)(unaff_x29 + 0x68) = 0;
    *(undefined8 *)(unaff_x29 + 0x70) = 0;
    *(undefined4 *)(unaff_x29 + 0x78) = 0;
    gettimeofday((timeval *)(unaff_x29 + 0x58),(__timezone_ptr_t)0x0);
    ptVar5 = localtime((time_t *)(unaff_x29 + 0x58));
    strftime((char *)(unaff_x29 + 0x68),0x14,"%Y-%m-%d %T",ptVar5);
    lVar9 = *(long *)(unaff_x29 + 0x60);
    lVar4 = syscall(0xb2);
    lVar6 = syscall(0xb2);
    snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sflow enable\n",(char *)(unaff_x29 + 0x68),lVar9 / 1000
             ,(int)lVar4,(int)lVar6,"goc  :");
    (*func_printf_file)(pcVar1);
  }
  *(uint *)(unaff_x29 + 0x288) = *(uint *)(unaff_x29 + 0x288) | 0x80000000;
  *(undefined1 *)(unaff_x29 + 0x297) = 1;
  *(undefined1 *)(unaff_x29 + 0x296) = 0;
  tcflush(unaff_w19,2);
  iVar3 = tcsetattr(unaff_w19,0,(termios *)(unaff_x29 + 0x280));
  pFVar2 = _stdout;
  if (iVar3 < 0) {
    uVar7 = syscall(0xb2);
    iVar3 = fprintf(pFVar2,"[%s-D] %04d Can\'t set port settings\n%s","goc_nxp",uVar7 & 0xffffffff,
                    "");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
      pcVar1 = (char *)(unaff_x29 + 0x80);
      memset(pcVar1,0,0x200);
      *(undefined8 *)(unaff_x29 + 0x68) = 0;
      *(undefined8 *)(unaff_x29 + 0x70) = 0;
      *(undefined4 *)(unaff_x29 + 0x78) = 0;
      gettimeofday((timeval *)(unaff_x29 + 0x58),(__timezone_ptr_t)0x0);
      ptVar5 = localtime((time_t *)(unaff_x29 + 0x58));
      strftime((char *)(unaff_x29 + 0x68),0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = *(long *)(unaff_x29 + 0x60);
      uVar7 = syscall(0xb2);
      uVar8 = syscall(0xb2);
      snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sCan\'t set port settings\n",
               (char *)(unaff_x29 + 0x68),lVar4 / 1000,uVar7 & 0xffffffff,uVar8 & 0xffffffff,
               "goc  :");
      (*func_printf_file)(pcVar1);
    }
    pFVar2 = _stdout;
    uVar7 = syscall(0xb2);
    iVar3 = fprintf(pFVar2,"[%s-D] %04d nxp close_fd:%d %s","goc_nxp",uVar7 & 0xffffffff,
                    (ulong)unaff_w19,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
      pcVar1 = (char *)(unaff_x29 + 0x80);
      memset(pcVar1,0,0x200);
      *(undefined8 *)(unaff_x29 + 0x68) = 0;
      *(undefined8 *)(unaff_x29 + 0x70) = 0;
      *(undefined4 *)(unaff_x29 + 0x78) = 0;
      gettimeofday((timeval *)(unaff_x29 + 0x58),(__timezone_ptr_t)0x0);
      ptVar5 = localtime((time_t *)(unaff_x29 + 0x58));
      strftime((char *)(unaff_x29 + 0x68),0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = *(long *)(unaff_x29 + 0x60);
      uVar7 = syscall(0xb2);
      uVar8 = syscall(0xb2);
      snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %snxp close_fd:%d ",(char *)(unaff_x29 + 0x68),
               lVar4 / 1000,uVar7 & 0xffffffff,uVar8 & 0xffffffff,"goc  :");
      (*func_printf_file)(pcVar1);
    }
    close(unaff_w19);
    unaff_w19 = 0xf4241;
  }
  else {
    tcflush(unaff_w19,2);
    iVar3 = FUN_001eee60(unaff_w19,unaff_x29 + 0x280,unaff_w22);
    pFVar2 = _stdout;
    if (iVar3 < 0) {
      uVar7 = syscall(0xb2);
      iVar3 = fprintf(pFVar2,"[%s-D] %04d Can\'t set baud rate\n%s","goc_nxp",uVar7 & 0xffffffff,"")
      ;
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
        pcVar1 = (char *)(unaff_x29 + 0x80);
        memset(pcVar1,0,0x200);
        *(undefined8 *)(unaff_x29 + 0x68) = 0;
        *(undefined8 *)(unaff_x29 + 0x70) = 0;
        *(undefined4 *)(unaff_x29 + 0x78) = 0;
        gettimeofday((timeval *)(unaff_x29 + 0x58),(__timezone_ptr_t)0x0);
        ptVar5 = localtime((time_t *)(unaff_x29 + 0x58));
        strftime((char *)(unaff_x29 + 0x68),0x14,"%Y-%m-%d %T",ptVar5);
        lVar4 = *(long *)(unaff_x29 + 0x60);
        uVar7 = syscall(0xb2);
        uVar8 = syscall(0xb2);
        snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sCan\'t set baud rate\n",(char *)(unaff_x29 + 0x68)
                 ,lVar4 / 1000,uVar7 & 0xffffffff,uVar8 & 0xffffffff,"goc  :");
        (*func_printf_file)(pcVar1);
      }
      pFVar2 = _stdout;
      uVar7 = syscall(0xb2);
      iVar3 = fprintf(pFVar2,"[%s-D] %04d nxp close_fd:%d %s","goc_nxp",uVar7 & 0xffffffff,
                      (ulong)unaff_w19,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
        pcVar1 = (char *)(unaff_x29 + 0x80);
        memset(pcVar1,0,0x200);
        *(undefined8 *)(unaff_x29 + 0x68) = 0;
        *(undefined8 *)(unaff_x29 + 0x70) = 0;
        *(undefined4 *)(unaff_x29 + 0x78) = 0;
        gettimeofday((timeval *)(unaff_x29 + 0x58),(__timezone_ptr_t)0x0);
        ptVar5 = localtime((time_t *)(unaff_x29 + 0x58));
        strftime((char *)(unaff_x29 + 0x68),0x14,"%Y-%m-%d %T",ptVar5);
        lVar4 = *(long *)(unaff_x29 + 0x60);
        uVar7 = syscall(0xb2);
        uVar8 = syscall(0xb2);
        snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %snxp close_fd:%d ",(char *)(unaff_x29 + 0x68),
                 lVar4 / 1000,uVar7 & 0xffffffff,uVar8 & 0xffffffff,"goc  :");
        (*func_printf_file)(pcVar1);
      }
      close(unaff_w19);
      unaff_w19 = 0xf4241;
    }
    else {
      uVar7 = syscall(0xb2);
      iVar3 = fprintf(pFVar2,"[%s-D] %04d set speed suc:%d%s","goc_nxp",uVar7 & 0xffffffff,
                      (ulong)unaff_w22,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
        pcVar1 = (char *)(unaff_x29 + 0x80);
        memset(pcVar1,0,0x200);
        *(undefined8 *)(unaff_x29 + 0x68) = 0;
        *(undefined8 *)(unaff_x29 + 0x70) = 0;
        *(undefined4 *)(unaff_x29 + 0x78) = 0;
        gettimeofday((timeval *)(unaff_x29 + 0x58),(__timezone_ptr_t)0x0);
        ptVar5 = localtime((time_t *)(unaff_x29 + 0x58));
        strftime((char *)(unaff_x29 + 0x68),0x14,"%Y-%m-%d %T",ptVar5);
        lVar4 = *(long *)(unaff_x29 + 0x60);
        uVar7 = syscall(0xb2);
        uVar8 = syscall(0xb2);
        snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sset speed suc:%d",(char *)(unaff_x29 + 0x68),
                 lVar4 / 1000,uVar7 & 0xffffffff,uVar8 & 0xffffffff,"goc  :");
        (*func_printf_file)(pcVar1);
      }
      pFVar2 = _stdout;
      uVar7 = syscall(0xb2);
      iVar3 = fprintf(pFVar2,"[%s-D] %04d %s open suc\n%s","goc_nxp",uVar7 & 0xffffffff,
                      "fw_upload_init_uart_Linux","");
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
        pcVar1 = (char *)(unaff_x29 + 0x80);
        memset(pcVar1,0,0x200);
        *(undefined8 *)(unaff_x29 + 0x68) = 0;
        *(undefined8 *)(unaff_x29 + 0x70) = 0;
        *(undefined4 *)(unaff_x29 + 0x78) = 0;
        gettimeofday((timeval *)(unaff_x29 + 0x58),(__timezone_ptr_t)0x0);
        ptVar5 = localtime((time_t *)(unaff_x29 + 0x58));
        strftime((char *)(unaff_x29 + 0x68),0x14,"%Y-%m-%d %T",ptVar5);
        lVar4 = *(long *)(unaff_x29 + 0x60);
        uVar7 = syscall(0xb2);
        uVar8 = syscall(0xb2);
        snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %s%s open suc\n",(char *)(unaff_x29 + 0x68),
                 lVar4 / 1000,uVar7 & 0xffffffff,uVar8 & 0xffffffff,"goc  :");
        (*func_printf_file)(pcVar1);
      }
    }
  }
  return unaff_w19;
}

