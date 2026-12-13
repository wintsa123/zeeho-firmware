// 功能：功能未能确认；可见对 QQuickWindow::contentItem、QQmlComponent::isError 的调用。
// rea decompile_all
// name: FUN_0010f394
// address: 0x10f394
// body: available
// range: 0x10f394-0x10f733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 71a9489cdda4d031d742f1c20eb834bd96d2cdb2c4a930c18e78d24c79bf44dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010f394(long param_1)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  QQuickItem *pQVar5;
  undefined8 uVar6;
  QQmlError *this;
  QDebug aQStack_60 [8];
  QDebug aQStack_58 [8];
  QDebug aQStack_50 [8];
  QDebug aQStack_48 [8];
  Data *local_40;
  QDebug aQStack_38 [8];
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  FUN_0010e834();
  QQuickWindow::contentItem();
  cVar2 = QQmlComponent::isError();
  if (cVar2 == '\0') {
    plVar4 = (long *)(**(code **)(**(long **)(param_1 + 0x50) + 0x60))(*(long **)(param_1 + 0x50),0)
    ;
    pQVar5 = (QQuickItem *)QMetaObject::cast((QObject *)&QQuickItem::staticMetaObject);
    *(QQuickItem **)(param_1 + 0x30) = pQVar5;
    if (pQVar5 != (QQuickItem *)0x0) {
      QQuickItem::setParentItem(pQVar5);
      local_30 = 0;
      local_28 = 0x80000000;
      FUN_00110670((QDebug *)&local_30,param_1 + 0x20);
      QObject::setProperty(*(char **)(param_1 + 0x30),(QVariant *)"content");
      FUN_0010e748(param_1);
      QObject::connect((Connection *)&local_20,*(undefined8 *)(param_1 + 0x30),"2dismissed()",
                       param_1,"1reject()",0);
      QMetaObject::Connection::~Connection((Connection *)&local_20);
      lVar3 = FUN_0010e590();
      cVar2 = FUN_00110524(lVar3 + 0x10);
      if (cVar2 != '\0') {
        lVar3 = FUN_0010e590();
        local_8 = *(char **)(lVar3 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug();
        uVar6 = FUN_00110344(aQStack_60,"using synthetic window decoration");
        FUN_001102a8(aQStack_58,uVar6);
        operator<<(aQStack_50,aQStack_58,*(undefined8 *)(param_1 + 0x30));
        uVar6 = FUN_00110344(aQStack_50,&DAT_00119079);
        FUN_001102a8((QDebug *)&local_40,uVar6);
        QQmlComponent::url();
        operator<<(aQStack_38,(QDebug *)&local_40,(QUrl *)aQStack_48);
        QDebug::~QDebug(aQStack_38);
        QUrl::~QUrl((QUrl *)aQStack_48);
        QDebug::~QDebug((QDebug *)&local_40);
        QDebug::~QDebug(aQStack_50);
        QDebug::~QDebug(aQStack_58);
        QDebug::~QDebug(aQStack_60);
      }
      QVariant::~QVariant((QVariant *)&local_30);
      return;
    }
    local_20 = 2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::warning();
    QQmlComponent::url();
    operator<<((QDebug *)&local_30,(QDebug *)&local_40,(QUrl *)aQStack_38);
    FUN_00110344((QDebug *)&local_30,
                 "cannot be used as a window decoration because it\'s not an Item");
    QDebug::~QDebug((QDebug *)&local_30);
    QUrl::~QUrl((QUrl *)aQStack_38);
    QDebug::~QDebug((QDebug *)&local_40);
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x20))(plVar4);
    }
    if (*(long **)(param_1 + 0x50) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x50) + 0x20))();
    }
    *(undefined8 *)(param_1 + 0x50) = 0;
  }
  else {
    local_20 = 2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::warning();
    QQmlComponent::errors();
    FUN_001102a8((QDebug *)&local_30,aQStack_48);
    FUN_00110534(aQStack_38,(QDebug *)&local_30,&DAT_00118f6f,&local_40);
    QDebug::~QDebug((QDebug *)&local_30);
    QDebug::~QDebug(aQStack_38);
    cVar2 = FUN_0010cf10(local_40);
    if (cVar2 == '\0') {
      iVar1 = *(int *)(local_40 + 8);
      this = (QQmlError *)(local_40 + (long)*(int *)(local_40 + 0xc) * 8 + 0x10);
      while ((QQmlError *)(local_40 + (long)iVar1 * 8 + 0x10) != this) {
        this = this + -8;
        QQmlError::~QQmlError(this);
      }
      QListData::dispose(local_40);
    }
    QDebug::~QDebug(aQStack_48);
  }
  QQuickItem::setParentItem(*(QQuickItem **)(param_1 + 0x20));
  QQuickItem::setZ(10000.0);
  lVar3 = FUN_0010e590();
  cVar2 = FUN_00110524(lVar3 + 0x10);
  if (cVar2 != '\0') {
    lVar3 = FUN_0010e590();
    local_8 = *(char **)(lVar3 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    FUN_00110344((QDebug *)&local_30,"no decoration");
    QDebug::~QDebug((QDebug *)&local_30);
  }
  return;
}

