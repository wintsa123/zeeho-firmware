// 功能：功能未能确认；可见对 QV4::Value::toQString、QMimeData::data 的调用。
// rea decompile_all
// name: FUN_0033b234
// address: 0x33b234
// body: available
// range: 0x33b234-0x33b2eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033b234(long param_1,long *param_2)

{
  undefined8 uVar1;
  int iVar2;
  QByteArray *pQVar3;
  undefined8 *puVar4;
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  iVar2 = (int)*(undefined8 *)(*param_2 + 0x28);
  if (iVar2 == 0) {
    return;
  }
  pQVar3 = (QByteArray *)param_2[2];
  puVar4 = *(undefined8 **)(pQVar3 + 8);
  if (iVar2 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined8 *)(*param_2 + 0x30);
  }
  *(undefined8 **)(pQVar3 + 8) = puVar4 + 1;
  *puVar4 = uVar1;
  QV4::Value::toQString();
  QMimeData::data(*(QString **)(*(long *)(param_1 + 0x18) + 0x40));
  uVar1 = QV4::ExecutionEngine::newArrayBuffer(pQVar3);
  *(undefined8 *)param_2[1] = uVar1;
  FUN_0021778c(auStack_8);
  FUN_0021a56c(auStack_10);
  *(undefined8 **)(pQVar3 + 8) = puVar4;
  return;
}

