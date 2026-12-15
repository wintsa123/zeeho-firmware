// 功能：析构 QQuickStackView 对象。
// rea decompile_all
// name: QQuickStackView::~QQuickStackView
// address: 0x1c91b4
// body: available
// range: 0x1c91b4-0x1c92ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c92a8 to 0x184780 QQuickControl::~QQuickControl (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStackView::~QQuickStackView() */

void __thiscall QQuickStackView::~QQuickStackView(QQuickStackView *this)

{
  int iVar1;
  long *plVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  Node *pNVar6;
  Node *pNVar7;
  
  lVar5 = *(long *)(this + 8);
  *(undefined ***)(this + 0x10) = &PTR__QQuickStackView_0021f410;
  plVar2 = *(long **)(lVar5 + 0x218);
  *(undefined ***)this = &PTR_metaObject_0021f228;
  if (plVar2 != (long *)0x0) {
    pcVar3 = *(code **)(*plVar2 + 8);
    plVar2[0x28] = 0;
    (*pcVar3)();
  }
  pNVar7 = *(Node **)(lVar5 + 0x200);
  lVar4 = *(long *)(pNVar7 + 8) + 8;
  do {
    if (*(long *)(pNVar7 + 8) + 8 + (ulong)*(uint *)(pNVar7 + 0x20) * 8 == lVar4) goto LAB_001c9250;
    pNVar6 = *(Node **)(lVar4 + -8);
    lVar4 = lVar4 + 8;
  } while (pNVar7 == pNVar6);
  do {
    if (*(long **)(pNVar6 + 0x10) != (long *)0x0) {
      (**(code **)(**(long **)(pNVar6 + 0x10) + 8))();
    }
    pNVar6 = (Node *)QHashData::nextNode(pNVar6);
  } while (pNVar7 != pNVar6);
LAB_001c9250:
  plVar2 = (long *)FUN_0019d760(lVar5 + 0x208);
  lVar4 = *(long *)(lVar5 + 0x208);
  iVar1 = *(int *)(lVar4 + 0xc);
  for (; (long *)(lVar4 + 0x10 + (long)iVar1 * 8) != plVar2; plVar2 = plVar2 + 1) {
    if ((long *)*plVar2 != (long *)0x0) {
      (**(code **)(*(long *)*plVar2 + 8))();
    }
  }
  FUN_001ca93c(lVar5 + 0x210);
  QQuickControl::~QQuickControl((QQuickControl *)this);
  return;
}

