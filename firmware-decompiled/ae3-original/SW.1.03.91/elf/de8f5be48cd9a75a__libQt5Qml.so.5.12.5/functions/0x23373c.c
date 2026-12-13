// 功能：功能未能确认；可见对 QJsonObject::QJsonObject、QV4::ObjectIterator::nextPropertyNameAsString 的调用。
// rea decompile_all
// name: FUN_0023373c
// address: 0x23373c
// body: available
// range: 0x23373c-0x2338ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QJsonObject * FUN_0023373c(QJsonObject *param_1,Value *param_2,long *param_3)

{
  Value *pVVar1;
  FunctionObject *pFVar2;
  long *plVar3;
  ulong uVar4;
  ulong *local_60;
  Value *local_58;
  QJsonValue aQStack_50 [8];
  long local_48;
  undefined8 local_40;
  Value *local_38 [3];
  Value *local_20 [4];
  
  QJsonObject::QJsonObject(param_1);
  if ((param_2 != (Value *)0x0) &&
     (pFVar2 = QV4::Value::as<QV4::FunctionObject>(param_2), pFVar2 == (FunctionObject *)0x0)) {
    local_48 = *(long *)(**(long **)param_2 + 8);
    local_40 = *(undefined8 *)(local_48 + 8);
    local_20[0] = param_2;
    plVar3 = (long *)FUN_002340bc(param_3,(ObjectIterator *)local_20,0);
    if (*plVar3 == *param_3) {
      local_20[0] = param_2;
      FUN_00233368(param_3,(ObjectIterator *)local_20);
      FUN_002338cc((ObjectIterator *)local_20,&local_48,param_2,1);
      FUN_00223574(&local_60,&local_48);
      FUN_00223574(&local_58,&local_48);
      while( true ) {
        uVar4 = QV4::ObjectIterator::nextPropertyNameAsString((ObjectIterator *)local_20,local_58);
        *local_60 = uVar4;
        if (uVar4 >> 0x20 == 0x28000) break;
        QV4::Value::toQStringNoThrow();
        pVVar1 = local_58;
        pFVar2 = QV4::Value::as<QV4::FunctionObject>(local_58);
        if (pFVar2 == (FunctionObject *)0x0) {
          FUN_0023355c((QJsonValue *)local_38,pVVar1,param_3);
          QJsonObject::insert((QString *)param_1,aQStack_50);
          QJsonValue::~QJsonValue((QJsonValue *)local_38);
        }
        FUN_001be5ec(aQStack_50);
      }
      local_38[0] = param_2;
      FUN_002340fc(param_3);
      FUN_00233948((ObjectIterator *)local_20);
    }
    *(undefined8 *)(local_48 + 8) = local_40;
  }
  return param_1;
}

