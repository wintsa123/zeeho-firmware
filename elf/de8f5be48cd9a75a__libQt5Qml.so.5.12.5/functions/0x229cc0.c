// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::Value::toQString 的调用。
// rea decompile_all
// name: FUN_00229cc0
// address: 0x229cc0
// body: available
// range: 0x229cc0-0x229eef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00229cc0(undefined8 *param_1,long param_2)

{
  QString **ppQVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  QString *pQVar7;
  ExecutionEngine *this;
  undefined8 *puVar8;
  undefined8 *local_50;
  QString **local_48;
  undefined8 *local_40;
  undefined8 *puStack_38;
  undefined4 local_30 [2];
  char *local_28;
  QString *local_20;
  undefined4 *local_18;
  QString **local_10;
  QString *local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  cVar2 = FUN_00212538(param_2);
  if ((cVar2 == '\0') || (param_2 == 0)) {
    uVar3 = QV4::ExecutionEngine::throwTypeError(this);
    return uVar3;
  }
  uVar3 = *(undefined8 *)(this + 8);
  lVar4 = FUN_0021655c(param_2,*(long *)(this + 0x420) + 0xe0,0,0);
  plVar5 = *(long **)(this + 8);
  *(long **)(this + 8) = plVar5 + 1;
  *plVar5 = lVar4;
  local_50 = &QArrayData::shared_null;
  if (lVar4 == 0) {
    local_10 = (QString **)&QArrayData::shared_null;
    local_50 = (undefined8 *)&DAT_0038ad48;
  }
  else {
    QV4::Value::toQString();
    puVar8 = local_50;
    local_50 = local_10;
    local_10 = (QString **)puVar8;
  }
  FUN_001be5ec((QString *)&local_10);
  local_10 = (QString **)&DAT_0038ad70;
  uVar6 = QV4::ExecutionEngine::newString(this,(QString *)&local_10);
  puVar8 = *(undefined8 **)(this + 8);
  *(undefined8 **)(this + 8) = puVar8 + 1;
  *puVar8 = uVar6;
  FUN_001be5ec((QString *)&local_10);
  cVar2 = FUN_001c05cc(puVar8);
  if (cVar2 == '\0') {
    puVar8 = (undefined8 *)0x0;
  }
  lVar4 = FUN_0021655c(param_2,puVar8,0,0);
  plVar5 = *(long **)(this + 8);
  *(long **)(this + 8) = plVar5 + 1;
  *plVar5 = lVar4;
  local_48 = (QString **)&QArrayData::shared_null;
  if (lVar4 != 0) {
    QV4::Value::toQString();
    ppQVar1 = local_48;
    local_48 = local_10;
    local_10 = ppQVar1;
    FUN_001be5ec((QString *)&local_10);
  }
  local_40 = &QArrayData::shared_null;
  if (*(int *)((long)local_50 + 4) == 0) {
    pQVar7 = (QString *)&local_48;
  }
  else {
    if (*(int *)((long)local_48 + 4) != 0) {
      local_30[0] = 2;
      local_28 = ": ";
      local_18 = local_30;
      local_10 = &local_20;
      local_20 = (QString *)&local_50;
      local_8 = (QString *)&local_48;
      FUN_0022a874(&puStack_38,(QString *)&local_10);
      puVar8 = local_40;
      local_40 = puStack_38;
      puStack_38 = puVar8;
      FUN_001be5ec(&puStack_38);
      goto LAB_00229e40;
    }
    pQVar7 = (QString *)&local_50;
  }
  QString::operator=((QString *)&local_40,pQVar7);
LAB_00229e40:
  uVar6 = QV4::ExecutionEngine::newString(this,(QString *)&local_40);
  FUN_001be5ec((QString *)&local_40);
  FUN_001be5ec((QString *)&local_48);
  FUN_001be5ec((QString *)&local_50);
  *(undefined8 *)(this + 8) = uVar3;
  return uVar6;
}

