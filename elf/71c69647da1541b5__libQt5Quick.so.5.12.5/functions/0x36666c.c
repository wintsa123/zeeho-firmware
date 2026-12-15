// 功能：功能未能确认；可见对 Connection、QObject::connectImpl 的调用。
// rea decompile_all
// name: FUN_0036666c
// address: 0x36666c
// body: available
// range: 0x36666c-0x366a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036666c(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined1 **this;
  undefined8 uVar4;
  code *local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  undefined8 local_48;
  code *local_40;
  undefined8 uStack_38;
  undefined1 *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  undefined1 *local_10;
  undefined8 local_8;
  
  FUN_0036276c(&local_10,*(undefined8 *)(param_1 + 0x548),QQmlInstanceModel::createdItem,0,
               *(undefined8 *)(param_1 + 8),&LAB_00367a60,0);
  QMetaObject::Connection::~Connection(&local_10);
  FUN_0036276c(&local_10,*(undefined8 *)(param_1 + 0x548),QQmlInstanceModel::initItem,0,
               *(undefined8 *)(param_1 + 8),FUN_003651f4,0);
  QMetaObject::Connection::~Connection(&local_10);
  lVar1 = FUN_002375c8(param_1 + 0x550);
  if (lVar1 != 0) {
    uVar2 = FUN_002375c8(param_1 + 0x550);
    FUN_003627fc(&local_10,uVar2,QQmlTableInstanceModel::itemPooled,0,*(undefined8 *)(param_1 + 8),
                 FUN_00363878,0);
    QMetaObject::Connection::~Connection(&local_10);
    FUN_003627fc(&local_10,uVar2,QQmlTableInstanceModel::itemReused,0,*(undefined8 *)(param_1 + 8),
                 FUN_003638a0,0);
    QMetaObject::Connection::~Connection(&local_10);
  }
  this = &local_30;
  lVar1 = (**(code **)(**(long **)(param_1 + 0x548) + 0xa8))();
  if (lVar1 == 0) {
    uVar4 = *(undefined8 *)(param_1 + 0x548);
    local_8 = 0;
    local_20 = QQmlInstanceModel::modelUpdated;
    uStack_18 = 0;
    uVar2 = *(undefined8 *)(param_1 + 8);
    local_10 = &LAB_003630b8;
    puVar3 = operator_new(0x20);
    *puVar3 = 1;
    *(undefined1 **)(puVar3 + 2) = &LAB_00368980;
    *(undefined1 **)(puVar3 + 4) = local_10;
    *(undefined8 *)(puVar3 + 6) = local_8;
    QObject::connectImpl
              (this,uVar4,&local_20,uVar2,&local_10,puVar3,0,0,&QQmlInstanceModel::staticMetaObject)
    ;
  }
  else {
    FUN_0036288c(&local_10,lVar1,QAbstractItemModel::rowsMoved,0,*(undefined8 *)(param_1 + 8),
                 FUN_00363244,0);
    QMetaObject::Connection::~Connection(&local_10);
    FUN_0036288c(&local_10,lVar1,QAbstractItemModel::columnsMoved,0,*(undefined8 *)(param_1 + 8),
                 FUN_003630c8,0);
    QMetaObject::Connection::~Connection(&local_10);
    FUN_0036291c(&local_10,lVar1,QAbstractItemModel::rowsInserted,0,*(undefined8 *)(param_1 + 8),
                 FUN_00363114,0);
    QMetaObject::Connection::~Connection(&local_10);
    FUN_0036291c(&local_10,lVar1,QAbstractItemModel::rowsRemoved,0,*(undefined8 *)(param_1 + 8),
                 FUN_00363160,0);
    QMetaObject::Connection::~Connection(&local_10);
    FUN_0036291c(&local_10,lVar1,QAbstractItemModel::columnsInserted,0,*(undefined8 *)(param_1 + 8),
                 FUN_003631ac,0);
    QMetaObject::Connection::~Connection(&local_10);
    FUN_0036291c(&local_10,lVar1,QAbstractItemModel::columnsRemoved,0,*(undefined8 *)(param_1 + 8),
                 FUN_003631f8,0);
    QMetaObject::Connection::~Connection(&local_10);
    uVar2 = *(undefined8 *)(param_1 + 8);
    local_28 = 0;
    local_40 = QAbstractItemModel::modelReset;
    uStack_38 = 0;
    local_30 = &LAB_00363298;
    puVar3 = operator_new(0x20);
    *(undefined1 **)(puVar3 + 2) = &LAB_0036885c;
    *(undefined1 **)(puVar3 + 4) = local_30;
    *puVar3 = 1;
    *(undefined8 *)(puVar3 + 6) = local_28;
    QObject::connectImpl
              (&local_10,lVar1,&local_40,uVar2,this,puVar3,0,0,&QAbstractItemModel::staticMetaObject
              );
    QMetaObject::Connection::~Connection(&local_10);
    uVar2 = *(undefined8 *)(param_1 + 8);
    local_48 = 0;
    local_60 = QAbstractItemModel::layoutChanged;
    uStack_58 = 0;
    local_50 = &LAB_00363290;
    puVar3 = operator_new(0x20);
    *puVar3 = 1;
    *(undefined1 **)(puVar3 + 2) = &LAB_003688e8;
    *(undefined1 **)(puVar3 + 4) = local_50;
    *(undefined8 *)(puVar3 + 6) = local_48;
    QObject::connectImpl
              (&local_10,lVar1,&local_60,uVar2,&local_50,puVar3,0,0,
               &QAbstractItemModel::staticMetaObject);
    this = &local_10;
  }
  QMetaObject::Connection::~Connection(this);
  return;
}

