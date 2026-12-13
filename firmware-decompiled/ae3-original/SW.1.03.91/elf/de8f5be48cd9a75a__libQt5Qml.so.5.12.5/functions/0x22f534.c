// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newObject 的调用。
// rea decompile_all
// name: FUN_0022f534
// address: 0x22f534
// body: available
// range: 0x22f534-0x22f687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0022f534(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  Object *pOVar2;
  ExecutionEngine *this;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *local_10;
  undefined8 local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  uVar6 = *(undefined8 *)(this + 8);
  lVar3 = **(long **)(this + 0x18);
  uVar7 = *(undefined8 *)(lVar3 + 8);
  lVar1 = FUN_0022f87c();
  plVar4 = *(long **)(lVar3 + 8);
  *(long **)(lVar3 + 8) = plVar4 + 1;
  *plVar4 = lVar1;
  FUN_0022c55c(lVar1,param_1,param_2,param_4);
  lVar1 = *plVar4;
  *(undefined8 *)(lVar3 + 8) = uVar7;
  plVar4 = *(long **)(this + 8);
  *(long **)(this + 8) = plVar4 + 1;
  *plVar4 = lVar1;
  *(undefined8 *)(lVar1 + 0x40) = *param_3;
  uVar7 = QV4::ExecutionEngine::newObject(this);
  puVar5 = *(undefined8 **)(this + 8);
  *(undefined8 **)(this + 8) = puVar5 + 1;
  *puVar5 = uVar7;
  FUN_001c0794(puVar5,*(long *)(this + 0x408) + 0x68);
  FUN_002235c4(plVar4,*(long *)(this + 0x420) + 0x68,puVar5,0xfffffff2);
  local_8 = FUN_0021655c(*(long *)(this + 0x408) + 0x180,*(long *)(this + 0x420) + 0x68,0,0);
  puVar5 = *(undefined8 **)(this + 8);
  *(undefined8 **)(this + 8) = puVar5 + 1;
  local_10 = puVar5;
  pOVar2 = QV4::Value::as<QV4::Object>((Value *)&local_8);
  if (pOVar2 == (Object *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined8 *)pOVar2;
  }
  *puVar5 = uVar7;
  uVar7 = FUN_002127a0(&local_10);
  FUN_001c0794(plVar4,uVar7);
  lVar1 = *plVar4;
  *(undefined8 *)(this + 8) = uVar6;
  return lVar1;
}

