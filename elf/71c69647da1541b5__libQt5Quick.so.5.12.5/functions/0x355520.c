// 功能：QQuickItemView：设置 模型。
// rea decompile_all
// name: QQuickItemView::setModel
// address: 0x355520
// body: available
// range: 0x355520-0x35596b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemView::setModel(QVariant const&) */

void __thiscall QQuickItemView::setModel(QQuickItemView *this,QVariant *param_1)

{
  long *plVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  QObject *pQVar9;
  long *plVar10;
  undefined8 uVar11;
  QQmlContext *pQVar12;
  QQmlDelegateModel *this_00;
  QVariant *pQVar13;
  long *plVar14;
  code *pcVar15;
  QJSValue aQStack_38 [8];
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  uint local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  plVar14 = *(long **)(this + 8);
  QVariant::QVariant((QVariant *)&local_30,param_1);
  iVar6 = QVariant::userType();
  iVar7 = FUN_002beb0c();
  if (iVar6 == iVar7) {
    FUN_00357d04(aQStack_38,(QVariant *)&local_30);
    QJSValue::toVariant();
    uVar3 = local_28;
    local_10 = local_30;
    bVar4 = local_28._3_1_;
    bVar2 = local_28._3_1_ >> 6;
    local_30 = local_20;
    local_28 = local_18;
    local_20 = local_10;
    local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) | (bVar2 & 1) << 6 | bVar4 & 0x80,
                       (int3)(uVar3 & 0x3fffffff));
    local_18 = local_8;
    QVariant::~QVariant((QVariant *)&local_20);
    QJSValue::~QJSValue(aQStack_38);
  }
  cVar5 = QVariant::cmp((QVariant *)(plVar14 + 0xac));
  if (cVar5 == '\0') {
    plVar1 = plVar14 + 0xaa;
    lVar8 = FUN_002375c8(plVar1);
    if (lVar8 != 0) {
      pQVar9 = (QObject *)FUN_002375c8(plVar1);
      QObject::disconnect(pQVar9,"2modelUpdated(QQmlChangeSet,bool)",(QObject *)this,
                          "1modelUpdated(QQmlChangeSet,bool)");
      pQVar9 = (QObject *)FUN_002375c8(plVar1);
      QObject::disconnect(pQVar9,"2initItem(int,QObject*)",(QObject *)this,"1initItem(int,QObject*)"
                         );
      pQVar9 = (QObject *)FUN_002375c8(plVar1);
      QObject::disconnect(pQVar9,"2createdItem(int,QObject*)",(QObject *)this,
                          "1createdItem(int,QObject*)");
      pQVar9 = (QObject *)FUN_002375c8(plVar1);
      QObject::disconnect(pQVar9,"2destroyingItem(QObject*)",(QObject *)this,
                          "1destroyingItem(QObject*)");
    }
    plVar10 = (long *)FUN_002375c8(plVar1);
    (**(code **)(*plVar14 + 0x98))(plVar14);
    FUN_002534e4(plVar1,0);
    pcVar15 = *(code **)(*plVar14 + 0x158);
    FUN_00350204(plVar14);
    (*pcVar15)(plVar14);
    QVariant::operator=((QVariant *)(plVar14 + 0xac),(QVariant *)&local_30);
    lVar8 = FUN_00357c88((QVariant *)&local_30);
    if ((lVar8 == 0) ||
       (lVar8 = QMetaObject::cast((QObject *)&QQmlInstanceModel::staticMetaObject), lVar8 == 0)) {
      if ((*(byte *)(plVar14 + 0xe3) & 1) == 0) {
        pQVar12 = (QQmlContext *)QtQml::qmlContext((QObject *)this);
        this_00 = operator_new(0x20);
        QQmlDelegateModel::QQmlDelegateModel(this_00,pQVar12,(QObject *)this);
        FUN_002534e4(plVar1,this_00);
        *(byte *)(plVar14 + 0xe3) = *(byte *)(plVar14 + 0xe3) | 1;
        cVar5 = QQuickItem::isComponentComplete((QQuickItem *)this);
        if (cVar5 != '\0') {
          plVar10 = (long *)FUN_002375c8(plVar1);
          (**(code **)(*plVar10 + 0xb8))();
        }
      }
      else {
        FUN_002534e4(plVar1,plVar10);
      }
      FUN_002375c8(plVar1);
      pQVar13 = (QVariant *)QMetaObject::cast((QObject *)&QQmlDelegateModel::staticMetaObject);
      if (pQVar13 != (QVariant *)0x0) {
        QQmlDelegateModel::setModel(pQVar13);
      }
    }
    else {
      if ((*(byte *)(plVar14 + 0xe3) & 1) != 0) {
        if (plVar10 != (long *)0x0) {
          (**(code **)(*plVar10 + 0x20))(plVar10);
        }
        *(byte *)(plVar14 + 0xe3) = *(byte *)(plVar14 + 0xe3) & 0xfe;
      }
      FUN_002534e4(plVar1,lVar8);
    }
    lVar8 = FUN_002375c8(plVar1);
    if (lVar8 != 0) {
      *(undefined4 *)(plVar14 + 0xaf) = 3;
      uVar11 = FUN_002375c8(plVar1);
      QObject::connect(&local_10,uVar11,"2createdItem(int,QObject*)",this,
                       "1createdItem(int,QObject*)",0);
      QMetaObject::Connection::~Connection(&local_10);
      uVar11 = FUN_002375c8(plVar1);
      QObject::connect(&local_10,uVar11,"2initItem(int,QObject*)",this,"1initItem(int,QObject*)",0);
      QMetaObject::Connection::~Connection(&local_10);
      uVar11 = FUN_002375c8(plVar1);
      QObject::connect(&local_10,uVar11,"2destroyingItem(QObject*)",this,"1destroyingItem(QObject*)"
                       ,0);
      QMetaObject::Connection::~Connection(&local_10);
      cVar5 = QQuickItem::isComponentComplete((QQuickItem *)this);
      if (cVar5 != '\0') {
        (**(code **)(*plVar14 + 0x1e0))(plVar14);
        FUN_00353368(plVar14);
        *(undefined4 *)((long)plVar14 + 0x59c) = 0xffffffff;
        plVar10 = (long *)FUN_002375c8(plVar1);
        iVar6 = (**(code **)(*plVar10 + 0x60))();
        setCurrentIndex(this,-(uint)(iVar6 < 1));
        (**(code **)(*plVar14 + 0xa0))(plVar14);
        lVar8 = plVar14[0xdf];
        if ((lVar8 != 0) && (*(long *)(lVar8 + 0x48) != 0)) {
          *(undefined1 *)(lVar8 + 0x148) = 1;
          *(byte *)(plVar14 + 0xe3) = *(byte *)(plVar14 + 0xe3) | 0x40;
          QQuickItem::polish((QQuickItem *)plVar14[1]);
        }
      }
      uVar11 = FUN_002375c8(plVar1);
      QObject::connect(&local_10,uVar11,"2modelUpdated(QQmlChangeSet,bool)",this,
                       "1modelUpdated(QQmlChangeSet,bool)",0);
      QMetaObject::Connection::~Connection(&local_10);
      countChanged(this);
    }
    modelChanged(this);
  }
  QVariant::~QVariant((QVariant *)&local_30);
  return;
}

