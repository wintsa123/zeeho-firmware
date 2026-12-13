// 功能：功能未能确认；可见对 QListData::append、QQuickSpriteEngine::QQuickSpriteEngine 的调用。
// rea decompile_all
// name: FUN_0038c988
// address: 0x38c988
// body: available
// range: 0x38c988-0x38ca5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038c988(QObject *param_1)

{
  undefined8 *puVar1;
  QQuickSpriteEngine *this;
  long lVar2;
  undefined8 uVar3;
  undefined8 *local_10;
  QList aQStack_8 [8];
  
  lVar2 = *(long *)(param_1 + 8);
  if (*(long **)(lVar2 + 0x148) != (long *)0x0) {
    (**(code **)(**(long **)(lVar2 + 0x148) + 0x20))();
  }
  local_10 = &QListData::shared_null;
  if ((uint)QListData::shared_null < 2) {
    uVar3 = *(undefined8 *)(lVar2 + 0x140);
    puVar1 = (undefined8 *)QListData::append();
    *puVar1 = uVar3;
  }
  else {
    puVar1 = (undefined8 *)FUN_00388f04(&local_10,0x7fffffff,1);
    *puVar1 = *(undefined8 *)(lVar2 + 0x140);
  }
  FUN_0038dbbc(aQStack_8,&local_10);
  this = operator_new(0x70);
  QQuickSpriteEngine::QQuickSpriteEngine(this,aQStack_8,param_1);
  *(QQuickSpriteEngine **)(lVar2 + 0x148) = this;
  FUN_00388a04(aQStack_8);
  QQuickSpriteEngine::startAssemblingImage(*(QQuickSpriteEngine **)(lVar2 + 0x148));
  FUN_0038c48c(param_1);
  FUN_00388a04(&local_10);
  return;
}

