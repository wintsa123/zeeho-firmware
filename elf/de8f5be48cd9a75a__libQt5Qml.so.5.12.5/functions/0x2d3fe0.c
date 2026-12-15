// 功能：功能未能确认；可见对 QQmlContextData::propertyNames、QQmlPropertyCache::property 的调用。
// rea decompile_all
// name: QQmlContext::contextProperty
// address: 0x2d3fe0
// body: available
// range: 0x2d3fe0-0x2d419b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlContext::contextProperty(QString const&) const */

void QQmlContext::contextProperty(QString *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  QString *pQVar4;
  long lVar5;
  long *in_x1;
  Private *in_x8;
  QQmlContextData *this;
  long lVar6;
  QObject *pQVar7;
  Private aPStack_50 [16];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  Private local_20 [8];
  undefined4 local_18;
  undefined4 uStack_14;
  
  lVar6 = *(long *)(param_1 + 8);
  *(undefined8 *)in_x8 = 0;
  *(undefined4 *)(in_x8 + 8) = 0x80000000;
  this = *(QQmlContextData **)(lVar6 + 0x70);
  plVar3 = (long *)QQmlContextData::propertyNames(this);
  if ((((*plVar3 == 0) || (*(int *)(*plVar3 + 8) == 0)) || (lVar5 = FUN_00218794(), lVar5 == 0)) ||
     (iVar2 = *(int *)(lVar5 + 8), iVar2 == -1)) {
    pQVar7 = *(QObject **)(this + 0x40);
    if (pQVar7 != (QObject *)0x0) {
      local_40 = 0xffff00000000;
      local_30 = 0;
      uStack_28 = 0;
      local_38 = 0xffff0000ffffffff;
      uStack_14 = *(undefined4 *)(*in_x1 + 4);
      local_18 = 0;
      lVar6 = QQmlPropertyCache::property
                        (*(QJSEngine **)(this + 8),pQVar7,(QObject *)local_20,this,
                         (QQmlPropertyData *)&local_40);
      if (lVar6 != 0) {
        iVar2 = (*(code *)**(undefined8 **)pQVar7)(pQVar7);
        QMetaObject::property(iVar2);
        QMetaProperty::read((QObject *)local_20);
        std::swap<QVariant::Private>(in_x8,aPStack_50);
        ::QVariant::~QVariant((QVariant *)aPStack_50);
      }
    }
    if ((*(uint *)(in_x8 + 8) & 0x3fffffff) != 0) {
      return;
    }
    lVar6 = parentContext((QQmlContext *)param_1);
    if (lVar6 == 0) {
      return;
    }
    pQVar4 = (QString *)parentContext((QQmlContext *)param_1);
    contextProperty(pQVar4);
  }
  else {
    lVar6 = *(long *)(lVar6 + 0x78);
    iVar1 = *(int *)(lVar6 + 0xc) - *(int *)(lVar6 + 8);
    if (iVar2 < iVar1) {
      ::QVariant::operator=
                ((QVariant *)in_x8,
                 *(QVariant **)(lVar6 + ((long)iVar2 + (long)*(int *)(lVar6 + 8)) * 8 + 0x10));
      return;
    }
    local_40 = *(undefined8 *)(*(long *)(this + 0x98) + (long)(iVar2 - iVar1) * 0x30 + 8);
    ::QVariant::QVariant((QVariant *)local_20,0x27,&local_40,1);
  }
  std::swap<QVariant::Private>(in_x8,local_20);
  ::QVariant::~QVariant((QVariant *)local_20);
  return;
}

