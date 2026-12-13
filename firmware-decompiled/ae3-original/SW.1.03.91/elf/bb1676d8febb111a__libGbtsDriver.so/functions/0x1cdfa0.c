// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: CsrH4Event
// address: 0x1cdfa0
// body: available
// range: 0x1cdfa0-0x1ce7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrH4Event(byte param_1)

{
  FILE *param0;
  int iVar1;
  long lVar2;
  tm *ptVar3;
  long lVar4;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  param0 = _stderr;
  switch((uint)param_1) {
  case 1:
    lVar2 = syscall(0xb2);
    iVar1 = fprintf(param0,"[%s-E] %04d EVT_INITIATED%s","GOC",(int)lVar2,"\n");
    iVar1 = driver_get_log_level(iVar1);
    if ((0 < iVar1) && (func_printf_file != (code *)0x0)) {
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
      ptVar3 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar3);
      lVar2 = syscall(0xb2);
      lVar4 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sEVT_INITIATED",local_218,
               tStack_228.tv_usec / 1000,(int)lVar2,(int)lVar4,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    break;
  case 2:
    lVar2 = syscall(0xb2);
    iVar1 = fprintf(param0,"[%s-E] %04d EVT_DEINITIATED%s","GOC",(int)lVar2,"\n");
    iVar1 = driver_get_log_level(iVar1);
    if ((0 < iVar1) && (func_printf_file != (code *)0x0)) {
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
      ptVar3 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar3);
      lVar2 = syscall(0xb2);
      lVar4 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sEVT_DEINITIATED",local_218,
               tStack_228.tv_usec / 1000,(int)lVar2,(int)lVar4,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    break;
  case 3:
    lVar2 = syscall(0xb2);
    iVar1 = fprintf(param0,"[%s-E] %04d EVT_DUFF_TX_PARAMS%s","GOC",(int)lVar2,"\n");
    iVar1 = driver_get_log_level(iVar1);
    if ((0 < iVar1) && (func_printf_file != (code *)0x0)) {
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
      ptVar3 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar3);
      lVar2 = syscall(0xb2);
      lVar4 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sEVT_DUFF_TX_PARAMS",local_218,
               tStack_228.tv_usec / 1000,(int)lVar2,(int)lVar4,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    break;
  default:
    lVar2 = syscall(0xb2);
    iVar1 = fprintf(param0,"[%s-E] %04d Unknown event:0x%x%s","GOC",(int)lVar2,(uint)param_1,"\n");
    iVar1 = driver_get_log_level(iVar1);
    if ((0 < iVar1) && (func_printf_file != (code *)0x0)) {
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
      ptVar3 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar3);
      lVar2 = syscall(0xb2);
      lVar4 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sUnknown event:0x%x",local_218,
               tStack_228.tv_usec / 1000,(int)lVar2,(int)lVar4,"goc  :",(uint)param_1);
      (*func_printf_file)(acStack_200);
    }
    break;
  case 6:
    lVar2 = syscall(0xb2);
    iVar1 = fprintf(param0,"[%s-E] %04d H4_EVT_OVERRUN%s","GOC",(int)lVar2,"\n");
    iVar1 = driver_get_log_level(iVar1);
    if ((0 < iVar1) && (func_printf_file != (code *)0x0)) {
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
      ptVar3 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar3);
      lVar2 = syscall(0xb2);
      lVar4 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sH4_EVT_OVERRUN",local_218,
               tStack_228.tv_usec / 1000,(int)lVar2,(int)lVar4,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    break;
  case 7:
    lVar2 = syscall(0xb2);
    iVar1 = fprintf(param0,"[%s-E] %04d EVT_TOO_MUCH_TX%s","GOC",(int)lVar2,"\n");
    iVar1 = driver_get_log_level(iVar1);
    if ((0 < iVar1) && (func_printf_file != (code *)0x0)) {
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
      ptVar3 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar3);
      lVar2 = syscall(0xb2);
      lVar4 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sEVT_TOO_MUCH_TX",local_218,
               tStack_228.tv_usec / 1000,(int)lVar2,(int)lVar4,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    break;
  case 8:
    lVar2 = syscall(0xb2);
    iVar1 = fprintf(param0,"[%s-E] %04d EVT_DUFF_RX_PARAMS%s","GOC",(int)lVar2,"\n");
    iVar1 = driver_get_log_level(iVar1);
    if ((0 < iVar1) && (func_printf_file != (code *)0x0)) {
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
      ptVar3 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar3);
      lVar2 = syscall(0xb2);
      lVar4 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sEVT_DUFF_RX_PARAMS",local_218,
               tStack_228.tv_usec / 1000,(int)lVar2,(int)lVar4,"goc  :");
      (*func_printf_file)(acStack_200);
    }
  }
  return;
}

