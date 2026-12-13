// 功能：QObjectPrivate：设置 ThreadData_helper。
// rea decompile_all
// name: QObjectPrivate::setThreadData_helper
// address: 0x2e3d3c
// body: available
// range: 0x2e3d3c-0x2e3e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObjectPrivate::setThreadData_helper(QThreadData*, QThreadData*) */

void __thiscall
QObjectPrivate::setThreadData_helper(QObjectPrivate *this,QThreadData *param_1,QThreadData *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  
  lVar8 = *(long *)(this + 8);
  iVar7 = 0;
  for (lVar6 = 0; lVar5 = *(long *)(param_1 + 0x18), (int)lVar6 < *(int *)(lVar5 + 4);
      lVar6 = lVar6 + 1) {
    lVar3 = *(long *)(lVar5 + 0x10) + lVar6 * 0x18;
    lVar1 = lVar5 + lVar3;
    if ((*(long *)(lVar1 + 8) != 0) && (*(long *)(lVar5 + lVar3) == lVar8)) {
      iVar7 = iVar7 + 1;
      FUN_002ccf40(param_2 + 0x18,lVar1);
      *(undefined8 *)(lVar1 + 8) = 0;
    }
  }
  if (iVar7 != 0) {
    lVar6 = FUN_002e98d0(param_2 + 0x48);
    if (lVar6 != 0) {
      param_2[0x71] = (QThreadData)0x0;
      plVar4 = (long *)FUN_002e98d0(param_2 + 0x48);
      (**(code **)(*plVar4 + 0xa8))();
    }
  }
  if (*(long *)(this + 0x50) != 0) {
    *(undefined4 *)(*(long *)(this + 0x50) + 0xc) = 0;
  }
  *(undefined8 *)(this + 0x50) = 0;
  FUN_001a38f4(param_2);
  FUN_001a4130(*(undefined8 *)(this + 0x38));
  *(QThreadData **)(this + 0x38) = param_2;
  for (iVar7 = 0; iVar2 = FUN_001943e0(this + 0x18), iVar7 < iVar2; iVar7 = iVar7 + 1) {
    plVar4 = (long *)FUN_0019a460(this + 0x18,iVar7);
    setThreadData_helper(*(QObjectPrivate **)(*plVar4 + 8),param_1,param_2);
  }
  return;
}

