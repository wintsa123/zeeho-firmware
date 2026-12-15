// 功能：功能未能确认；可见对 QV4::QObjectWrapper::virtualGet、QQmlListModel::data 的调用。
// rea decompile_all
// name: FUN_00340f58
// address: 0x340f58
// body: available
// range: 0x340f58-0x3410eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00340f58(long *param_1,ulong param_2,undefined8 param_3,undefined1 *param_4)

{
  char cVar1;
  undefined8 uVar2;
  String *pSVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *local_18;
  ulong auStack_10 [2];
  
  cVar1 = FUN_0023d848();
  if (cVar1 == '\0') {
    uVar2 = QV4::QObjectWrapper::virtualGet(param_1,param_2,param_3,param_4);
  }
  else {
    lVar7 = *(long *)(*(long *)*param_1 + 8);
    puVar6 = *(undefined8 **)(lVar7 + 8);
    auStack_10[0] = param_2;
    if (param_2 >> 0x31 != 0) {
      auStack_10[0] = 0;
    }
    *(undefined8 **)(lVar7 + 8) = puVar6 + 1;
    local_18 = puVar6;
    pSVar3 = QV4::Value::as<QV4::String>((Value *)auStack_10);
    if (pSVar3 == (String *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined8 *)pSVar3;
    }
    *puVar6 = uVar2;
    uVar2 = FUN_001d62f8(&local_18);
    lVar4 = FUN_0033fcc0(*(undefined8 *)(*(long *)(*(long *)(*param_1 + 0x28) + 0x38) + 0x10),uVar2)
    ;
    if (lVar4 == 0) {
      uVar2 = QV4::QObjectWrapper::virtualGet(param_1,param_2,param_3,param_4);
    }
    else {
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = 1;
      }
      lVar5 = *(long *)(*(long *)(*(long *)*param_1 + 8) + 0x3f8);
      if ((((lVar5 != 0) && (lVar5 = *(long *)(lVar5 + 8), lVar5 != 0)) &&
          (lVar5 = *(long *)(lVar5 + 8), lVar5 != 0)) &&
         (lVar5 = *(long *)(lVar5 + 0x78), lVar5 != 0)) {
        uVar2 = FUN_0032eaa4(param_1);
        FUN_0030e10c(lVar5,uVar2,0xffffffff,*(undefined4 *)(lVar4 + 0x14),0);
      }
      QQmlListModel::data((int)*(undefined8 *)(*param_1 + 0x28),
                          *(int *)(*(long *)(*param_1 + 0x30) + 0x50));
      uVar2 = QV4::ExecutionEngine::fromVariant
                        (*(ExecutionEngine **)(*(long *)*param_1 + 8),(QVariant *)auStack_10);
      QVariant::~QVariant((QVariant *)auStack_10);
    }
    *(undefined8 **)(lVar7 + 8) = puVar6;
  }
  return uVar2;
}

