// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_001c25f4
// address: 0x1c25f4
// body: available
// range: 0x1c25f4-0x1c2703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001c25f4(long param_1)

{
  code *pcVar1;
  char cVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  Object *pOVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 local_8;
  
  plVar3 = *(long **)(*(long *)(param_1 + 0x78) + 0x60);
  if ((plVar3 == (long *)0x0) || (*plVar3 == 0)) {
    uVar4 = FUN_001beef0(*(undefined8 *)(param_1 + 0x10));
    FUN_001c1e2c(*(undefined8 *)(param_1 + 0x78),uVar4);
  }
  lVar9 = *(long *)(param_1 + 0x10);
  puVar5 = *(undefined8 **)(*(long *)(param_1 + 0x78) + 0x60);
  puVar8 = *(undefined8 **)(lVar9 + 8);
  if (puVar5 == (undefined8 *)0x0) {
    local_8 = 0;
  }
  else {
    local_8 = *puVar5;
  }
  *(undefined8 **)(lVar9 + 8) = puVar8 + 1;
  pOVar6 = QV4::Value::as<QV4::Object>((Value *)&local_8);
  if (pOVar6 == (Object *)0x0) {
    *puVar8 = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x1c2670);
    (*pcVar1)();
  }
  plVar3 = *(long **)pOVar6;
  *puVar8 = plVar3;
  lVar10 = **(long **)(*(long *)(*plVar3 + 8) + 0x18);
  uVar4 = *(undefined8 *)(lVar10 + 8);
  lVar7 = FUN_001c2440();
  plVar3 = *(long **)(lVar10 + 8);
  *(long **)(lVar10 + 8) = plVar3 + 1;
  *plVar3 = lVar7;
  *(long *)(lVar7 + 0x18) = param_1;
  lVar7 = *plVar3;
  *(undefined8 *)(lVar10 + 8) = uVar4;
  plVar3 = *(long **)(lVar9 + 8);
  *(long **)(lVar9 + 8) = plVar3 + 1;
  *plVar3 = lVar7;
  cVar2 = FUN_001c05cc(puVar8);
  puVar5 = puVar8;
  if (cVar2 == '\0') {
    puVar5 = (undefined8 *)0x0;
  }
  FUN_001c0794(plVar3,puVar5);
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
  lVar7 = *plVar3;
  *(undefined8 **)(lVar9 + 8) = puVar8;
  return lVar7;
}

