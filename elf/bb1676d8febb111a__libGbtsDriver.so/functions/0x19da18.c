// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_0019da18
// address: 0x19da18
// body: available
// range: 0x19da18-0x19dbdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0019da18(ushort param_1,long param_2,void *param_3)

{
  FILE *param0;
  int iVar1;
  long lVar2;
  tm *__tp;
  long lVar3;
  void *__dest;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  param0 = _stdout;
  lVar2 = syscall(0xb2);
  iVar1 = fprintf(param0,"[%s-D] %04d %s opcode:0x%x cback=%p%s","GOC",(int)lVar2,"xmit_cb",
                  (uint)param_1,param_3,"\n");
  iVar1 = driver_get_log_level(iVar1);
  if ((1 < iVar1) && (func_printf_file != (code *)0x0)) {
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
    __tp = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",__tp);
    lVar2 = syscall(0xb2);
    lVar3 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s%s opcode:0x%x cback=%p",local_218,
             tStack_228.tv_usec / 1000,(int)lVar2,(int)lVar3,"goc  :","xmit_cb",(uint)param_1,
             param_3);
    (*func_printf_file)(acStack_200);
  }
  DAT_004ae5c8 = param_3;
  DAT_004ae5d0 = param_1;
  __dest = (void *)driver_CsrPmemAlloc(*(undefined2 *)(param_2 + 2));
  memcpy(__dest,(void *)(param_2 + 8),(ulong)*(ushort *)(param_2 + 2));
  driver_CsrHciCommandReqSend(*(undefined2 *)(param_2 + 2),__dest);
  return 1;
}

