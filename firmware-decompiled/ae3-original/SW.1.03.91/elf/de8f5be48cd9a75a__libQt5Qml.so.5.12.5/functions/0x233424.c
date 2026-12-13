// 功能：功能未能确认；可见对 QJsonArray::QJsonArray、QJsonArray::append 的调用。
// rea decompile_all
// name: FUN_00233424
// address: 0x233424
// body: available
// range: 0x233424-0x23355b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QJsonArray * FUN_00233424(QJsonArray *param_1,undefined8 *param_2,long *param_3)

{
  Value *pVVar1;
  uint uVar2;
  long *plVar3;
  undefined8 uVar4;
  FunctionObject *pFVar5;
  uint uVar6;
  Value *local_30;
  long local_28;
  undefined8 local_20;
  undefined8 *local_18 [3];
  
  QJsonArray::QJsonArray(param_1);
  if (param_2 != (undefined8 *)0x0) {
    local_28 = *(long *)(*(long *)*param_2 + 8);
    local_20 = *(undefined8 *)(local_28 + 8);
    local_18[0] = param_2;
    plVar3 = (long *)FUN_002340bc(param_3,(QJsonValue *)local_18,0);
    if (*plVar3 == *param_3) {
      local_18[0] = param_2;
      FUN_00233368(param_3,(QJsonValue *)local_18);
      FUN_00223574(&local_30,&local_28);
      uVar2 = FUN_0021e234(param_2);
      for (uVar6 = 0; uVar6 < uVar2; uVar6 = uVar6 + 1) {
        uVar4 = FUN_0022361c(param_2,uVar6,0,0);
        pVVar1 = local_30;
        *(undefined8 *)local_30 = uVar4;
        pFVar5 = QV4::Value::as<QV4::FunctionObject>(local_30);
        if (pFVar5 != (FunctionObject *)0x0) {
          *(undefined8 *)pVVar1 = 0x2800000000000;
        }
        FUN_0023355c((QJsonValue *)local_18,pVVar1,param_3);
        QJsonArray::append((QJsonValue *)param_1);
        QJsonValue::~QJsonValue((QJsonValue *)local_18);
      }
      local_18[0] = param_2;
      FUN_002340fc(param_3,(QJsonValue *)local_18);
    }
    *(undefined8 *)(local_28 + 8) = local_20;
  }
  return param_1;
}

