// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: driver_CsrUartDrvRx
// address: 0x19a2cc
// body: available
// range: 0x19a2cc-0x19a677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong driver_CsrUartDrvRx(void)

{
  bool bVar1;
  FILE *pFVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  tm *ptVar7;
  long lVar8;
  uint uVar9;
  timeval tStack_228;
  char local_218 [24];
  char local_200 [512];
  
  pFVar2 = _stdout;
  if (DAT_004aa639 == '\0') {
    lVar5 = syscall(0xb2);
    iVar3 = fprintf(pFVar2,"[%s-D] %04d uart drv rx alread close%s","gocserial",(int)lVar5,"\n");
    uVar6 = driver_get_log_level(iVar3);
    if ((1 < (int)uVar6) && (uVar6 = 0, func_printf_file != (code *)0x0)) {
      memset(local_200,0,0x200);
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
      lVar5 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(local_200,0x1ff,"%s.%ld %04d %04d %suart drv rx alread close",local_218,
               tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar8,"goc  :");
      uVar6 = (*func_printf_file)(local_200);
    }
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_004aa608);
    uVar9 = DAT_004aa640;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004aa608);
    if (15000 - DAT_004ae588 < uVar9) {
      uVar9 = 15000 - DAT_004ae588;
    }
    iVar3 = (*DAT_004ae5a8)(&DAT_004aaa50 + DAT_004ae588,uVar9);
    DAT_004ae588 = iVar3 + DAT_004ae588;
    if (14999 < DAT_004ae588) {
      DAT_004ae588 = 0;
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_004aa608);
    pFVar2 = _stdout;
    uVar9 = DAT_004aa640 - iVar3;
    DAT_004aa640 = uVar9;
    if ((DAT_0047eb8c & 1) == 0) {
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar2,"[%s-D] %04d RESCHEDULE wait stack\n%s","gocserial",(int)lVar5,"");
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(local_200,0,0x200);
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
        lVar5 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sRESCHEDULE wait stack\n",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar8,"goc  :");
        (*func_printf_file)(local_200);
      }
      DAT_0047eb8c = DAT_0047eb8c | 1;
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    uVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_004aa608);
    uVar6 = (ulong)uVar4;
    if (bVar1) {
      local_200[0] = '\0';
      uVar6 = write(DAT_004ae598,local_200,1);
    }
    if (uVar9 != 0) {
      uVar6 = (**(code **)(g_profile_func + 0xe0))(DAT_0047eb98);
    }
  }
  return uVar6;
}

