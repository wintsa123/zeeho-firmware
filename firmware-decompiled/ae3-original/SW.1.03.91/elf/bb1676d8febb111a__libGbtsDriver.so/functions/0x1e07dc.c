// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001e07dc
// address: 0x1e07dc
// body: available
// range: 0x1e07dc-0x1e0d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_001e07dc(int param_1,long *param_2)

{
  ulong uVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  char cVar4;
  int iVar5;
  long lVar6;
  tm *ptVar7;
  long lVar8;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar2 = _stdout;
  if ((long)DAT_004b9d08 <= (long)(param_1 * 0xf3)) {
    lVar6 = syscall(0xb2);
    iVar5 = fprintf(pFVar2,"[%s-D] %04d get_patch:%d,fw_len:%ld,rampatch_download_done:%d%s",
                    "gocserial",(int)lVar6,param_1,DAT_004b9d08,(uint)DAT_004b9d10,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
      ptVar7 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
      _Var3 = tStack_228.tv_usec;
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,
               "%s.%ld %04d %04d %sget_patch:%d,fw_len:%ld,rampatch_download_done:%d",local_218,
               _Var3 / 1000,(int)lVar6,(int)lVar8,"goc  :",param_1,DAT_004b9d08,(uint)DAT_004b9d10);
      (*func_printf_file)(acStack_200);
    }
    if (DAT_004b9d10 != 0) {
      return '\0';
    }
    DAT_004b9d10 = 1;
    if (DAT_004b9d00 != (void *)0x0) {
      driver_CsrPmemFree();
    }
    DAT_004b9d00 = (void *)0x0;
    DAT_0047f438 = 0;
    iVar5 = driver_get_module();
    if (iVar5 == 0x8303) {
      iVar5 = rechange_nvm_qcom(&DAT_0033d800);
      pFVar2 = _stdout;
      if (iVar5 != 0) {
        lVar6 = syscall(0xb2);
        iVar5 = fprintf(pFVar2,"[%s-D] %04d not found nvm file%s","gocserial",(int)lVar6,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
          ptVar7 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
          lVar6 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snot found nvm file",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
          (*func_printf_file)(acStack_200);
        }
        DAT_004b9d08 = 0x1294;
        DAT_004b9d00 = (void *)driver_CsrPmemAlloc();
        memcpy(DAT_004b9d00,&qca6125_nvm_start,DAT_004b9d08);
      }
    }
    else {
      iVar5 = rechange_nvm_qcom("6574");
      pFVar2 = _stdout;
      if (iVar5 != 0) {
        lVar6 = syscall(0xb2);
        iVar5 = fprintf(pFVar2,"[%s-D] %04d not found nvm file%s","gocserial",(int)lVar6,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
          ptVar7 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
          lVar6 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snot found nvm file",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
          (*func_printf_file)(acStack_200);
        }
        DAT_004b9d08 = 0x7f2;
        DAT_004b9d00 = (void *)driver_CsrPmemAlloc();
        memcpy(DAT_004b9d00,&qca1023_nvm_start,DAT_004b9d08);
      }
    }
    FUN_001df098(DAT_004b9d00,DAT_004b9d08 & 0xffffffff);
    param_1 = 0;
  }
  uVar1 = DAT_004b9d08;
  if ((long)DAT_004b9d08 < (long)(param_1 * 0xf3 + 0xf3)) {
    *param_2 = (long)DAT_004b9d00 + (long)(param_1 * 0xf3);
    cVar4 = (char)uVar1 + (char)param_1 * '\r';
  }
  else {
    cVar4 = -0xd;
    *param_2 = (long)DAT_004b9d00 + (long)(param_1 * 0xf3);
  }
  return cVar4;
}

