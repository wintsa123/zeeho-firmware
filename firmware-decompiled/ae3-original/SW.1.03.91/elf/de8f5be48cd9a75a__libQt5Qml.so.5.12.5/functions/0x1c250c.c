// 功能：功能未能确认；可见将 param_1 写入 lVar3 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_001c250c
// address: 0x1c250c
// body: available
// range: 0x1c250c-0x1c25f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001c250c(long param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  Object *pOVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 local_8;
  
  lVar2 = FUN_001beef0(*(undefined8 *)(param_1 + 0x10));
  lVar6 = *(long *)(param_1 + 0x10);
  uVar9 = *(undefined8 *)(lVar6 + 8);
  lVar7 = **(long **)(lVar6 + 0x18);
  uVar10 = *(undefined8 *)(lVar7 + 8);
  lVar3 = FUN_001c2440();
  plVar5 = *(long **)(lVar7 + 8);
  *(long **)(lVar7 + 8) = plVar5 + 1;
  *plVar5 = lVar3;
  *(long *)(lVar3 + 0x18) = param_1;
  lVar3 = *plVar5;
  *(undefined8 *)(lVar7 + 8) = uVar10;
  plVar5 = *(long **)(lVar6 + 8);
  *(long **)(lVar6 + 8) = plVar5 + 1;
  *plVar5 = lVar3;
  if (*(undefined8 **)(lVar2 + 0x10) == (undefined8 *)0x0) {
    local_8 = 0;
  }
  else {
    local_8 = **(undefined8 **)(lVar2 + 0x10);
  }
  puVar8 = *(undefined8 **)(lVar6 + 8);
  *(undefined8 **)(lVar6 + 8) = puVar8 + 1;
  pOVar4 = QV4::Value::as<QV4::Object>((Value *)&local_8);
  if (pOVar4 == (Object *)0x0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined8 *)pOVar4;
  }
  *puVar8 = uVar10;
  cVar1 = FUN_001c05cc(puVar8);
  if (cVar1 == '\0') {
    puVar8 = (undefined8 *)0x0;
  }
  FUN_001c0794(plVar5,puVar8);
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
  lVar2 = *plVar5;
  *(undefined8 *)(lVar6 + 8) = uVar9;
  return lVar2;
}

