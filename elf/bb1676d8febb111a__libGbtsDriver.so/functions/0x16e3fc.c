// 功能：功能未能确认；可见对 access、open 的调用。
// rea decompile_all
// name: FUN_0016e3fc
// address: 0x16e3fc
// body: available
// range: 0x16e3fc-0x16e887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0016e3fc(void)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  tm *ptVar8;
  long lVar9;
  char *pcVar10;
  size_t __n;
  timeval tStack_2a0;
  char local_290 [24];
  char acStack_278 [512];
  char acStack_78 [120];
  
  iVar3 = access(filename,0);
  pFVar1 = _stdout;
  if (iVar3 == 0) {
    iVar3 = open(filename,0x241,0x1ff);
    pFVar1 = _stdout;
    lVar6 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-D] %04d %s%s","GOC",(int)lVar6,"do_update_config_file","\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_278,0,0x200);
      local_290[0] = '\0';
      local_290[1] = '\0';
      local_290[2] = '\0';
      local_290[3] = '\0';
      local_290[4] = '\0';
      local_290[5] = '\0';
      local_290[6] = '\0';
      local_290[7] = '\0';
      local_290[8] = '\0';
      local_290[9] = '\0';
      local_290[10] = '\0';
      local_290[0xb] = '\0';
      local_290[0xc] = '\0';
      local_290[0xd] = '\0';
      local_290[0xe] = '\0';
      local_290[0xf] = '\0';
      local_290[0x10] = '\0';
      local_290[0x11] = '\0';
      local_290[0x12] = '\0';
      local_290[0x13] = '\0';
      gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_2a0.tv_sec);
      strftime(local_290,0x14,"%Y-%m-%d %T",ptVar8);
      _Var2 = tStack_2a0.tv_usec;
      lVar6 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(acStack_278,0x1ff,"%s.%ld %04d %04d %s%s",local_290,_Var2 / 1000,(int)lVar6,
               (int)lVar9,"goc  :","do_update_config_file");
      (*func_printf_file)(acStack_278);
    }
    pFVar1 = _stderr;
    if (iVar3 < 0) {
      lVar6 = syscall(0xb2);
      pcVar10 = (char *)driver_get_bt_conf_path();
      iVar4 = fprintf(pFVar1,"[%s-E] %04d open %s error fd=%d%s","GOC",(int)lVar6,pcVar10,iVar3,"\n"
                     );
      uVar7 = driver_get_log_level(iVar4);
      if ((0 < (int)uVar7) && (uVar7 = 0, func_printf_file != (code *)0x0)) {
        memset(acStack_278,0,0x200);
        local_290[0] = '\0';
        local_290[1] = '\0';
        local_290[2] = '\0';
        local_290[3] = '\0';
        local_290[4] = '\0';
        local_290[5] = '\0';
        local_290[6] = '\0';
        local_290[7] = '\0';
        local_290[8] = '\0';
        local_290[9] = '\0';
        local_290[10] = '\0';
        local_290[0xb] = '\0';
        local_290[0xc] = '\0';
        local_290[0xd] = '\0';
        local_290[0xe] = '\0';
        local_290[0xf] = '\0';
        local_290[0x10] = '\0';
        local_290[0x11] = '\0';
        local_290[0x12] = '\0';
        local_290[0x13] = '\0';
        gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_2a0.tv_sec);
        strftime(local_290,0x14,"%Y-%m-%d %T",ptVar8);
        lVar6 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        pcVar10 = (char *)driver_get_bt_conf_path();
        snprintf(acStack_278,0x1ff,"%s.%ld %04d %04d %sopen %s error fd=%d",local_290,
                 tStack_2a0.tv_usec / 1000,(int)lVar6,(int)lVar9,"goc  :",pcVar10,iVar3);
        uVar7 = (*func_printf_file)(acStack_278);
      }
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00481b70);
      iVar4 = 0;
      while ((iVar4 < 1000 &&
             (pcVar10 = (char *)(DAT_00481ba0 + (long)iVar4 * 0x66),
             *(char *)(DAT_00481ba0 + (long)iVar4 * 0x66) != '\0'))) {
        snprintf(acStack_78,0x78,"%s=%s\n",pcVar10,pcVar10 + 0x33);
        __n = strlen(acStack_78);
        write(iVar3,acStack_78,__n);
        iVar4 = iVar4 + 1;
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00481b70);
      fsync(iVar3);
      uVar5 = close(iVar3);
      uVar7 = (ulong)uVar5;
    }
  }
  else {
    lVar6 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d not have this file:%s%s","GOC",(int)lVar6,filename,"\n");
    uVar7 = driver_get_log_level(iVar3);
    if ((1 < (int)uVar7) && (uVar7 = 0, func_printf_file != (code *)0x0)) {
      memset(acStack_278,0,0x200);
      local_290[0] = '\0';
      local_290[1] = '\0';
      local_290[2] = '\0';
      local_290[3] = '\0';
      local_290[4] = '\0';
      local_290[5] = '\0';
      local_290[6] = '\0';
      local_290[7] = '\0';
      local_290[8] = '\0';
      local_290[9] = '\0';
      local_290[10] = '\0';
      local_290[0xb] = '\0';
      local_290[0xc] = '\0';
      local_290[0xd] = '\0';
      local_290[0xe] = '\0';
      local_290[0xf] = '\0';
      local_290[0x10] = '\0';
      local_290[0x11] = '\0';
      local_290[0x12] = '\0';
      local_290[0x13] = '\0';
      gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_2a0.tv_sec);
      strftime(local_290,0x14,"%Y-%m-%d %T",ptVar8);
      lVar6 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(acStack_278,0x1ff,"%s.%ld %04d %04d %snot have this file:%s",local_290,
               tStack_2a0.tv_usec / 1000,(int)lVar6,(int)lVar9,"goc  :",filename);
      uVar7 = (*func_printf_file)(acStack_278);
    }
  }
  return uVar7;
}

