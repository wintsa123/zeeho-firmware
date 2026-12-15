// 功能：功能未能确认；可见对 gettimeofday、localtime 的调用。
// rea decompile_all
// name: FUN_001ca004
// address: 0x1ca004
// body: available
// range: 0x1ca004-0x1ca61b inclusive
// range: 0x1ca9a8-0x1ca9b7 inclusive
// range: 0x1ca9d4-0x1ca9ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001ca004(long param_1)

{
  char *pcVar1;
  uint uVar2;
  FILE *pFVar3;
  FILE *param0;
  int iVar4;
  int iVar5;
  tm *ptVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  void *pvVar10;
  int *piVar11;
  long unaff_x19;
  long lVar12;
  long unaff_x29;
  
  if (param_1 != 0) {
    pcVar1 = (char *)(unaff_x29 + 0x70);
    memset(pcVar1,0,0x200);
    *(undefined8 *)(unaff_x29 + 0x58) = 0;
    *(undefined8 *)(unaff_x29 + 0x60) = 0;
    *(undefined4 *)(unaff_x29 + 0x68) = 0;
    gettimeofday((timeval *)(unaff_x29 + 0x48),(__timezone_ptr_t)0x0);
    ptVar6 = localtime((time_t *)(unaff_x29 + 0x48));
    strftime((char *)(unaff_x29 + 0x58),0x14,"%Y-%m-%d %T",ptVar6);
    lVar12 = *(long *)(unaff_x29 + 0x50);
    lVar7 = syscall(0xb2);
    lVar8 = syscall(0xb2);
    snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %susing legacy parsing rule(V1) ",
             (char *)(unaff_x29 + 0x58),lVar12 / 1000,(int)lVar7,(int)lVar8,"goc  :");
    (*func_printf_file)(pcVar1);
  }
  if (*(short *)(unaff_x19 + 8) == 0x1200) {
    iVar5 = *(int *)(unaff_x19 + 0x1c);
    if ((iVar5 < 9) ||
       (iVar4 = memcmp(*(void **)(unaff_x19 + 0x30),"RealtechRTBTCore[%s-D] %04d BT fw file: %s%s",8
                      ), pFVar3 = _stderr, iVar4 != 0)) {
      uVar2 = iVar5 + (int)*(undefined8 *)(unaff_x19 + 0x20);
      *(uint *)(unaff_x19 + 0x28) = uVar2;
      pvVar10 = malloc((ulong)uVar2);
      *(void **)(unaff_x19 + 0x40) = pvVar10;
      param0 = _stderr;
      pFVar3 = _stdout;
      if (pvVar10 == (void *)0x0) {
        lVar7 = syscall(0xb2);
        piVar11 = __errno_location();
        iVar5 = fprintf(param0,"[%s-E] %04d can\'t alloc memory for fw&config, errno:%d%s","GOC",
                        (int)lVar7,*piVar11,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
          pcVar1 = (char *)(unaff_x29 + 0x70);
          memset(pcVar1,0,0x200);
          *(undefined8 *)(unaff_x29 + 0x58) = 0;
          *(undefined8 *)(unaff_x29 + 0x60) = 0;
          *(undefined4 *)(unaff_x29 + 0x68) = 0;
          gettimeofday((timeval *)(unaff_x29 + 0x48),(__timezone_ptr_t)0x0);
          ptVar6 = localtime((time_t *)(unaff_x29 + 0x48));
          strftime((char *)(unaff_x29 + 0x58),0x14,"%Y-%m-%d %T",ptVar6);
          lVar12 = *(long *)(unaff_x29 + 0x50);
          lVar7 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %scan\'t alloc memory for fw&config, errno:%d",
                   (char *)(unaff_x29 + 0x58),lVar12 / 1000,(int)lVar7,(int)lVar8,"goc  :",*piVar11)
          ;
          (*func_printf_file)(pcVar1);
        }
        *(undefined1 *)(unaff_x19 + 0x1b) = 0;
        uVar9 = 0xff;
      }
      else {
        lVar7 = syscall(0xb2);
        iVar5 = fprintf(pFVar3,"[%s-D] %04d 8723as, fw copy direct%s","GOC",(int)lVar7,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
          pcVar1 = (char *)(unaff_x29 + 0x70);
          memset(pcVar1,0,0x200);
          *(undefined8 *)(unaff_x29 + 0x58) = 0;
          *(undefined8 *)(unaff_x29 + 0x60) = 0;
          *(undefined4 *)(unaff_x29 + 0x68) = 0;
          gettimeofday((timeval *)(unaff_x29 + 0x48),(__timezone_ptr_t)0x0);
          ptVar6 = localtime((time_t *)(unaff_x29 + 0x48));
          strftime((char *)(unaff_x29 + 0x58),0x14,"%Y-%m-%d %T",ptVar6);
          lVar12 = *(long *)(unaff_x29 + 0x50);
          lVar7 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %s8723as, fw copy direct",
                   (char *)(unaff_x29 + 0x58),lVar12 / 1000,(int)lVar7,(int)lVar8,"goc  :");
          (*func_printf_file)(pcVar1);
        }
        memcpy(*(void **)(unaff_x19 + 0x40),*(void **)(unaff_x19 + 0x30),
               (long)*(int *)(unaff_x19 + 0x1c));
        memcpy((void *)(*(long *)(unaff_x19 + 0x40) + (long)*(int *)(unaff_x19 + 0x1c)),
               *(void **)(unaff_x19 + 0x38),*(size_t *)(unaff_x19 + 0x20));
        *(undefined1 *)(unaff_x19 + 0x1b) = 1;
        uVar9 = 0xff;
      }
    }
    else {
      lVar7 = syscall(0xb2);
      iVar5 = fprintf(pFVar3,"[%s-E] %04d 8723as check signature error!%s","GOC",(int)lVar7,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
        pcVar1 = (char *)(unaff_x29 + 0x70);
        memset(pcVar1,0,0x200);
        *(undefined8 *)(unaff_x29 + 0x58) = 0;
        *(undefined8 *)(unaff_x29 + 0x60) = 0;
        *(undefined4 *)(unaff_x29 + 0x68) = 0;
        gettimeofday((timeval *)(unaff_x29 + 0x48),(__timezone_ptr_t)0x0);
        ptVar6 = localtime((time_t *)(unaff_x29 + 0x48));
        strftime((char *)(unaff_x29 + 0x58),0x14,"%Y-%m-%d %T",ptVar6);
        lVar12 = *(long *)(unaff_x29 + 0x50);
        lVar7 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %s8723as check signature error!",
                 (char *)(unaff_x29 + 0x58),lVar12 / 1000,(int)lVar7,(int)lVar8,"goc  :");
        (*func_printf_file)(pcVar1);
      }
      *(undefined1 *)(unaff_x19 + 0x1b) = 0;
      uVar9 = 0xff;
    }
  }
  else if (*(int *)(unaff_x19 + 0x1c) < 9) {
    uVar9 = 0;
  }
  else {
    iVar5 = memcmp(*(void **)(unaff_x19 + 0x30),"RealtechRTBTCore[%s-D] %04d BT fw file: %s%s",8);
    pFVar3 = _stderr;
    if (iVar5 == 0) {
      uVar9 = 0;
    }
    else {
      lVar7 = syscall(0xb2);
      iVar5 = fprintf(pFVar3,"[%s-E] %04d check signature error%s","GOC",(int)lVar7,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
        pcVar1 = (char *)(unaff_x29 + 0x70);
        memset(pcVar1,0,0x200);
        *(undefined8 *)(unaff_x29 + 0x58) = 0;
        *(undefined8 *)(unaff_x29 + 0x60) = 0;
        *(undefined4 *)(unaff_x29 + 0x68) = 0;
        gettimeofday((timeval *)(unaff_x29 + 0x48),(__timezone_ptr_t)0x0);
        ptVar6 = localtime((time_t *)(unaff_x29 + 0x48));
        strftime((char *)(unaff_x29 + 0x58),0x14,"%Y-%m-%d %T",ptVar6);
        lVar12 = *(long *)(unaff_x29 + 0x50);
        lVar7 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %scheck signature error",(char *)(unaff_x29 + 0x58),
                 lVar12 / 1000,(int)lVar7,(int)lVar8,"goc  :");
        (*func_printf_file)(pcVar1);
      }
      *(undefined1 *)(unaff_x19 + 0x1b) = 0;
      uVar9 = 0xff;
    }
  }
  return uVar9;
}

