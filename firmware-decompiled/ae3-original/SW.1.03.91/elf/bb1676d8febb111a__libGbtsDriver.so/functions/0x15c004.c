// 功能：功能未能确认；可见对 gettimeofday、localtime 的调用。
// rea decompile_all
// name: FUN_0015c004
// address: 0x15c004
// body: available
// range: 0x15c004-0x15c0d3 inclusive
// range: 0x15c424-0x15c9a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0015c004(long param_1)

{
  char *pcVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  tm *ptVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  size_t sVar10;
  long lVar11;
  long unaff_x29;
  
  if (param_1 != 0) {
    pcVar1 = (char *)(unaff_x29 + 0x148);
    memset(pcVar1,0,0x200);
    *(undefined8 *)(unaff_x29 + 0xe0) = 0;
    *(undefined8 *)(unaff_x29 + 0xe8) = 0;
    *(undefined4 *)(unaff_x29 + 0xf0) = 0;
    gettimeofday((timeval *)(unaff_x29 + 0x78),(__timezone_ptr_t)0x0);
    ptVar5 = localtime((time_t *)(unaff_x29 + 0x78));
    strftime((char *)(unaff_x29 + 0xe0),0x14,"%Y-%m-%d %T",ptVar5);
    lVar11 = *(long *)(unaff_x29 + 0x80);
    lVar6 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sfind addr file 4",(char *)(unaff_x29 + 0xe0),
             lVar11 / 1000,(int)lVar6,(int)lVar7,"goc  :");
    (*func_printf_file)(pcVar1);
  }
  iVar3 = open("/tmp/nv/bluetooth_tmp_mac_addr",0);
  pFVar2 = _stderr;
  if (iVar3 == -1) {
    uVar8 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-E] %04d open file error7\n%s","goc1pwd",uVar8 & 0xffffffff,"");
    iVar4 = driver_get_log_level(iVar4);
    if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
      pcVar1 = (char *)(unaff_x29 + 0x148);
      memset(pcVar1,0,0x200);
      *(undefined8 *)(unaff_x29 + 0xe0) = 0;
      *(undefined8 *)(unaff_x29 + 0xe8) = 0;
      *(undefined4 *)(unaff_x29 + 0xf0) = 0;
      gettimeofday((timeval *)(unaff_x29 + 0x78),(__timezone_ptr_t)0x0);
      ptVar5 = localtime((time_t *)(unaff_x29 + 0x78));
      strftime((char *)(unaff_x29 + 0xe0),0x14,"%Y-%m-%d %T",ptVar5);
      lVar6 = *(long *)(unaff_x29 + 0x80);
      uVar8 = syscall(0xb2);
      uVar9 = syscall(0xb2);
      snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %sopen file error7\n",(char *)(unaff_x29 + 0xe0),
               lVar6 / 1000,uVar8 & 0xffffffff,uVar9 & 0xffffffff,"goc  :");
      (*func_printf_file)(pcVar1);
    }
  }
  read(iVar3,(char *)(unaff_x29 + 0x348),100);
  close(iVar3);
  sVar10 = strlen((char *)(unaff_x29 + 0x348));
  pFVar2 = _stderr;
  if ((int)sVar10 - 2U < 0x59) {
    lVar6 = (long)(int)sVar10 + -1;
    if (*(char *)(unaff_x29 + 0x348 + lVar6) == '\n') {
      *(undefined1 *)(unaff_x29 + 0x348 + lVar6) = 0;
    }
    if (DAT_00481070 == '\0') {
      strcpy(&DAT_00481070,(char *)(unaff_x29 + 0x348));
      sVar10 = strlen(&DAT_00481070);
      pFVar2 = _stderr;
      if (0x58 < (int)sVar10 - 2U) {
        uVar8 = syscall(0xb2);
        iVar3 = fprintf(pFVar2,"[%s-E] %04d cid len:%d%s","goc1pwd",uVar8 & 0xffffffff,
                        sVar10 & 0xffffffff,"\n");
        iVar3 = driver_get_log_level(iVar3);
        if (iVar3 < 1) {
          return;
        }
        if (func_printf_file == (code *)0x0) {
          return;
        }
        pcVar1 = (char *)(unaff_x29 + 0x148);
        memset(pcVar1,0,0x200);
        *(undefined8 *)(unaff_x29 + 0xe0) = 0;
        *(undefined8 *)(unaff_x29 + 0xe8) = 0;
        *(undefined4 *)(unaff_x29 + 0xf0) = 0;
        gettimeofday((timeval *)(unaff_x29 + 0x78),(__timezone_ptr_t)0x0);
        ptVar5 = localtime((time_t *)(unaff_x29 + 0x78));
        strftime((char *)(unaff_x29 + 0xe0),0x14,"%Y-%m-%d %T",ptVar5);
        lVar6 = *(long *)(unaff_x29 + 0x80);
        uVar8 = syscall(0xb2);
        uVar9 = syscall(0xb2);
        snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %scid len:%d",(char *)(unaff_x29 + 0xe0),
                 lVar6 / 1000,uVar8 & 0xffffffff,uVar9 & 0xffffffff,"goc  :");
        (*func_printf_file)(pcVar1);
        return;
      }
      memcpy(&DAT_004810d8,&DAT_00481070,(long)(int)sVar10);
    }
    sVar10 = strlen(&DAT_004810d8);
    if (*(char *)(sVar10 + 0x4810d7) == '\n') {
      *(undefined1 *)(sVar10 + 0x4810d7) = 0;
    }
    sVar10 = strlen((char *)(unaff_x29 + 0x348));
    pFVar2 = _stderr;
    if (sVar10 < 8) {
      uVar8 = syscall(0xb2);
      iVar3 = fprintf(pFVar2,"[%s-E] %04d addr id too small%s","goc1pwd",uVar8 & 0xffffffff,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
        pcVar1 = (char *)(unaff_x29 + 0x148);
        memset(pcVar1,0,0x200);
        *(undefined8 *)(unaff_x29 + 0xe0) = 0;
        *(undefined8 *)(unaff_x29 + 0xe8) = 0;
        *(undefined4 *)(unaff_x29 + 0xf0) = 0;
        gettimeofday((timeval *)(unaff_x29 + 0x78),(__timezone_ptr_t)0x0);
        ptVar5 = localtime((time_t *)(unaff_x29 + 0x78));
        strftime((char *)(unaff_x29 + 0xe0),0x14,"%Y-%m-%d %T",ptVar5);
        lVar6 = *(long *)(unaff_x29 + 0x80);
        uVar8 = syscall(0xb2);
        uVar9 = syscall(0xb2);
        snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %saddr id too small",(char *)(unaff_x29 + 0xe0),
                 lVar6 / 1000,uVar8 & 0xffffffff,uVar9 & 0xffffffff,"goc  :");
        (*func_printf_file)(pcVar1);
      }
    }
  }
  else {
    uVar8 = syscall(0xb2);
    iVar3 = fprintf(pFVar2,"[%s-E] %04d _addr_cid len:%d%s","goc1pwd",uVar8 & 0xffffffff,
                    sVar10 & 0xffffffff,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
      pcVar1 = (char *)(unaff_x29 + 0x148);
      memset(pcVar1,0,0x200);
      *(undefined8 *)(unaff_x29 + 0xe0) = 0;
      *(undefined8 *)(unaff_x29 + 0xe8) = 0;
      *(undefined4 *)(unaff_x29 + 0xf0) = 0;
      gettimeofday((timeval *)(unaff_x29 + 0x78),(__timezone_ptr_t)0x0);
      ptVar5 = localtime((time_t *)(unaff_x29 + 0x78));
      strftime((char *)(unaff_x29 + 0xe0),0x14,"%Y-%m-%d %T",ptVar5);
      lVar6 = *(long *)(unaff_x29 + 0x80);
      uVar8 = syscall(0xb2);
      uVar9 = syscall(0xb2);
      snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %s_addr_cid len:%d",(char *)(unaff_x29 + 0xe0),
               lVar6 / 1000,uVar8 & 0xffffffff,uVar9 & 0xffffffff,"goc  :");
      (*func_printf_file)(pcVar1);
    }
  }
  return;
}

