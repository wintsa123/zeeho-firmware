// 功能：功能未能确认；可见对 driver_get_module、syscall 的调用。
// rea decompile_all
// name: driver_CsrUartDrvInitialise
// address: 0x19aaa4
// body: available
// range: 0x19aaa4-0x19ae0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long driver_CsrUartDrvInitialise
               (undefined8 param_1,undefined4 param_2,undefined4 param_3,char param_4,char param_5,
               char param_6,undefined1 param_7,undefined8 param_8)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int local_240;
  undefined4 local_234 [3];
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  if (param_4 == '\0') {
    uVar8 = 8;
  }
  else {
    uVar8 = 7;
  }
  if (param_5 == '\0') {
    uVar9 = 2;
  }
  else {
    uVar9 = 0;
  }
  if (param_6 == '\0') {
    uVar10 = 2;
  }
  else {
    uVar10 = 1;
  }
  local_234[0] = param_2;
  iVar3 = driver_get_module();
  if (iVar3 == 0x8501) {
    param_7 = 1;
  }
  else {
    iVar3 = driver_get_module();
    if (iVar3 == 0x8701) {
      param_7 = 1;
    }
  }
  pFVar1 = _stdout;
  DAT_0047eb88 = 0xffffffff;
  DAT_0047eb90 = 0xffffffff;
  lVar4 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d uart drvinit%s","gocserial",(int)lVar4,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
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
    ptVar5 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
    _Var2 = tStack_228.tv_usec;
    lVar4 = syscall(0xb2);
    lVar6 = syscall(0xb2);
    local_240 = (int)lVar4;
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %suart drvinit",local_218,_Var2 / 1000,local_240,
             (int)lVar6,"goc  :");
    (*func_printf_file)(acStack_200);
  }
  iVar3 = driver_get_module();
  if ((iVar3 == 0x800f) || (iVar3 = driver_get_module(), iVar3 == 0x8501)) {
    local_234[0] = 1500000;
  }
  lVar4 = CsrUartDrvOpen(param_1,local_234,uVar8,uVar9,uVar10,param_7,param_8);
  pFVar1 = _stdout;
  if (lVar4 != 0) {
    lVar6 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d uart drvinit is null%s","gocserial",(int)lVar6,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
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
      ptVar5 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
      lVar6 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %suart drvinit is null",local_218,
               tStack_228.tv_usec / 1000,(int)lVar6,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    DAT_004ae4f8 = param_3;
  }
  vendor_init();
  return lVar4;
}

