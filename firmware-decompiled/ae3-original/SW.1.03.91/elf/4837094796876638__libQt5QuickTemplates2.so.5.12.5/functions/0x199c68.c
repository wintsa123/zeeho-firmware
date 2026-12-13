// 功能：QQuickComboBox：设置 模型。
// rea decompile_all
// name: QQuickComboBox::setModel
// address: 0x199c68
// body: available
// range: 0x199c68-0x199e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickComboBox::setModel(QVariant const&) */

void __thiscall QQuickComboBox::setModel(QQuickComboBox *this,QVariant *param_1)

{
  QVariant *this_00;
  byte bVar1;
  undefined4 uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  QObject *pQVar7;
  long lVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined8 uVar11;
  Connection aCStack_58 [8];
  code *local_50;
  undefined4 local_48;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 local_18;
  code *local_10;
  undefined8 local_8;
  
  lVar10 = *(long *)(this + 8);
  QVariant::QVariant((QVariant *)&local_50,param_1);
  iVar5 = QVariant::userType();
  iVar6 = FUN_00196b14();
  if (iVar5 == iVar6) {
    FUN_0019b378((QJSValue *)&local_30,(QVariant *)&local_50);
    QJSValue::toVariant();
    uVar2 = local_48;
    local_10 = local_50;
    bVar3 = local_48._3_1_;
    bVar1 = local_48._3_1_ >> 6;
    local_50 = local_20;
    local_48 = (undefined4)local_18;
    local_20 = local_10;
    local_8 = CONCAT44(local_8._4_4_,uVar2) & 0xffffffff3fffffff;
    local_8._0_4_ = CONCAT13(bVar3 & 0x3f | (bVar1 & 1) << 6 | bVar3 & 0x80,(undefined3)local_8);
    local_18 = CONCAT44(local_18._4_4_,(undefined4)local_8);
    QVariant::~QVariant((QVariant *)&local_20);
    QJSValue::~QJSValue((QJSValue *)&local_30);
  }
  this_00 = (QVariant *)(lVar10 + 0x1e8);
  cVar4 = QVariant::cmp(this_00);
  if (cVar4 == '\0') {
    pQVar7 = (QObject *)FUN_0019b4d0(this_00);
    if (pQVar7 != (QObject *)0x0) {
      local_40 = QAbstractItemModel::dataChanged;
      uStack_38 = 0;
      local_30 = FUN_00198aac;
      local_28 = 0;
      QObject::disconnectImpl
                (pQVar7,&local_40,*(QObject **)(lVar10 + 8),&local_30,
                 (QMetaObject *)&QAbstractItemModel::staticMetaObject);
    }
    lVar8 = FUN_0019b4d0((QVariant *)&local_50);
    if (lVar8 != 0) {
      local_8 = 0;
      local_20 = QAbstractItemModel::dataChanged;
      local_18 = 0;
      local_10 = FUN_00198aac;
      uVar11 = *(undefined8 *)(lVar10 + 8);
      puVar9 = operator_new(0x20);
      *puVar9 = 1;
      *(undefined1 **)(puVar9 + 2) = &LAB_0019ab44;
      *(code **)(puVar9 + 4) = local_10;
      *(ulong *)(puVar9 + 6) = local_8;
      QObject::connectImpl
                (aCStack_58,lVar8,&local_20,uVar11,&local_10,puVar9,0,0,
                 &QAbstractItemModel::staticMetaObject);
      QMetaObject::Connection::~Connection(aCStack_58);
    }
    QVariant::operator=(this_00,(QVariant *)&local_50);
    FUN_0019995c(lVar10);
    cVar4 = QQuickItem::isComponentComplete();
    if (cVar4 != '\0') {
      iVar5 = count(this);
      setCurrentIndex(this,-(uint)(iVar5 < 1));
      FUN_00198aac(lVar10);
    }
    modelChanged(this);
  }
  QVariant::~QVariant((QVariant *)&local_50);
  return;
}

