// 功能：功能未能确认；可见对 QQmlProperty::QQmlProperty、QQmlProperty 的调用。
// rea decompile_all
// name: FUN_0033520c
// address: 0x33520c
// body: available
// range: 0x33520c-0x33578f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0033520c(undefined8 param_1,QObject *param_2)

{
  undefined8 uVar1;
  QQmlContext *pQVar2;
  long lVar3;
  QObject *pQVar4;
  long lVar5;
  long lVar6;
  QString aQStack_68 [8];
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  QObject *local_18;
  
  lVar6 = *(long *)(param_2 + 8);
  uVar1 = FUN_00335e30(lVar6 + 0xb8,0);
  uVar1 = FUN_00335e90(lVar6 + 0xb0,uVar1);
  uVar1 = FUN_00335e90(lVar6 + 0xa8,uVar1);
  uVar1 = FUN_00335e90(lVar6 + 0xa0,uVar1);
  uVar1 = FUN_00335e90(lVar6 + 0x98,uVar1);
  uVar1 = FUN_00335e90(lVar6 + 0x90,uVar1);
  FUN_00335e90(lVar6 + 0x88,uVar1);
  pQVar4 = *(QObject **)(lVar6 + 0x78);
  FUN_0024686c((QQuickStateAction *)&local_58,"anchors.left");
  FUN_0024b774(aQStack_68,local_58,uStack_50);
  QQmlProperty::QQmlProperty((QQmlProperty *)&local_60,pQVar4,aQStack_68);
  QQmlProperty::operator=((QQmlProperty *)(lVar6 + 0x200),(QQmlProperty *)&local_60);
  QQmlProperty::~QQmlProperty((QQmlProperty *)&local_60);
  FUN_0021a56c(aQStack_68);
  pQVar4 = *(QObject **)(lVar6 + 0x78);
  FUN_0024686c((QQuickStateAction *)&local_58,"anchors.right");
  FUN_0024b774(aQStack_68,local_58,uStack_50);
  QQmlProperty::QQmlProperty((QQmlProperty *)&local_60,pQVar4,aQStack_68);
  QQmlProperty::operator=((QQmlProperty *)(lVar6 + 0x208),(QQmlProperty *)&local_60);
  QQmlProperty::~QQmlProperty((QQmlProperty *)&local_60);
  FUN_0021a56c(aQStack_68);
  pQVar4 = *(QObject **)(lVar6 + 0x78);
  FUN_0024686c((QQuickStateAction *)&local_58,"anchors.horizontalCenter");
  FUN_0024b774(aQStack_68,local_58,uStack_50);
  QQmlProperty::QQmlProperty((QQmlProperty *)&local_60,pQVar4,aQStack_68);
  QQmlProperty::operator=((QQmlProperty *)(lVar6 + 0x210),(QQmlProperty *)&local_60);
  QQmlProperty::~QQmlProperty((QQmlProperty *)&local_60);
  FUN_0021a56c(aQStack_68);
  pQVar4 = *(QObject **)(lVar6 + 0x78);
  FUN_0024686c((QQuickStateAction *)&local_58,"anchors.top");
  FUN_0024b774(aQStack_68,local_58,uStack_50);
  QQmlProperty::QQmlProperty((QQmlProperty *)&local_60,pQVar4,aQStack_68);
  QQmlProperty::operator=((QQmlProperty *)(lVar6 + 0x218),(QQmlProperty *)&local_60);
  QQmlProperty::~QQmlProperty((QQmlProperty *)&local_60);
  FUN_0021a56c(aQStack_68);
  pQVar4 = *(QObject **)(lVar6 + 0x78);
  FUN_0024686c((QQuickStateAction *)&local_58,"anchors.bottom");
  FUN_0024b774(aQStack_68,local_58,uStack_50);
  QQmlProperty::QQmlProperty((QQmlProperty *)&local_60,pQVar4,aQStack_68);
  QQmlProperty::operator=((QQmlProperty *)(lVar6 + 0x220),(QQmlProperty *)&local_60);
  QQmlProperty::~QQmlProperty((QQmlProperty *)&local_60);
  FUN_0021a56c(aQStack_68);
  pQVar4 = *(QObject **)(lVar6 + 0x78);
  FUN_0024686c((QQuickStateAction *)&local_58,"anchors.verticalCenter");
  FUN_0024b774(aQStack_68,local_58,uStack_50);
  QQmlProperty::QQmlProperty((QQmlProperty *)&local_60,pQVar4,aQStack_68);
  QQmlProperty::operator=((QQmlProperty *)(lVar6 + 0x228),(QQmlProperty *)&local_60);
  QQmlProperty::~QQmlProperty((QQmlProperty *)&local_60);
  FUN_0021a56c(aQStack_68);
  pQVar4 = *(QObject **)(lVar6 + 0x78);
  FUN_0024686c((QQuickStateAction *)&local_58,"anchors.baseline");
  FUN_0024b774(aQStack_68,local_58,uStack_50);
  QQmlProperty::QQmlProperty((QQmlProperty *)&local_60,pQVar4,aQStack_68);
  QQmlProperty::operator=((QQmlProperty *)(lVar6 + 0x230),(QQmlProperty *)&local_60);
  QQmlProperty::~QQmlProperty((QQmlProperty *)&local_60);
  FUN_0021a56c(aQStack_68);
  lVar3 = *(long *)(*(long *)(lVar6 + 0x80) + 8);
  if ((*(uint *)(lVar3 + 0x70) & 1) != 0) {
    pQVar4 = *(QObject **)(lVar6 + 0x78);
    lVar5 = *(long *)(lVar6 + 0x200);
    pQVar2 = (QQmlContext *)QtQml::qmlContext(param_2);
    uVar1 = QQmlBinding::create((QQmlPropertyData *)(lVar5 + 0x38),
                                (QQmlScriptString *)(lVar3 + 0x78),pQVar4,pQVar2);
    FUN_00335e30(lVar6 + 0x88,uVar1);
    QQmlBinding::setTarget(*(QQmlProperty **)(lVar6 + 0x88));
  }
  lVar3 = *(long *)(*(long *)(lVar6 + 0x80) + 8);
  if ((*(uint *)(lVar3 + 0x70) >> 1 & 1) != 0) {
    pQVar4 = *(QObject **)(lVar6 + 0x78);
    lVar5 = *(long *)(lVar6 + 0x208);
    pQVar2 = (QQmlContext *)QtQml::qmlContext(param_2);
    uVar1 = QQmlBinding::create((QQmlPropertyData *)(lVar5 + 0x38),
                                (QQmlScriptString *)(lVar3 + 0x80),pQVar4,pQVar2);
    FUN_00335e30(lVar6 + 0x90,uVar1);
    QQmlBinding::setTarget(*(QQmlProperty **)(lVar6 + 0x90));
  }
  lVar3 = *(long *)(*(long *)(lVar6 + 0x80) + 8);
  if ((*(uint *)(lVar3 + 0x70) >> 4 & 1) != 0) {
    pQVar4 = *(QObject **)(lVar6 + 0x78);
    lVar5 = *(long *)(lVar6 + 0x210);
    pQVar2 = (QQmlContext *)QtQml::qmlContext(param_2);
    uVar1 = QQmlBinding::create((QQmlPropertyData *)(lVar5 + 0x38),
                                (QQmlScriptString *)(lVar3 + 0x98),pQVar4,pQVar2);
    FUN_00335e30(lVar6 + 0x98,uVar1);
    QQmlBinding::setTarget(*(QQmlProperty **)(lVar6 + 0x98));
  }
  lVar3 = *(long *)(*(long *)(lVar6 + 0x80) + 8);
  if ((*(uint *)(lVar3 + 0x70) >> 2 & 1) != 0) {
    pQVar4 = *(QObject **)(lVar6 + 0x78);
    lVar5 = *(long *)(lVar6 + 0x218);
    pQVar2 = (QQmlContext *)QtQml::qmlContext(param_2);
    uVar1 = QQmlBinding::create((QQmlPropertyData *)(lVar5 + 0x38),
                                (QQmlScriptString *)(lVar3 + 0x88),pQVar4,pQVar2);
    FUN_00335e30(lVar6 + 0xa0,uVar1);
    QQmlBinding::setTarget(*(QQmlProperty **)(lVar6 + 0xa0));
  }
  lVar3 = *(long *)(*(long *)(lVar6 + 0x80) + 8);
  if ((*(uint *)(lVar3 + 0x70) >> 3 & 1) != 0) {
    pQVar4 = *(QObject **)(lVar6 + 0x78);
    lVar5 = *(long *)(lVar6 + 0x220);
    pQVar2 = (QQmlContext *)QtQml::qmlContext(param_2);
    uVar1 = QQmlBinding::create((QQmlPropertyData *)(lVar5 + 0x38),
                                (QQmlScriptString *)(lVar3 + 0x90),pQVar4,pQVar2);
    FUN_00335e30(lVar6 + 0xa8,uVar1);
    QQmlBinding::setTarget(*(QQmlProperty **)(lVar6 + 0xa8));
  }
  lVar3 = *(long *)(*(long *)(lVar6 + 0x80) + 8);
  if ((*(uint *)(lVar3 + 0x70) >> 5 & 1) != 0) {
    pQVar4 = *(QObject **)(lVar6 + 0x78);
    lVar5 = *(long *)(lVar6 + 0x228);
    pQVar2 = (QQmlContext *)QtQml::qmlContext(param_2);
    uVar1 = QQmlBinding::create((QQmlPropertyData *)(lVar5 + 0x38),
                                (QQmlScriptString *)(lVar3 + 0xa0),pQVar4,pQVar2);
    FUN_00335e30(lVar6 + 0xb0,uVar1);
    QQmlBinding::setTarget(*(QQmlProperty **)(lVar6 + 0xb0));
  }
  lVar3 = *(long *)(*(long *)(lVar6 + 0x80) + 8);
  if ((*(uint *)(lVar3 + 0x70) >> 6 & 1) != 0) {
    pQVar4 = *(QObject **)(lVar6 + 0x78);
    lVar5 = *(long *)(lVar6 + 0x230);
    pQVar2 = (QQmlContext *)QtQml::qmlContext(param_2);
    uVar1 = QQmlBinding::create((QQmlPropertyData *)(lVar5 + 0x38),
                                (QQmlScriptString *)(lVar3 + 0xa8),pQVar4,pQVar2);
    FUN_00335e30(lVar6 + 0xb8,uVar1);
    QQmlBinding::setTarget(*(QQmlProperty **)(lVar6 + 0xb8));
  }
  QQuickStateAction::QQuickStateAction((QQuickStateAction *)&local_58);
  local_18 = param_2 + 0x10;
  local_60 = &QListData::shared_null;
  FUN_0022b208((QQmlProperty *)&local_60,(QQuickStateAction *)&local_58);
  FUN_0022af24(param_1,(QQmlProperty *)&local_60);
  FUN_0022a5fc((QQmlProperty *)&local_60);
  FUN_0022a5b4((QQuickStateAction *)&local_58);
  return param_1;
}

