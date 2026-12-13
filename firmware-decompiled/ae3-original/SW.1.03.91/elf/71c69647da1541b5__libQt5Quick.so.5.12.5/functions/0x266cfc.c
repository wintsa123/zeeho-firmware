// 功能：功能未能确认；可见对 QSGBatchRenderer::Renderer::batchRootInfo、memcpy 的调用。
// rea decompile_all
// name: FUN_00266cfc
// address: 0x266cfc
// body: available
// range: 0x266cfc-0x266e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00266cfc(long param_1,Node *param_2,Node *param_3,undefined8 param_4)

{
  long *plVar1;
  Node *pNVar2;
  undefined1 auStack_a0 [80];
  long local_50;
  QMatrix4x4 aQStack_48 [72];
  
  plVar1 = (long *)QSGBatchRenderer::Renderer::batchRootInfo(*(Renderer **)(param_1 + 0x38),param_2)
  ;
  FUN_0024cc70(aQStack_48);
  for (pNVar2 = param_2; pNVar2 != param_3; pNVar2 = *(Node **)(pNVar2 + 0x10)) {
    if (*(int *)(*(long *)pNVar2 + 0x10) == 2) {
      FUN_0024bbe0(auStack_a0,*(long *)pNVar2 + 0x50,aQStack_48);
      memcpy(aQStack_48,auStack_a0,0x44);
    }
  }
  FUN_0024bbe0(auStack_a0,param_4,aQStack_48);
  memcpy(aQStack_48,auStack_a0,0x44);
  if (*(int *)(*(QSGTransformNode **)param_2 + 0x10) == 3) {
    memcpy((void *)((long)plVar1 + 0x1c),aQStack_48,0x44);
  }
  else {
    QSGTransformNode::setCombinedMatrix(*(QSGTransformNode **)param_2,aQStack_48);
  }
  FUN_0026be80(&local_50,plVar1);
  while (local_50 != *plVar1) {
    FUN_00266cfc(param_1,*(undefined8 *)(local_50 + 0x10),param_2,aQStack_48);
    FUN_0026c5c4(&local_50);
  }
  return;
}

