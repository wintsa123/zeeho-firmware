// 功能：调用 QQuickComboBox::delegateModelChanged 处理状态变化。
// rea decompile_all
// name: FUN_0019995c
// address: 0x19995c
// body: available
// range: 0x19995c-0x199c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019995c(long param_1)

{
  char cVar1;
  char cVar2;
  long lVar3;
  QVariant *pQVar4;
  undefined4 *puVar5;
  QObject *pQVar6;
  QObject *this;
  undefined8 uVar7;
  undefined8 uVar8;
  Connection aCStack_c8 [8];
  code *local_c0;
  undefined8 uStack_b8;
  code *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined8 uStack_98;
  undefined1 *local_90;
  undefined8 local_88;
  code *local_80;
  undefined8 uStack_78;
  code *local_70;
  undefined8 local_68;
  code *local_60;
  undefined8 uStack_58;
  code *local_50;
  undefined8 local_48;
  code *local_40;
  undefined8 uStack_38;
  undefined1 *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  pQVar6 = *(QObject **)(param_1 + 0x218);
  cVar1 = *(char *)(param_1 + 0x1dc);
  this = *(QObject **)(param_1 + 8);
  if (pQVar6 != (QObject *)0x0) {
    local_80 = QQmlInstanceModel::countChanged;
    uStack_78 = 0;
    local_70 = FUN_001991a4;
    local_68 = 0;
    QObject::disconnectImpl
              (pQVar6,&local_80,this,&local_70,(QMetaObject *)&QQmlInstanceModel::staticMetaObject);
    local_a0 = QQmlInstanceModel::modelUpdated;
    uStack_98 = 0;
    local_90 = &LAB_00198d5c;
    local_88 = 0;
    QObject::disconnectImpl
              (*(QObject **)(param_1 + 0x218),&local_a0,*(QObject **)(param_1 + 8),&local_90,
               (QMetaObject *)&QQmlInstanceModel::staticMetaObject);
    local_a8 = 0;
    local_c0 = QQmlInstanceModel::createdItem;
    uStack_b8 = 0;
    local_b0 = FUN_00198b8c;
    QObject::disconnectImpl
              (*(QObject **)(param_1 + 0x218),&local_c0,*(QObject **)(param_1 + 8),&local_b0,
               (QMetaObject *)&QQmlInstanceModel::staticMetaObject);
  }
  *(undefined1 *)(param_1 + 0x1dc) = 0;
  lVar3 = FUN_0019b294(param_1 + 0x1e8);
  *(long *)(param_1 + 0x218) = lVar3;
  if ((lVar3 == 0) && ((*(uint *)(param_1 + 0x1f0) & 0x3fffffff) != 0)) {
    pQVar4 = operator_new(0x28);
    FUN_00197664(pQVar4,this);
    QQmlDelegateModel::setModel(pQVar4);
    QQmlDelegateModel::setDelegate((QQmlComponent *)pQVar4);
    cVar2 = QQuickItem::isComponentComplete();
    if (cVar2 != '\0') {
      (**(code **)(*(long *)pQVar4 + 0xb8))(pQVar4);
    }
    *(undefined1 *)(param_1 + 0x1dc) = 1;
    *(QVariant **)(param_1 + 0x218) = pQVar4;
  }
  lVar3 = *(long *)(param_1 + 0x218);
  if (lVar3 != 0) {
    uVar7 = *(undefined8 *)(param_1 + 8);
    local_20 = QQmlInstanceModel::countChanged;
    uStack_18 = 0;
    local_10 = FUN_001991a4;
    local_8 = 0;
    puVar5 = operator_new(0x20);
    *(undefined1 **)(puVar5 + 2) = &LAB_0019ab44;
    *(code **)(puVar5 + 4) = local_10;
    *puVar5 = 1;
    *(undefined8 *)(puVar5 + 6) = local_8;
    QObject::connectImpl
              ((Connection *)&local_30,lVar3,&local_20,uVar7,&local_10,puVar5,0,0,
               &QQmlInstanceModel::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    uVar8 = *(undefined8 *)(param_1 + 8);
    uVar7 = *(undefined8 *)(param_1 + 0x218);
    local_40 = QQmlInstanceModel::modelUpdated;
    uStack_38 = 0;
    local_30 = &LAB_00198d5c;
    local_28 = 0;
    puVar5 = operator_new(0x20);
    *(undefined1 **)(puVar5 + 2) = &LAB_0019ab44;
    *(undefined1 **)(puVar5 + 4) = local_30;
    *puVar5 = 1;
    *(undefined8 *)(puVar5 + 6) = local_28;
    QObject::connectImpl
              ((Connection *)&local_50,uVar7,&local_40,uVar8,(Connection *)&local_30,puVar5,0,0,
               &QQmlInstanceModel::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)&local_50);
    uVar8 = *(undefined8 *)(param_1 + 8);
    uVar7 = *(undefined8 *)(param_1 + 0x218);
    local_60 = QQmlInstanceModel::createdItem;
    uStack_58 = 0;
    local_50 = FUN_00198b8c;
    local_48 = 0;
    puVar5 = operator_new(0x20);
    *(undefined1 **)(puVar5 + 2) = &LAB_0019abd0;
    *(code **)(puVar5 + 4) = local_50;
    *puVar5 = 1;
    *(undefined8 *)(puVar5 + 6) = local_48;
    QObject::connectImpl
              (aCStack_c8,uVar7,&local_60,uVar8,(Connection *)&local_50,puVar5,0,0,
               &QQmlInstanceModel::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_c8);
  }
  QQuickComboBox::delegateModelChanged((QQuickComboBox *)this);
  if ((cVar1 != '\0') && (pQVar6 != (QObject *)0x0)) {
    (**(code **)(*(long *)pQVar6 + 0x20))(pQVar6);
  }
  return;
}

