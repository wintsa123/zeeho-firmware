// 功能：QQmlAdaptorModel：设置 模型。
// rea decompile_all
// name: QQmlAdaptorModel::setModel
// address: 0x1bfb80
// body: available
// range: 0x1bfb80-0x1bfd93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlAdaptorModel::setModel(QVariant const&, QObject*, QQmlEngine*) */

void __thiscall
QQmlAdaptorModel::setModel
          (QQmlAdaptorModel *this,QVariant *param_1,QObject *param_2,QQmlEngine *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  QQmlListReference *this_00;
  undefined8 uVar4;
  QVariant aQStack_10 [16];
  
  (**(code **)(**(long **)(this + 0x28) + 0x20))(*(long **)(this + 0x28),this);
  FUN_001b93e0(this + 0x38,param_1,param_3);
  FUN_001b91b4(aQStack_10,this + 0x38);
  lVar1 = FUN_001c3588(aQStack_10);
  ::QVariant::~QVariant(aQStack_10);
  if (lVar1 == 0) {
    if (*(uint *)(this + 0x38) == 3) {
      this_00 = (QQmlListReference *)::QVariant::constData();
      uVar4 = QQmlListReference::object(this_00);
      FUN_001c10f8(this,uVar4,param_2);
      puVar3 = operator_new(0x48);
      *puVar3 = &PTR_FUN_003e4098;
      puVar3[2] = &PTR_LAB_003e40f0;
      *(undefined4 *)(puVar3 + 1) = 1;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      *(undefined1 *)(puVar3 + 6) = 1;
      goto LAB_001bfcb4;
    }
    if ((*(uint *)(this + 0x38) & 0xfffffffb) == 0) {
      FUN_001c10f8(this,0,param_2);
      puVar3 = &DAT_00403760;
    }
    else {
      FUN_001c10f8(this,0,param_2);
      puVar3 = operator_new(0x28);
      *(undefined4 *)(puVar3 + 1) = 1;
      puVar3[3] = 0;
      puVar3[4] = 0;
      *puVar3 = &PTR_FUN_003e3fc8;
      puVar3 = puVar3 + 2;
      *puVar3 = &PTR_LAB_003e4020;
    }
  }
  else {
    FUN_001c10f8(this,lVar1,param_2);
    lVar1 = QMetaObject::cast((QObject *)&QAbstractItemModel::staticMetaObject);
    if (lVar1 == 0) {
      puVar3 = operator_new(0x48);
      *puVar3 = &PTR_FUN_003e4098;
      puVar3[2] = &PTR_LAB_003e40f0;
      *(undefined4 *)(puVar3 + 1) = 1;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      *(undefined1 *)(puVar3 + 6) = 1;
LAB_001bfcb4:
      QMetaObjectBuilder::QMetaObjectBuilder((QMetaObjectBuilder *)(puVar3 + 7));
      *(undefined8 **)(this + 0x28) = puVar3 + 2;
      return;
    }
    puVar2 = operator_new(0xa0);
    *(undefined4 *)(puVar2 + 1) = 1;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = &QListData::shared_null;
    puVar2[0xe] = &QListData::shared_null;
    puVar2[0xf] = &QListData::shared_null;
    puVar2[0x11] = this;
    puVar2[0x12] = 0;
    puVar3 = puVar2 + 2;
    puVar2[0x10] = &QHashData::shared_null;
    *puVar2 = &PTR_FUN_003e3e78;
    *puVar3 = &PTR_LAB_003e3f08;
    *(undefined1 *)(puVar2 + 0x13) = 0;
    puVar2[5] = &PTR_LAB_003e3f80;
  }
  *(undefined8 **)(this + 0x28) = puVar3;
  return;
}

