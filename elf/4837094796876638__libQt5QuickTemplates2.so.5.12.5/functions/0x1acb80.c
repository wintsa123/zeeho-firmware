// 功能：功能未能确认；可见对 QQuickItem::setParentItem、QMetaObject::cast 的调用。
// rea decompile_all
// name: QQuickMenuPrivate::insertItem
// address: 0x1acb80
// body: available
// range: 0x1acb80-0x1ace5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMenuPrivate::insertItem(int, QQuickItem*) */

void __thiscall
QQuickMenuPrivate::insertItem(QQuickMenuPrivate *this,int param_1,QQuickItem *param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  QQuickMenuItem *this_00;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  QQuickMenu *pQVar8;
  undefined8 uVar9;
  Connection aCStack_68 [8];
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
  code *local_10;
  undefined8 local_8;
  
  iVar1 = *(int *)(*(long *)(this + 0x1a8) + 4);
  uVar7 = *(uint *)(*(long *)(this + 0x1a8) + 8);
  cVar2 = FUN_001af1b0(this + 0x1a8);
  uVar6 = iVar1 + 1;
  uVar7 = uVar7 & 0x7fffffff;
  if (cVar2 == '\0') {
    lVar4 = (ulong)(uVar7 < uVar6) << 3;
  }
  else {
    if (uVar6 <= uVar7) goto LAB_001acbd0;
    lVar4 = 8;
  }
  iVar1 = *(int *)(*(long *)(this + 0x1a8) + 4);
  if (uVar7 < uVar6) {
    uVar6 = iVar1 + 1;
  }
  else {
    uVar6 = *(uint *)(*(long *)(this + 0x1a8) + 8) & 0x7fffffff;
  }
  FUN_001af1c4(this + 0x1a8,iVar1,uVar6,lVar4);
LAB_001acbd0:
  lVar3 = *(long *)(this + 0x1a8);
  iVar1 = *(int *)(lVar3 + 4);
  lVar4 = *(long *)(lVar3 + 0x10) + (long)iVar1 * 8;
  if (lVar3 + lVar4 != 0) {
    *(QQuickItem **)(lVar3 + lVar4) = param_2;
  }
  *(int *)(lVar3 + 4) = iVar1 + 1;
  QQuickItem::setParentItem(param_2);
  lVar4 = QMetaObject::cast((QObject *)&QQuickItemView::staticMetaObject);
  if (lVar4 != 0) {
    QQuickItemPrivate::setCulled(SUB81(*(undefined8 *)(param_2 + 8),0));
  }
  if (this[0x7d] != (QQuickMenuPrivate)0x0) {
    resizeItem(this,param_2);
  }
  QQuickItemPrivate::addItemChangeListener(*(undefined8 *)(param_2 + 8),this + 0x70,0x30);
  QQuickItemPrivate::updateOrAddGeometryChangeListener(*(undefined8 *)(param_2 + 8),this + 0x70,4);
  QQmlObjectModel::insert((int)*(undefined8 *)(this + 0x1b0),(QObject *)(ulong)(uint)param_1);
  this_00 = (QQuickMenuItem *)FUN_001af104(param_2);
  if (this_00 != (QQuickMenuItem *)0x0) {
    pQVar8 = *(QQuickMenu **)(this + 8);
    FUN_001b100c(*(undefined8 *)(this_00 + 8),pQVar8);
    lVar4 = QQuickMenuItem::subMenu(this_00);
    if (lVar4 != 0) {
      setParentMenu(*(QQuickMenuPrivate **)(lVar4 + 8),pQVar8);
    }
    uVar9 = *(undefined8 *)(this + 8);
    local_8 = 0;
    local_20 = QQuickMenuItem::triggered;
    uStack_18 = 0;
    local_10 = onItemTriggered;
    puVar5 = operator_new(0x20);
    *(undefined1 **)(puVar5 + 2) = &LAB_001aee88;
    *(code **)(puVar5 + 4) = local_10;
    *puVar5 = 1;
    *(undefined8 *)(puVar5 + 6) = local_8;
    QObject::connectImpl
              ((Connection *)&local_30,this_00,&local_20,uVar9,&local_10,puVar5,0,0,
               &QQuickMenuItem::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    uVar9 = *(undefined8 *)(this + 8);
    local_28 = 0;
    local_40 = QQuickItem::activeFocusChanged;
    uStack_38 = 0;
    local_30 = onItemActiveFocusChanged;
    puVar5 = operator_new(0x20);
    *(undefined1 **)(puVar5 + 2) = &LAB_001aee88;
    *(code **)(puVar5 + 4) = local_30;
    *puVar5 = 1;
    *(undefined8 *)(puVar5 + 6) = local_28;
    QObject::connectImpl
              ((Connection *)&local_50,this_00,&local_40,uVar9,(Connection *)&local_30,puVar5,0,0,
               &QQuickItem::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)&local_50);
    uVar9 = *(undefined8 *)(this + 8);
    local_48 = 0;
    local_60 = QQuickControl::hoveredChanged;
    uStack_58 = 0;
    local_50 = onItemHovered;
    puVar5 = operator_new(0x20);
    *(undefined1 **)(puVar5 + 2) = &LAB_001aee88;
    *(code **)(puVar5 + 4) = local_50;
    *puVar5 = 1;
    *(undefined8 *)(puVar5 + 6) = local_48;
    QObject::connectImpl
              (aCStack_68,this_00,&local_60,uVar9,(Connection *)&local_50,puVar5,0,0,
               &QQuickControl::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_68);
  }
  return;
}

