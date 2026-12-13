// 功能：功能未能确认；可见对 QtSharedPointer::ExternalRefCountData::getAndRef、QObject::disconnect 的调用。
// rea decompile_all
// name: FUN_00343f44
// address: 0x343f44
// body: available
// range: 0x343f44-0x34467b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00343f44(QObject *param_1,QObject *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  QObject *pQVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  undefined1 auVar9 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  pQVar4 = (QObject *)FUN_002375c8(param_1 + 0x10);
  if (param_2 == pQVar4) {
    return;
  }
  pQVar4 = (QObject *)FUN_002375c8(param_1 + 0x10);
  if (param_2 == (QObject *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
  }
  local_10._0_8_ = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar5;
  local_10._8_8_ = *(undefined8 *)(param_1 + 0x18);
  *(QObject **)(param_1 + 0x18) = param_2;
  local_20._0_8_ = 0;
  local_20._8_8_ = 0;
  FUN_0023708c((QString *)local_10);
  FUN_0023708c((QString *)local_20);
  if (pQVar4 == (QObject *)0x0) {
    if (param_2 == (QObject *)0x0) {
      return;
    }
LAB_00344008:
    FUN_0034368c(param_1);
    FUN_003436a0(param_1);
    if (pQVar4 != (QObject *)0x0) goto LAB_0034401c;
LAB_00344048:
    FUN_003435ec(param_1);
    FUN_00343600(param_1);
    if (pQVar4 != (QObject *)0x0) goto LAB_0034405c;
LAB_00344098:
    FUN_0034359c(param_1);
  }
  else {
    QObject::disconnect(pQVar4,(char *)0x0,param_1,(char *)0x0);
    if (param_2 == (QObject *)0x0) {
      return;
    }
    local_20 = QScreen::geometry();
    local_10 = QScreen::geometry();
    cVar1 = FUN_00344d24((QString *)local_20,(QString *)local_10);
    if (cVar1 != '\0') goto LAB_00344008;
LAB_0034401c:
    uVar5 = QScreen::size();
    uVar6 = QScreen::size();
    if (((int)uVar5 != (int)uVar6) || ((int)((ulong)uVar5 >> 0x20) != (int)((ulong)uVar6 >> 0x20)))
    goto LAB_00344048;
LAB_0034405c:
    QScreen::name();
    QScreen::name();
    cVar1 = operator==((QString *)local_20,(QString *)local_10);
    FUN_0021a56c((QString *)local_10);
    FUN_0021a56c((QString *)local_20);
    if (cVar1 == '\0') goto LAB_00344098;
  }
  if (pQVar4 == (QObject *)0x0) {
LAB_003441c0:
    FUN_003435b0(param_1);
    if (pQVar4 != (QObject *)0x0) goto LAB_003440e0;
LAB_0034411c:
    FUN_003435c4(param_1);
    if (pQVar4 != (QObject *)0x0) goto LAB_00344128;
LAB_00344164:
    FUN_003435d8(param_1);
    if (pQVar4 != (QObject *)0x0) goto LAB_003441d0;
LAB_00344170:
    FUN_00343678(param_1);
    if (pQVar4 != (QObject *)0x0) goto LAB_003441ec;
LAB_0034417c:
    FUN_00343664(param_1);
    if (pQVar4 != (QObject *)0x0) goto LAB_00344208;
LAB_00344188:
    FUN_00343614(param_1);
    if (pQVar4 != (QObject *)0x0) goto LAB_00344234;
LAB_00344194:
    FUN_00343628(param_1);
    if (pQVar4 != (QObject *)0x0) goto LAB_00344250;
LAB_003441a0:
    FUN_0034363c(param_1);
    if (pQVar4 != (QObject *)0x0) goto LAB_0034426c;
  }
  else {
    QScreen::manufacturer();
    QScreen::manufacturer();
    cVar1 = operator==((QString *)local_20,(QString *)local_10);
    FUN_0021a56c((QString *)local_10);
    FUN_0021a56c((QString *)local_20);
    if (cVar1 == '\0') goto LAB_003441c0;
LAB_003440e0:
    QScreen::model();
    QScreen::model();
    cVar1 = operator==((QString *)local_20,(QString *)local_10);
    FUN_0021a56c((QString *)local_10);
    FUN_0021a56c((QString *)local_20);
    if (cVar1 == '\0') goto LAB_0034411c;
LAB_00344128:
    QScreen::serialNumber();
    QScreen::serialNumber();
    cVar1 = operator==((QString *)local_20,(QString *)local_10);
    FUN_0021a56c((QString *)local_10);
    FUN_0021a56c((QString *)local_20);
    if (cVar1 == '\0') goto LAB_00344164;
LAB_003441d0:
    iVar2 = QScreen::orientation();
    iVar3 = QScreen::orientation();
    if (iVar2 != iVar3) goto LAB_00344170;
LAB_003441ec:
    iVar2 = QScreen::primaryOrientation();
    iVar3 = QScreen::primaryOrientation();
    if (iVar2 != iVar3) goto LAB_0034417c;
LAB_00344208:
    auVar9 = QScreen::availableVirtualGeometry();
    local_20 = auVar9;
    auVar9 = QScreen::availableVirtualGeometry();
    local_10 = auVar9;
    cVar1 = FUN_00344d24((QString *)local_20,(QString *)local_10);
    if (cVar1 != '\0') goto LAB_00344188;
LAB_00344234:
    dVar7 = (double)QScreen::logicalDotsPerInch();
    dVar8 = (double)QScreen::logicalDotsPerInch();
    if (dVar7 != dVar8) goto LAB_00344194;
LAB_00344250:
    dVar7 = (double)QScreen::physicalDotsPerInch();
    dVar8 = (double)QScreen::physicalDotsPerInch();
    if (dVar7 != dVar8) goto LAB_003441a0;
LAB_0034426c:
    dVar7 = (double)QScreen::devicePixelRatio();
    dVar8 = (double)QScreen::devicePixelRatio();
    if (dVar7 == dVar8) goto LAB_00344288;
  }
  FUN_00343650(param_1);
LAB_00344288:
  if (DAT_00450218 < 0) {
    DAT_00450218 = QMetaObject::indexOfSignal((char *)&QScreen::staticMetaObject);
  }
  if (DAT_0045021c < 0) {
    DAT_0045021c = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_0043b160);
  }
  QMetaObject::connect(param_2,DAT_00450218,param_1,DAT_0045021c,1,(int *)0x0);
  QMetaObject::Connection::~Connection((QString *)local_10);
  if (DAT_00450220 < 0) {
    DAT_00450220 = QMetaObject::indexOfSignal((char *)&QScreen::staticMetaObject);
  }
  if (DAT_00450224 < 0) {
    DAT_00450224 = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_0043b160);
  }
  QMetaObject::connect(param_2,DAT_00450220,param_1,DAT_00450224,1,(int *)0x0);
  QMetaObject::Connection::~Connection((QString *)local_10);
  if (DAT_00450228 < 0) {
    DAT_00450228 = QMetaObject::indexOfSignal((char *)&QScreen::staticMetaObject);
  }
  if (DAT_0045022c < 0) {
    DAT_0045022c = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_0043b160);
  }
  QMetaObject::connect(param_2,DAT_00450228,param_1,DAT_0045022c,1,(int *)0x0);
  QMetaObject::Connection::~Connection((QString *)local_10);
  if (DAT_00450230 < 0) {
    DAT_00450230 = QMetaObject::indexOfSignal((char *)&QScreen::staticMetaObject);
  }
  if (DAT_00450234 < 0) {
    DAT_00450234 = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_0043b160);
  }
  QMetaObject::connect(param_2,DAT_00450230,param_1,DAT_00450234,1,(int *)0x0);
  QMetaObject::Connection::~Connection((QString *)local_10);
  if (DAT_00450238 < 0) {
    DAT_00450238 = QMetaObject::indexOfSignal((char *)&QScreen::staticMetaObject);
  }
  if (DAT_0045023c < 0) {
    DAT_0045023c = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_0043b160);
  }
  QMetaObject::connect(param_2,DAT_00450238,param_1,DAT_0045023c,1,(int *)0x0);
  QMetaObject::Connection::~Connection((QString *)local_10);
  if (DAT_00450240 < 0) {
    DAT_00450240 = QMetaObject::indexOfSignal((char *)&QScreen::staticMetaObject);
  }
  if (DAT_00450244 < 0) {
    DAT_00450244 = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_0043b160);
  }
  QMetaObject::connect(param_2,DAT_00450240,param_1,DAT_00450244,1,(int *)0x0);
  QMetaObject::Connection::~Connection((QString *)local_10);
  if (DAT_00450248 < 0) {
    DAT_00450248 = QMetaObject::indexOfSignal((char *)&QScreen::staticMetaObject);
  }
  if (DAT_0045024c < 0) {
    DAT_0045024c = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_0043b160);
  }
  QMetaObject::connect(param_2,DAT_00450248,param_1,DAT_0045024c,1,(int *)0x0);
  QMetaObject::Connection::~Connection((QString *)local_10);
  if (DAT_00450250 < 0) {
    DAT_00450250 = QMetaObject::indexOfSignal((char *)&QScreen::staticMetaObject);
  }
  if (DAT_00450254 < 0) {
    DAT_00450254 = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_0043b160);
  }
  QMetaObject::connect(param_2,DAT_00450250,param_1,DAT_00450254,1,(int *)0x0);
  QMetaObject::Connection::~Connection((QString *)local_10);
  if (DAT_00450258 < 0) {
    DAT_00450258 = QMetaObject::indexOfSignal((char *)&QScreen::staticMetaObject);
  }
  if (DAT_0045025c < 0) {
    DAT_0045025c = QMetaObject::indexOfSignal((char *)&PTR_staticMetaObject_0043b160);
  }
  QMetaObject::connect(param_2,DAT_00450258,param_1,DAT_0045025c,1,(int *)0x0);
  QMetaObject::Connection::~Connection((QString *)local_10);
  return;
}

