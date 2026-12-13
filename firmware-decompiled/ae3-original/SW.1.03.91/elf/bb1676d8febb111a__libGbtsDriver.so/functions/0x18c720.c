// 功能：更新 rx_data。
// rea decompile_all
// name: update_rx_data
// address: 0x18c720
// body: available
// range: 0x18c720-0x18cc5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void update_rx_data(void *param_1,uint param_2)

{
  uint uVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  int iVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  long lVar8;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar2 = _stderr;
  if (0x514 < (int)param_2) {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-E] %04d bufsize single too big%s","gocserial",(int)lVar5,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
      _Var3 = tStack_228.tv_usec;
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sbufsize single too big",local_218,_Var3 / 1000,
               (int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_200);
    }
  }
  log_uart(param_1,param_2,1);
  if (14999 < DAT_004aaa4c) {
    DAT_004aaa4c = 0;
  }
  uVar1 = 15000 - DAT_004aaa4c;
  if (uVar1 < param_2) {
    memcpy(&DAT_004aaa50 + DAT_004aaa4c,param_1,(ulong)uVar1);
    memcpy(&DAT_004aaa50,(void *)((long)param_1 + (ulong)uVar1),(ulong)(param_2 - uVar1));
    DAT_004aaa4c = param_2 - uVar1;
  }
  else {
    memcpy(&DAT_004aaa50 + DAT_004aaa4c,param_1,(long)(int)param_2);
    DAT_004aaa4c = param_2 + DAT_004aaa4c;
    if (14999 < DAT_004aaa4c) {
      DAT_004aaa4c = 0;
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004aa608);
  pFVar2 = _stdout;
  DAT_004aa640 = param_2 + DAT_004aa640;
  if (14999 < DAT_004aa640) {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-D] %04d uart fifo overflow%s","gocserial",(int)lVar5,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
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
      _Var3 = tStack_228.tv_usec;
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %suart fifo overflow",local_218,_Var3 / 1000,
               (int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    DAT_0047eb8c = DAT_0047eb8c & 0xfffe;
  }
  if (DAT_004ae4e8 == 0) {
    DAT_004ae4e8 = driver_get_time_ms();
  }
  lVar5 = driver_get_time_ms();
  pFVar2 = _stdout;
  if (999 < lVar5 - DAT_004ae4e8) {
    lVar7 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-D] %04d [uart] bufsize:%d%s","gocserial",(int)lVar7,DAT_004aa640,
                    "\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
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
      lVar7 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s[uart] bufsize:%d",local_218,
               tStack_228.tv_usec / 1000,(int)lVar7,(int)lVar8,"goc  :",DAT_004aa640);
      (*func_printf_file)(acStack_200);
    }
    DAT_004ae4e8 = lVar5;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004aa608);
  if (DAT_004aaa49 == '\0') {
    (**(code **)(g_profile_func + 0xe0))(DAT_0047eb98);
  }
  return;
}

