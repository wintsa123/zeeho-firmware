// 功能：功能未能确认；通过 *plVar2 + 0x80 处的函数指针间接调用。
// rea decompile_all
// name: QObjectPrivate::_q_reregisterTimers
// address: 0x2e3c9c
// body: available
// range: 0x2e3c9c-0x2e3d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e3d28 to 0x18a0e0 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObjectPrivate::_q_reregisterTimers(void*) */

void __thiscall QObjectPrivate::_q_reregisterTimers(QObjectPrivate *this,void *param_1)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = *(undefined8 *)(this + 8);
  plVar2 = (long *)FUN_002e98d0(*(long *)(this + 0x38) + 0x48);
  for (iVar5 = 0; iVar1 = FUN_001943e0(param_1), iVar5 < iVar1; iVar5 = iVar5 + 1) {
    puVar3 = (undefined8 *)FUN_0019a460(param_1,iVar5);
    puVar4 = (undefined4 *)*puVar3;
    (**(code **)(*plVar2 + 0x80))(plVar2,*puVar4,puVar4[1],puVar4[2],uVar6);
  }
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_002e9784(param_1);
  operator_delete(param_1);
  return;
}

