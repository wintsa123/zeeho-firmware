// 功能：功能未能确认；可见对 memcmp、syscall 的调用。
// rea decompile_all
// name: psk_auth_elf
// address: 0x1778f0
// body: available
// range: 0x1778f0-0x177bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 psk_auth_elf(undefined8 *param_1,undefined8 *param_2,short *param_3,undefined8 *param_4)

{
  FILE *param0;
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  tm *ptVar4;
  long lVar5;
  timeval tStack_268;
  char local_258 [24];
  undefined8 local_240;
  undefined8 uStack_238;
  ulong local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 local_218;
  short local_210;
  undefined2 local_20e;
  undefined2 local_20c;
  char acStack_208 [516];
  undefined4 local_4;
  
  local_4 = 0;
  uStack_228 = 0;
  local_220 = 0;
  local_240 = *param_1;
  uStack_238 = param_1[1];
  local_230 = (ulong)*(uint *)(param_1 + 2);
  local_218 = *param_2;
  local_20e = (undefined2)((ulong)*param_4 >> 0x20);
  local_20c = (undefined2)((ulong)*param_4 >> 0x30);
  local_210 = *param_3 * 2 + -1;
  FUN_001778b0(&local_240,&local_240,0x1b);
  local_4 = FUN_0017786c(&local_240,0x36);
  uVar2 = *param_4;
  local_240._6_2_ = (undefined2)((ulong)uVar2 >> 0x30);
  local_240._0_6_ = CONCAT24((short)uVar2,(int)uVar2);
  iVar1 = memcmp(&local_240,&local_4,4);
  param0 = _stderr;
  if (iVar1 == 0) {
    lVar3 = syscall(0xb2);
    iVar1 = fprintf(param0,"[%s-E] %04d [stack security]current ic ok\n%s","GOC",(int)lVar3,"");
    iVar1 = driver_get_log_level(iVar1);
    if ((0 < iVar1) && (func_printf_file != (code *)0x0)) {
      memset(acStack_208,0,0x200);
      local_258[0] = '\0';
      local_258[1] = '\0';
      local_258[2] = '\0';
      local_258[3] = '\0';
      local_258[4] = '\0';
      local_258[5] = '\0';
      local_258[6] = '\0';
      local_258[7] = '\0';
      local_258[8] = '\0';
      local_258[9] = '\0';
      local_258[10] = '\0';
      local_258[0xb] = '\0';
      local_258[0xc] = '\0';
      local_258[0xd] = '\0';
      local_258[0xe] = '\0';
      local_258[0xf] = '\0';
      local_258[0x10] = '\0';
      local_258[0x11] = '\0';
      local_258[0x12] = '\0';
      local_258[0x13] = '\0';
      gettimeofday(&tStack_268,(__timezone_ptr_t)0x0);
      ptVar4 = localtime(&tStack_268.tv_sec);
      strftime(local_258,0x14,"%Y-%m-%d %T",ptVar4);
      lVar3 = syscall(0xb2);
      lVar5 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %s[stack security]current ic ok\n",local_258,
               tStack_268.tv_usec / 1000,(int)lVar3,(int)lVar5,"goc  :");
      (*func_printf_file)(acStack_208);
    }
    uVar2 = 1;
  }
  else {
    local_240 = CONCAT62(local_240._2_6_,1);
    lVar3 = syscall(0xb2);
    iVar1 = fprintf(param0,"[%s-E] %04d [stack security]bad buletooth ic\n%s","GOC",(int)lVar3,"");
    iVar1 = driver_get_log_level(iVar1);
    if ((0 < iVar1) && (func_printf_file != (code *)0x0)) {
      memset(acStack_208,0,0x200);
      local_258[0] = '\0';
      local_258[1] = '\0';
      local_258[2] = '\0';
      local_258[3] = '\0';
      local_258[4] = '\0';
      local_258[5] = '\0';
      local_258[6] = '\0';
      local_258[7] = '\0';
      local_258[8] = '\0';
      local_258[9] = '\0';
      local_258[10] = '\0';
      local_258[0xb] = '\0';
      local_258[0xc] = '\0';
      local_258[0xd] = '\0';
      local_258[0xe] = '\0';
      local_258[0xf] = '\0';
      local_258[0x10] = '\0';
      local_258[0x11] = '\0';
      local_258[0x12] = '\0';
      local_258[0x13] = '\0';
      gettimeofday(&tStack_268,(__timezone_ptr_t)0x0);
      ptVar4 = localtime(&tStack_268.tv_sec);
      strftime(local_258,0x14,"%Y-%m-%d %T",ptVar4);
      lVar3 = syscall(0xb2);
      lVar5 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %s[stack security]bad buletooth ic\n",local_258,
               tStack_268.tv_usec / 1000,(int)lVar3,(int)lVar5,"goc  :");
      (*func_printf_file)(acStack_208);
    }
    uVar2 = 0xff;
  }
  return uVar2;
}

