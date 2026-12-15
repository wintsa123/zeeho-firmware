// 功能：QQuickShaderEffectSource：设置 SourceItem。
// rea decompile_all
// name: QQuickShaderEffectSource::setSourceItem
// address: 0x37888c
// body: available
// range: 0x37888c-0x378a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickShaderEffectSource::setSourceItem(QQuickItem*) */

void __thiscall
QQuickShaderEffectSource::setSourceItem(QQuickShaderEffectSource *this,QQuickItem *param_1)

{
  long lVar1;
  long lVar2;
  QQuickWindow *pQVar3;
  QQuickItem *pQVar4;
  QQuickItemPrivate *pQVar5;
  char local_20 [24];
  char *local_8;
  
  pQVar4 = *(QQuickItem **)(this + 0x40);
  if (pQVar4 == param_1) {
    return;
  }
  if (pQVar4 != (QQuickItem *)0x0) {
    pQVar5 = *(QQuickItemPrivate **)(pQVar4 + 8);
    QQuickItemPrivate::derefFromEffectItem(pQVar5,(bool)((byte)this[0x78] >> 1 & 1));
    QQuickItemPrivate::removeItemChangeListener(pQVar5,this + 0x20,1);
    QObject::disconnect(*(QObject **)(this + 0x40),"2destroyed(QObject*)",(QObject *)this,
                        "1sourceItemDestroyed(QObject*)");
    lVar1 = QQuickItem::window((QQuickItem *)this);
    if (lVar1 != 0) {
      QQuickItemPrivate::derefWindow(pQVar5);
    }
  }
  *(QQuickItem **)(this + 0x40) = param_1;
  if (param_1 == (QQuickItem *)0x0) goto LAB_00378998;
  lVar1 = QQuickItem::window((QQuickItem *)this);
  lVar2 = QQuickItem::window(*(QQuickItem **)(this + 0x40));
  if (((lVar1 != lVar2) &&
      ((lVar1 = QQuickItem::window((QQuickItem *)this), lVar1 != 0 ||
       (lVar1 = QQuickItem::window(*(QQuickItem **)(this + 0x40)), lVar1 == 0)))) &&
     ((lVar1 = QQuickItem::window(*(QQuickItem **)(this + 0x40)), lVar1 != 0 ||
      (lVar1 = QQuickItem::window((QQuickItem *)this), lVar1 == 0)))) {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning
              (local_20,
               "ShaderEffectSource: sourceItem and ShaderEffectSource must both be children of the same window."
              );
    *(undefined8 *)(this + 0x40) = 0;
    goto LAB_00378998;
  }
  pQVar5 = *(QQuickItemPrivate **)(param_1 + 8);
  lVar1 = QQuickItem::window((QQuickItem *)this);
  if (lVar1 == 0) {
    lVar1 = QQuickItem::window(*(QQuickItem **)(this + 0x40));
    if (lVar1 != 0) {
      pQVar4 = *(QQuickItem **)(this + 0x40);
      goto LAB_003789dc;
    }
  }
  else {
    pQVar4 = (QQuickItem *)this;
LAB_003789dc:
    pQVar3 = (QQuickWindow *)QQuickItem::window(pQVar4);
    QQuickItemPrivate::refWindow(pQVar5,pQVar3);
  }
  QQuickItemPrivate::refFromEffectItem(pQVar5,(bool)((byte)this[0x78] >> 1 & 1));
  QQuickItemPrivate::addItemChangeListener(pQVar5,this + 0x20,1);
  QObject::connect(local_20,*(undefined8 *)(this + 0x40),"2destroyed(QObject*)",this,
                   "1sourceItemDestroyed(QObject*)",0);
  QMetaObject::Connection::~Connection(local_20);
LAB_00378998:
  QQuickItem::update((QQuickItem *)this);
  sourceItemChanged(this);
  return;
}

