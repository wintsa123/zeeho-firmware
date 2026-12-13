// 功能：析构 QQuickAction 对象。
// rea decompile_all
// name: QQuickAction::~QQuickAction
// address: 0x18dfec
// body: available
// range: 0x18dfec-0x18e0df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18e0dc to 0x187690 <EXTERNAL>::QObject::~QObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickAction::~QQuickAction() */

void __thiscall QQuickAction::~QQuickAction(QQuickAction *this)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  void *pvVar7;
  long lVar8;
  
  lVar8 = *(long *)(this + 8);
  *(undefined ***)this = &PTR_metaObject_00212bf8;
  if (*(QQuickActionGroup **)(lVar8 + 0xb8) != (QQuickActionGroup *)0x0) {
    QQuickActionGroup::removeAction(*(QQuickActionGroup **)(lVar8 + 0xb8),this);
  }
  lVar5 = *(long *)(lVar8 + 0xb0);
  lVar1 = *(long *)(lVar5 + 0x10);
  lVar2 = FUN_0018f490(lVar8 + 0xb0);
  for (lVar5 = lVar5 + lVar1; lVar2 != lVar5; lVar5 = lVar5 + 8) {
    uVar3 = QMetaObject::cast((QObject *)&QQuickItem::staticMetaObject);
    FUN_0018d334(lVar8,uVar3);
  }
  lVar1 = *(long *)(lVar8 + 0xb0);
  lVar5 = *(long *)(lVar1 + 0x10);
  plVar4 = (long *)FUN_0018f490(lVar8 + 0xb0);
  for (plVar6 = (long *)(lVar1 + lVar5); plVar4 != plVar6; plVar6 = plVar6 + 1) {
    if (*plVar6 != 0) {
      FUN_0018d1d0();
      operator_delete((void *)*plVar6);
    }
  }
  pvVar7 = *(void **)(lVar8 + 0xa8);
  if (pvVar7 != (void *)0x0) {
    FUN_0018d1d0(pvVar7);
    operator_delete(pvVar7);
  }
  QObject::~QObject((QObject *)this);
  return;
}

