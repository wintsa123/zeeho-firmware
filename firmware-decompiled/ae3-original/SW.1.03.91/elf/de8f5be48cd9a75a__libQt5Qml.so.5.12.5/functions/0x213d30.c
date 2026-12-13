// 功能：QJSValue：检查是否具有 OwnProperty。
// rea decompile_all
// name: QJSValue::hasOwnProperty
// address: 0x213d30
// body: available
// range: 0x213d30-0x213e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJSValue::hasOwnProperty(QString const&) const */

bool __thiscall QJSValue::hasOwnProperty(QJSValue *this,QString *param_1)

{
  bool bVar1;
  byte bVar2;
  ExecutionEngine *this_00;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  byte local_10 [8];
  undefined8 *local_8;
  
  this_00 = (ExecutionEngine *)FUN_00212784();
  if (this_00 == (ExecutionEngine *)0x0) {
    bVar1 = false;
  }
  else {
    lVar3 = FUN_00214be4(this);
    puVar7 = *(undefined8 **)(this_00 + 8);
    *(undefined8 **)(this_00 + 8) = puVar7 + 1;
    local_8 = puVar7;
    if ((lVar3 == 0) || (puVar4 = (undefined8 *)FUN_00214b08(), puVar4 == (undefined8 *)0x0)) {
      uVar5 = 0;
    }
    else {
      uVar5 = *puVar4;
    }
    *puVar7 = uVar5;
    lVar3 = FUN_002127a0(&local_8);
    if (lVar3 == 0) {
      bVar1 = false;
    }
    else {
      lVar3 = QV4::ExecutionEngine::newIdentifier(this_00,param_1);
      plVar6 = *(long **)(this_00 + 8);
      *(long **)(this_00 + 8) = plVar6 + 1;
      *plVar6 = lVar3;
      bVar2 = (**(code **)(*(long *)(*(long *)*puVar7 + 0x10) + 0x58))
                        (puVar7,*(undefined8 *)(lVar3 + 0x10),0);
      FUN_001d5fb8(local_10,0xff);
      bVar1 = local_10[0] != bVar2;
    }
    *(undefined8 **)(this_00 + 8) = puVar7;
  }
  return bVar1;
}

