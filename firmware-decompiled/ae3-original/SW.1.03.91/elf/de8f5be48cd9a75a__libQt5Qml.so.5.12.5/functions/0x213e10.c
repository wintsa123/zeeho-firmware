// 功能：QJSValue：设置 Property。
// rea decompile_all
// name: QJSValue::setProperty
// address: 0x213e10
// body: available
// range: 0x213e10-0x213f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJSValue::setProperty(QString const&, QJSValue const&) */

void __thiscall QJSValue::setProperty(QJSValue *this,QString *param_1,QJSValue *param_2)

{
  char cVar1;
  ExecutionEngine *this_00;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  StringOrSymbol *this_01;
  undefined8 *local_40;
  QArrayData *local_38;
  ExecutionEngine *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  this_00 = (ExecutionEngine *)FUN_00212784();
  if (this_00 != (ExecutionEngine *)0x0) {
    uStack_28 = *(undefined8 *)(this_00 + 8);
    local_30 = this_00;
    lVar2 = FUN_00214be4(this);
    puVar5 = *(undefined8 **)(this_00 + 8);
    *(undefined8 **)(this_00 + 8) = puVar5 + 1;
    local_40 = puVar5;
    if ((lVar2 == 0) || (puVar3 = (undefined8 *)FUN_00214b08(), puVar3 == (undefined8 *)0x0)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *puVar3;
    }
    *puVar5 = uVar4;
    lVar2 = FUN_002127a0(&local_40);
    if (lVar2 != 0) {
      cVar1 = FUN_00214d18(this_00,param_2);
      if (cVar1 == '\0') {
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QString::toUtf8_helper(param_1);
        QMessageLogger::warning
                  ((char *)&local_20,
                   "QJSValue::setProperty(%s) failed: cannot set value created in a different engine"
                   ,local_38 + *(long *)(local_38 + 0x10));
        cVar1 = FUN_001b88e8(local_38);
        if (cVar1 == '\0') {
          QArrayData::deallocate(local_38,1,8);
        }
      }
      else {
        uVar4 = QV4::ExecutionEngine::newString(this_00,param_1);
        this_01 = *(StringOrSymbol **)(local_30 + 8);
        *(StringOrSymbol **)(local_30 + 8) = this_01 + 8;
        *(undefined8 *)this_01 = uVar4;
        local_20 = FUN_00214c4c(this_00,param_2);
        FUN_00214bc4(&local_38,&local_30,&local_20);
        uVar4 = QV4::StringOrSymbol::toPropertyKey(this_01);
        (**(code **)(*(long *)(*(long *)*puVar5 + 0x10) + 0x40))(puVar5,uVar4,local_38,puVar5);
        if (this_00[0x10] != (ExecutionEngine)0x0) {
          QV4::ExecutionEngine::catchException(this_00,(QVector *)0x0);
        }
      }
    }
    *(undefined8 *)(local_30 + 8) = uStack_28;
  }
  return;
}

