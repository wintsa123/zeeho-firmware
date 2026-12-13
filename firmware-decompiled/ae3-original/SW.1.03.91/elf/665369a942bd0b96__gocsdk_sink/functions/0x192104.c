// 功能：功能未能确认；可见对 __gnu_profile::__get__S_max_stack_depth、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00192104
// address: 0x192104
// body: available
// range: 0x192104-0x19220b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00192104(void)

{
  int iVar1;
  undefined8 *__src;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar5 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
  if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
      __src = (undefined8 *)0x0;
    }
    else {
      if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
        std::__throw_bad_alloc();
      }
      __src = operator_new(uVar5 << 3);
    }
    puVar2 = __src;
    for (uVar4 = uVar5; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    iVar1 = backtrace(__src,uVar5 & 0xffffffff);
    puVar2 = operator_new(0x18);
    uVar5 = (ulong)iVar1;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    if (uVar5 == 0) {
      puVar3 = (undefined8 *)0x0;
    }
    else {
      if (0x1fffffffffffffff < uVar5) {
        std::__throw_bad_alloc();
      }
      puVar3 = operator_new(uVar5 << 3);
    }
    *puVar2 = puVar3;
    puVar2[1] = puVar3;
    puVar2[2] = puVar3 + uVar5;
    for (uVar4 = uVar5; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    puVar2[1] = puVar2[2];
    memcpy((void *)*puVar2,__src,uVar5 << 3);
    if (__src != (undefined8 *)0x0) {
      operator_delete(__src);
    }
  }
  return puVar2;
}

