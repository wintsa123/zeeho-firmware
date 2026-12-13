// 功能：功能未能确认；可见对 QSGBatchRenderer::Renderer::registerBatchRoot、memcpy 的调用。
// rea decompile_all
// name: FUN_00268ce0
// address: 0x268ce0
// body: available
// range: 0x268ce0-0x268e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00268ce0(long param_1,Node *param_2)

{
  long lVar1;
  Node *pNVar2;
  long lVar3;
  Node *local_58 [2];
  long local_48 [9];
  
  lVar1 = *(long *)param_2;
  lVar3 = *(long *)(param_2 + 8);
  pNVar2 = *(Node **)(*(long *)(param_1 + 0x48) + (long)*(int *)(param_1 + 0x44) * 8 + -8);
  local_58[0] = param_2;
  if ((pNVar2 != (Node *)0x0) && (0 < *(int *)(param_1 + 0x60))) {
    QSGBatchRenderer::Renderer::registerBatchRoot(*(Renderer **)(param_1 + 0x38),param_2,pNVar2);
  }
  *(undefined8 *)(lVar1 + 0x68) = *(undefined8 *)(param_1 + 0x28);
  *(long *)(param_1 + 0x28) = lVar1;
  FUN_0026beac(param_1 + 0x40,local_58);
  FUN_0024bbe0(local_48,*(long *)(param_1 + 0x58) + (long)*(int *)(param_1 + 0x54) * 0x44 + -0x44,
               *(undefined8 *)(*(long *)(param_1 + 0x10) + (long)*(int *)(param_1 + 0xc) * 8 + -8));
  FUN_0026bfa4(param_1 + 0x50,local_48);
  memcpy((void *)(lVar3 + 0x1c),
         (void *)(*(long *)(param_1 + 0x58) + (long)*(int *)(param_1 + 0x54) * 0x44 + -0x44),0x44);
  *(void **)(lVar1 + 0x60) = (void *)(lVar3 + 0x1c);
  local_48[0] = param_1 + 0x6c;
  FUN_0026bf28(param_1 + 8,local_48);
  for (lVar3 = *(long *)(local_58[0] + 0x18); lVar3 != 0; lVar3 = FUN_0026bcb8(lVar3)) {
    FUN_00268680(param_1,lVar3);
  }
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(lVar1 + 0x68);
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
  return;
}

