// 功能：功能未能确认；可见对 driver_get_time_ms、syscall 的调用。
// rea decompile_all
// name: eventDataCallback
// address: 0x1a3f58
// body: available
// range: 0x1a3f58-0x1a4427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void eventDataCallback(ushort *param_1)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  long lVar4;
  size_t sVar5;
  long lVar6;
  tm *ptVar7;
  long lVar8;
  timeval tStack_1230;
  char local_1220 [24];
  char acStack_1208 [512];
  char local_1008;
  char local_1007;
  char local_1006;
  short local_1004;
  byte local_1001 [4097];
  
  lVar4 = driver_get_time_ms();
  memset(&local_1008,0,0x1001);
  pFVar1 = _stderr;
  if (*param_1 == 0x1000) {
    local_1008 = '\x04';
  }
  else if (*param_1 == 0x1100) {
    local_1008 = '\x02';
  }
  else {
    lVar6 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d %s unknown type:0x%x%s","goc_vendor",(int)lVar6,
                    "eventDataCallback",(uint)*param_1,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_1208,0,0x200);
      local_1220[0] = '\0';
      local_1220[1] = '\0';
      local_1220[2] = '\0';
      local_1220[3] = '\0';
      local_1220[4] = '\0';
      local_1220[5] = '\0';
      local_1220[6] = '\0';
      local_1220[7] = '\0';
      local_1220[8] = '\0';
      local_1220[9] = '\0';
      local_1220[10] = '\0';
      local_1220[0xb] = '\0';
      local_1220[0xc] = '\0';
      local_1220[0xd] = '\0';
      local_1220[0xe] = '\0';
      local_1220[0xf] = '\0';
      local_1220[0x10] = '\0';
      local_1220[0x11] = '\0';
      local_1220[0x12] = '\0';
      local_1220[0x13] = '\0';
      gettimeofday(&tStack_1230,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_1230.tv_sec);
      strftime(local_1220,0x14,"%Y-%m-%d %T",ptVar7);
      _Var2 = tStack_1230.tv_usec;
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_1208,0x1ff,"%s.%ld %04d %04d %s%s unknown type:0x%x",local_1220,_Var2 / 1000,
               (int)lVar6,(int)lVar8,"goc  :","eventDataCallback",(uint)*param_1);
      (*func_printf_file)(acStack_1208);
    }
  }
  memcpy(&local_1007,param_1 + 4,(ulong)param_1[1]);
  if ((((local_1008 == '\x04') && (local_1007 == '\x0e')) && (local_1006 == '\n')) &&
     (local_1004 == 0x1009)) {
    DAT_004b9b28 = 0;
    DAT_004b9b30 = 0;
    DAT_004b9b34 = 0;
    for (iVar3 = 0; pFVar1 = _stdout, iVar3 < 6; iVar3 = iVar3 + 1) {
      sVar5 = strlen((char *)&DAT_004b9b28);
      sprintf((char *)((long)&DAT_004b9b28 + sVar5),"%02X",(ulong)local_1001[iVar3]);
    }
    lVar6 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d local addr:%s%s","goc_vendor",(int)lVar6,
                    (char *)&DAT_004b9b28,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_1208,0,0x200);
      local_1220[0] = '\0';
      local_1220[1] = '\0';
      local_1220[2] = '\0';
      local_1220[3] = '\0';
      local_1220[4] = '\0';
      local_1220[5] = '\0';
      local_1220[6] = '\0';
      local_1220[7] = '\0';
      local_1220[8] = '\0';
      local_1220[9] = '\0';
      local_1220[10] = '\0';
      local_1220[0xb] = '\0';
      local_1220[0xc] = '\0';
      local_1220[0xd] = '\0';
      local_1220[0xe] = '\0';
      local_1220[0xf] = '\0';
      local_1220[0x10] = '\0';
      local_1220[0x11] = '\0';
      local_1220[0x12] = '\0';
      local_1220[0x13] = '\0';
      gettimeofday(&tStack_1230,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_1230.tv_sec);
      strftime(local_1220,0x14,"%Y-%m-%d %T",ptVar7);
      _Var2 = tStack_1230.tv_usec;
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_1208,0x1ff,"%s.%ld %04d %04d %slocal addr:%s",local_1220,_Var2 / 1000,
               (int)lVar6,(int)lVar8,"goc  :",(char *)&DAT_004b9b28);
      (*func_printf_file)(acStack_1208);
    }
  }
  update_rx_data(&local_1008,param_1[1] + 1);
  lVar6 = driver_get_time_ms();
  pFVar1 = _stdout;
  lVar6 = lVar6 - lVar4;
  if (0x32 < lVar6) {
    lVar4 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d use_time:%ld,len:%d%s","goc_vendor",(int)lVar4,lVar6,
                    (uint)param_1[1],"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_1208,0,0x200);
      local_1220[0] = '\0';
      local_1220[1] = '\0';
      local_1220[2] = '\0';
      local_1220[3] = '\0';
      local_1220[4] = '\0';
      local_1220[5] = '\0';
      local_1220[6] = '\0';
      local_1220[7] = '\0';
      local_1220[8] = '\0';
      local_1220[9] = '\0';
      local_1220[10] = '\0';
      local_1220[0xb] = '\0';
      local_1220[0xc] = '\0';
      local_1220[0xd] = '\0';
      local_1220[0xe] = '\0';
      local_1220[0xf] = '\0';
      local_1220[0x10] = '\0';
      local_1220[0x11] = '\0';
      local_1220[0x12] = '\0';
      local_1220[0x13] = '\0';
      gettimeofday(&tStack_1230,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_1230.tv_sec);
      strftime(local_1220,0x14,"%Y-%m-%d %T",ptVar7);
      lVar4 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_1208,0x1ff,"%s.%ld %04d %04d %suse_time:%ld,len:%d",local_1220,
               tStack_1230.tv_usec / 1000,(int)lVar4,(int)lVar8,"goc  :",lVar6,(uint)param_1[1]);
      (*func_printf_file)(acStack_1208);
    }
  }
  return;
}

