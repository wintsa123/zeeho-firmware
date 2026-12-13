// 功能：功能未能确认；可见对 QObject::disconnectImpl 的调用。
// rea decompile_all
// name: FUN_00364580
// address: 0x364580
// body: available
// range: 0x364580-0x364887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00364580(long param_1)

{
  long lVar1;
  QObject *pQVar2;
  code **ppcVar3;
  QObject *pQVar4;
  undefined1 **ppuVar5;
  QMetaObject *pQVar6;
  code *local_1a0;
  undefined8 uStack_198;
  code *local_190;
  undefined8 local_188;
  code *local_180;
  undefined8 uStack_178;
  undefined1 *local_170;
  undefined8 local_168;
  code *local_160;
  undefined8 uStack_158;
  code *local_150;
  undefined8 local_148;
  code *local_140;
  undefined8 uStack_138;
  code *local_130;
  undefined8 local_128;
  code *local_120;
  undefined8 uStack_118;
  undefined1 *local_110;
  undefined8 local_108;
  code *local_100;
  undefined8 uStack_f8;
  undefined1 *local_f0;
  undefined8 local_e8;
  code *local_e0;
  undefined8 uStack_d8;
  code *local_d0;
  undefined8 local_c8;
  code *local_c0;
  undefined8 uStack_b8;
  code *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined8 uStack_98;
  code *local_90;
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
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  undefined1 *local_10;
  undefined8 local_8;
  
  local_180 = QQmlInstanceModel::createdItem;
  uStack_178 = 0;
  local_170 = &LAB_00367a60;
  local_168 = 0;
  QObject::disconnectImpl
            (*(QObject **)(param_1 + 0x548),&local_180,*(QObject **)(param_1 + 8),&local_170,
             (QMetaObject *)&QQmlInstanceModel::staticMetaObject);
  local_188 = 0;
  local_1a0 = QQmlInstanceModel::initItem;
  uStack_198 = 0;
  local_190 = FUN_003651f4;
  QObject::disconnectImpl
            (*(QObject **)(param_1 + 0x548),&local_1a0,*(QObject **)(param_1 + 8),&local_190,
             (QMetaObject *)&QQmlInstanceModel::staticMetaObject);
  lVar1 = FUN_002375c8(param_1 + 0x550);
  if (lVar1 != 0) {
    pQVar2 = (QObject *)FUN_002375c8(param_1 + 0x550);
    local_140 = QQmlTableInstanceModel::itemPooled;
    uStack_138 = 0;
    local_130 = FUN_00363878;
    local_128 = 0;
    QObject::disconnectImpl
              (pQVar2,&local_140,*(QObject **)(param_1 + 8),&local_130,
               (QMetaObject *)&QQmlTableInstanceModel::staticMetaObject);
    local_160 = QQmlTableInstanceModel::itemReused;
    uStack_158 = 0;
    local_150 = FUN_003638a0;
    local_148 = 0;
    QObject::disconnectImpl
              (pQVar2,&local_160,*(QObject **)(param_1 + 8),&local_150,
               (QMetaObject *)&QQmlTableInstanceModel::staticMetaObject);
  }
  pQVar2 = (QObject *)(**(code **)(**(long **)(param_1 + 0x548) + 0xa8))();
  pQVar4 = *(QObject **)(param_1 + 8);
  if (pQVar2 == (QObject *)0x0) {
    pQVar6 = (QMetaObject *)&QQmlInstanceModel::staticMetaObject;
    ppuVar5 = &local_10;
    pQVar2 = *(QObject **)(param_1 + 0x548);
    local_20 = QQmlInstanceModel::modelUpdated;
    uStack_18 = 0;
    local_10 = &LAB_003630b8;
    ppcVar3 = &local_20;
    local_8 = 0;
  }
  else {
    local_28 = 0;
    pQVar6 = (QMetaObject *)&QAbstractItemModel::staticMetaObject;
    local_40 = QAbstractItemModel::rowsMoved;
    uStack_38 = 0;
    local_30 = FUN_00363244;
    QObject::disconnectImpl
              (pQVar2,&local_40,pQVar4,&local_30,
               (QMetaObject *)&QAbstractItemModel::staticMetaObject);
    local_48 = 0;
    local_60 = QAbstractItemModel::columnsMoved;
    uStack_58 = 0;
    local_50 = FUN_003630c8;
    QObject::disconnectImpl
              (pQVar2,&local_60,*(QObject **)(param_1 + 8),&local_50,
               (QMetaObject *)&QAbstractItemModel::staticMetaObject);
    local_68 = 0;
    local_80 = QAbstractItemModel::rowsInserted;
    uStack_78 = 0;
    local_70 = FUN_00363114;
    QObject::disconnectImpl
              (pQVar2,&local_80,*(QObject **)(param_1 + 8),&local_70,
               (QMetaObject *)&QAbstractItemModel::staticMetaObject);
    local_88 = 0;
    local_a0 = QAbstractItemModel::rowsRemoved;
    uStack_98 = 0;
    local_90 = FUN_00363160;
    QObject::disconnectImpl
              (pQVar2,&local_a0,*(QObject **)(param_1 + 8),&local_90,
               (QMetaObject *)&QAbstractItemModel::staticMetaObject);
    local_a8 = 0;
    local_c0 = QAbstractItemModel::columnsInserted;
    uStack_b8 = 0;
    local_b0 = FUN_003631ac;
    QObject::disconnectImpl
              (pQVar2,&local_c0,*(QObject **)(param_1 + 8),&local_b0,
               (QMetaObject *)&QAbstractItemModel::staticMetaObject);
    local_c8 = 0;
    local_e0 = QAbstractItemModel::columnsRemoved;
    uStack_d8 = 0;
    local_d0 = FUN_003631f8;
    QObject::disconnectImpl
              (pQVar2,&local_e0,*(QObject **)(param_1 + 8),&local_d0,
               (QMetaObject *)&QAbstractItemModel::staticMetaObject);
    local_e8 = 0;
    local_100 = QAbstractItemModel::modelReset;
    uStack_f8 = 0;
    local_f0 = &LAB_00363298;
    QObject::disconnectImpl
              (pQVar2,&local_100,*(QObject **)(param_1 + 8),&local_f0,
               (QMetaObject *)&QAbstractItemModel::staticMetaObject);
    local_108 = 0;
    pQVar4 = *(QObject **)(param_1 + 8);
    ppuVar5 = &local_110;
    ppcVar3 = &local_120;
    local_120 = QAbstractItemModel::layoutChanged;
    uStack_118 = 0;
    local_110 = &LAB_00363290;
  }
  QObject::disconnectImpl(pQVar2,ppcVar3,pQVar4,ppuVar5,pQVar6);
  return;
}

