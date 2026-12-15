// 功能：功能未能确认；可见对 QQuickPointerHandler::parentItem、QQuickItem::window 的调用。
// rea decompile_all
// name: FUN_003b060c
// address: 0x3b060c
// body: available
// range: 0x3b060c-0x3b06f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b060c(QQuickPointerHandler *param_1,char param_2)

{
  QQuickItem *pQVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  QObject *pQVar4;
  code *local_40;
  undefined8 uStack_38;
  undefined1 *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  undefined1 *local_10;
  undefined8 uStack_8;
  
  if (param_2 == '\0') {
    pQVar1 = (QQuickItem *)QQuickPointerHandler::parentItem(param_1);
    pQVar4 = (QObject *)QQuickItem::window(pQVar1);
    local_20 = QQuickWindow::beforeSynchronizing;
    uStack_18 = 0;
    local_10 = &LAB_003b03b0;
    uStack_8 = 0;
    QObject::disconnectImpl
              (pQVar4,&local_20,(QObject *)param_1,&local_10,
               (QMetaObject *)QQuickWindow::staticMetaObject);
  }
  else {
    pQVar1 = (QQuickItem *)QQuickPointerHandler::parentItem(param_1);
    uVar2 = QQuickItem::window(pQVar1);
    local_40 = QQuickWindow::beforeSynchronizing;
    uStack_38 = 0;
    local_30 = &LAB_003b03b0;
    local_28 = 0;
    puVar3 = operator_new(0x20);
    *puVar3 = 1;
    *(undefined1 **)(puVar3 + 2) = &LAB_003b0f30;
    *(undefined1 **)(puVar3 + 4) = local_30;
    *(undefined8 *)(puVar3 + 6) = local_28;
    QObject::connectImpl
              (&local_10,uVar2,&local_40,param_1,&local_30,puVar3,0,0,QQuickWindow::staticMetaObject
              );
    QMetaObject::Connection::~Connection(&local_10);
  }
  return;
}

