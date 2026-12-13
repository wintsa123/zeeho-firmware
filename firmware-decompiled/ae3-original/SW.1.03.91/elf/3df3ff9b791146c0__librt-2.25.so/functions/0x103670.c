// 功能：功能未能确认；可见对 pthread_attr_init、pthread_attr_setdetachstate 的调用。
// rea decompile_all
// name: FUN_00103670
// address: 0x103670
// body: available
// range: 0x103670-0x10374f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a64b02825ea64ce625ada609c518fa827545952b269e1c1fe72bbee202d02b17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00103670(undefined8 *param_1)

{
  undefined4 uVar1;
  __pid_t _Var2;
  int iVar3;
  int iVar4;
  undefined8 *__arg;
  undefined8 uVar5;
  pthread_attr_t *__attr;
  pthread_t pStack_48;
  pthread_attr_t pStack_40;
  
  if (*(int *)((long)param_1 + 0xc) == 2) {
    __attr = (pthread_attr_t *)param_1[3];
    if (__attr == (pthread_attr_t *)0x0) {
      __attr = &pStack_40;
      pthread_attr_init(__attr);
      pthread_attr_setdetachstate(__attr,1);
    }
    __arg = malloc(0x10);
    iVar3 = -1;
    if (__arg != (undefined8 *)0x0) {
      uVar5 = *param_1;
      *__arg = param_1[2];
      __arg[1] = uVar5;
      iVar4 = pthread_create(&pStack_48,__attr,FUN_00103610,__arg);
      iVar3 = 0;
      if (iVar4 < 0) {
        free(__arg);
        iVar3 = -1;
      }
    }
  }
  else {
    iVar3 = 0;
    if (*(int *)((long)param_1 + 0xc) == 0) {
      uVar1 = *(undefined4 *)(param_1 + 1);
      _Var2 = getpid();
      iVar3 = FUN_00103558(uVar1,*param_1,_Var2);
      iVar3 = iVar3 >> 0x1f;
    }
  }
  return iVar3;
}

