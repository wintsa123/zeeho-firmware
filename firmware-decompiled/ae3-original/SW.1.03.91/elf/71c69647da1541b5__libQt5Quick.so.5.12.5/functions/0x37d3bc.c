// 功能：功能未能确认；可见对 QMetaObject::cast、QQuickItem::window 的调用。
// rea decompile_all
// name: QQuickGenericShaderEffect::propertyChanged
// address: 0x37d3bc
// body: available
// range: 0x37d3bc-0x37d61f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickGenericShaderEffect::propertyChanged(int) */

void __thiscall
QQuickGenericShaderEffect::propertyChanged(QQuickGenericShaderEffect *this,int param_1)

{
  Private *pPVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  undefined8 uVar5;
  QObject *pQVar6;
  long lVar7;
  long lVar8;
  QQuickWindow *pQVar9;
  long lVar10;
  QQuickItemPrivate *this_00;
  uint local_14;
  Private aPStack_10 [16];
  
  iVar2 = param_1 >> 0x10;
  lVar10 = (long)iVar2;
  local_14 = param_1 & 0xffff;
  cVar4 = FUN_00229bf8(*(undefined8 *)(this + lVar10 * 0x38 + 0x98));
  if (cVar4 != '\0') {
    uVar3 = *(uint *)(*(long *)(this + lVar10 * 0x38 + 0x98) + 8);
    if ((uVar3 & 0x7fffffff) == 0) {
      uVar5 = FUN_0037ddf4(0,2);
      *(undefined8 *)(this + lVar10 * 0x38 + 0x98) = uVar5;
    }
    else {
      FUN_0037e27c(this + (long)iVar2 * 0x38 + 0x98,
                   *(undefined4 *)(*(long *)(this + lVar10 * 0x38 + 0x98) + 4),uVar3 & 0x7fffffff,0)
      ;
    }
  }
  uVar3 = local_14;
  FUN_0037ebac(this + (long)iVar2 * 0x38 + 0xa8);
  pPVar1 = (Private *)
           (*(long *)(this + lVar10 * 0x38 + 0xa8) +
           *(long *)(*(long *)(this + lVar10 * 0x38 + 0xa8) + 0x10) + (long)(int)uVar3 * 0x18);
  if (*(int *)(pPVar1 + 0x10) == 2) {
    FUN_00357c88(pPVar1);
    pQVar6 = (QObject *)QMetaObject::cast((QObject *)QQuickItem::staticMetaObject);
    if (pQVar6 != (QObject *)0x0) {
      lVar7 = QQuickItem::window(*(QQuickItem **)(this + 0x10));
      if (lVar7 != 0) {
        QQuickItemPrivate::derefWindow(*(QQuickItemPrivate **)(pQVar6 + 8));
      }
      cVar4 = sourceIsUnique(this,pQVar6,iVar2,local_14);
      if (cVar4 != '\0') {
        QObject::disconnect(pQVar6,"2destroyed(QObject*)",(QObject *)this,
                            "1sourceDestroyed(QObject*)");
      }
    }
    QObject::property(*(char **)(this + 0x10));
    std::swap<QVariant::Private>(pPVar1,aPStack_10);
    QVariant::~QVariant((QVariant *)aPStack_10);
    FUN_00357c88(pPVar1);
    lVar7 = QMetaObject::cast((QObject *)QQuickItem::staticMetaObject);
    if (lVar7 != 0) {
      lVar8 = QQuickItem::window(*(QQuickItem **)(this + 0x10));
      if (lVar8 != 0) {
        this_00 = *(QQuickItemPrivate **)(lVar7 + 8);
        pQVar9 = (QQuickWindow *)QQuickItem::window(*(QQuickItem **)(this + 0x10));
        QQuickItemPrivate::refWindow(this_00,pQVar9);
      }
      QObject::connect(aPStack_10,lVar7,"2destroyed(QObject*)",this,"1sourceDestroyed(QObject*)",0);
      QMetaObject::Connection::~Connection(aPStack_10);
    }
    *(uint *)(this + 0xe8) = *(uint *)(this + 0xe8) | 4;
    lVar10 = lVar10 + 0x20;
  }
  else {
    QObject::property(*(char **)(this + 0x10));
    std::swap<QVariant::Private>(pPVar1,aPStack_10);
    QVariant::~QVariant((QVariant *)aPStack_10);
    *(uint *)(this + 0xe8) = *(uint *)(this + 0xe8) | 2;
    lVar10 = lVar10 + 0x1e;
  }
  FUN_0037d294(this + lVar10 * 8,&local_14);
  QQuickItem::update(*(QQuickItem **)(this + 0x10));
  return;
}

