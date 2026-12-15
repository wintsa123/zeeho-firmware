// 功能：功能未能确认；通过 *plVar2 + 0x20 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0017e300
// address: 0x17e300
// body: available
// range: 0x17e300-0x17e53f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17e53c to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0017e300(undefined4 param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  
  lVar1 = ___stack_chk_guard;
  plVar2 = (long *)FUN_0018c0ac(0);
  (**(code **)(*plVar2 + 0x20))(plVar2,param_1,param_1,param_1,0,0,0);
  puVar3 = (undefined8 *)(**(code **)(*plVar2 + 0x110))(plVar2);
  (**(code **)*puVar3)(puVar3,0);
  puVar3 = (undefined8 *)(**(code **)(*plVar2 + 0x108))(plVar2);
  (**(code **)*puVar3)(puVar3,1);
  plVar4 = (long *)(**(code **)(*plVar2 + 0xf0))(plVar2);
  (**(code **)(*plVar4 + 0x48))(plVar4,0);
  plVar4 = (long *)(**(code **)(*plVar2 + 0xf0))(plVar2);
  (**(code **)(*plVar4 + 0x10))(plVar4,0);
  plVar4 = (long *)(**(code **)(*plVar2 + 0xf0))(plVar2);
  (**(code **)(*plVar4 + 0x30))(plVar4,2);
  puVar3 = (undefined8 *)(**(code **)(*plVar2 + 0xf0))(plVar2);
  (**(code **)*puVar3)(puVar3,1);
  plVar4 = (long *)(**(code **)(*plVar2 + 0x118))(plVar2);
  (**(code **)(*plVar4 + 0x10))(plVar4,3);
  puVar3 = (undefined8 *)(**(code **)(*plVar2 + 0x118))(plVar2);
  (**(code **)*puVar3)(puVar3,1);
  plVar4 = (long *)(**(code **)(*plVar2 + 0x100))(plVar2);
  (**(code **)(*plVar4 + 0x60))(plVar4,0,0xff);
  plVar4 = (long *)(**(code **)(*plVar2 + 0x100))(plVar2);
  (**(code **)(*plVar4 + 0x20))(plVar4,1);
  plVar4 = (long *)(**(code **)(*plVar2 + 0x100))(plVar2);
  (**(code **)(*plVar4 + 0x30))(plVar4,3);
  plVar4 = (long *)(**(code **)(*plVar2 + 0x100))(plVar2);
  (**(code **)(*plVar4 + 0x40))(plVar4,8);
  plVar4 = (long *)(**(code **)(*plVar2 + 0x100))(plVar2);
  (**(code **)(*plVar4 + 0x50))(plVar4,0);
  puVar3 = (undefined8 *)(**(code **)(*plVar2 + 0x100))(plVar2);
  (**(code **)*puVar3)(puVar3,1);
  if (lVar1 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar2);
  }
  return;
}

