// 功能：功能未能确认；可见对 QAbstractEventDispatcher::instance、QObject::QObject 的调用。
// rea decompile_all
// name: FUN_002ece90
// address: 0x2ece90
// body: available
// range: 0x2ece90-0x2ecfeb inclusive
// range: 0x2ed010-0x2ed023 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ece90(QObject *param_1,undefined4 param_2,undefined4 param_3,QObject *param_4,
                 undefined8 param_5)

{
  undefined4 uVar1;
  QObject *pQVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  QThread *pQVar7;
  Connection aCStack_28 [8];
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  pQVar2 = (QObject *)QAbstractEventDispatcher::instance((QThread *)0x0);
  QObject::QObject(param_1,pQVar2);
  *(undefined ***)param_1 = &PTR_LAB_004fbdb8;
  param_1[0x14] = (QObject)(param_4 != (QObject *)0x0);
  if (param_4 == (QObject *)0x0) {
    uVar3 = 0;
  }
  else {
                    /* try { // try from 002eceec to 002eceef has its CatchHandler @ 002ed008 */
    uVar3 = QtSharedPointer::ExternalRefCountData::getAndRef(param_4);
  }
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  *(QObject **)(param_1 + 0x20) = param_4;
  *(undefined8 *)(param_1 + 0x28) = param_5;
                    /* try { // try from 002ecf14 to 002ecfe7 has its CatchHandler @ 002ecfec */
  uVar1 = QObject::startTimer(param_1,param_2,param_3);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  if (param_4 != (QObject *)0x0) {
    lVar4 = QObject::thread(param_1);
    lVar5 = QObject::thread(param_4);
    uVar3 = QCoreApplication::self;
    if (lVar4 != lVar5) {
      local_8 = 0;
      local_20 = QCoreApplication::aboutToQuit;
      uStack_18 = 0;
      local_10 = QObject::deleteLater;
      puVar6 = operator_new(0x20);
      *puVar6 = 1;
      *(undefined1 **)(puVar6 + 2) = &LAB_002ed4b8;
      *(code **)(puVar6 + 4) = local_10;
      *(undefined8 *)(puVar6 + 6) = local_8;
      QObject::connectImpl
                ((QObject *)aCStack_28,uVar3,&local_20,param_1,&local_10,puVar6,0,0,
                 &QCoreApplication::staticMetaObject);
      QMetaObject::Connection::~Connection(aCStack_28);
      QObject::setParent(param_1,(QObject *)0x0);
      pQVar7 = (QThread *)QObject::thread(param_4);
      QObject::moveToThread(param_1,pQVar7);
    }
  }
  return;
}

