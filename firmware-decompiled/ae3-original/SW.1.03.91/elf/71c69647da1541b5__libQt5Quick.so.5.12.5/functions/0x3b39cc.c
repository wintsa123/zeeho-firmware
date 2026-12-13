// 功能：析构 QQuickDesignerSupport 对象。
// rea decompile_all
// name: QQuickDesignerSupport::~QQuickDesignerSupport
// address: 0x3b39cc
// body: available
// range: 0x3b39cc-0x3b3a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b3a88 to 0x20b8c0 <EXTERNAL>::QHashData::free_helper (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickDesignerSupport::~QQuickDesignerSupport() */

void __thiscall QQuickDesignerSupport::~QQuickDesignerSupport(QQuickDesignerSupport *this)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  Node *pNVar4;
  Node *pNVar5;
  
  FUN_003b4178();
  pNVar5 = *(Node **)this;
  lVar3 = *(long *)(pNVar5 + 8) + 8;
  do {
    pNVar4 = pNVar5;
    if (lVar3 == *(long *)(pNVar5 + 8) + 8 + (ulong)*(uint *)(pNVar5 + 0x20) * 8) break;
    pNVar4 = *(Node **)(lVar3 + -8);
    lVar3 = lVar3 + 8;
  } while (pNVar5 == pNVar4);
  FUN_003b4178(this);
  pNVar5 = *(Node **)this;
  for (; pNVar5 != pNVar4; pNVar4 = (Node *)QHashData::nextNode(pNVar4)) {
    plVar1 = *(long **)(pNVar4 + 0x18);
    QQuickItemPrivate::derefFromEffectItem
              (*(QQuickItemPrivate **)(*(long *)(pNVar4 + 0x10) + 8),true);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x20))(plVar1);
    }
  }
  cVar2 = FUN_00217750(*(long *)this + 0x10);
  if (cVar2 == '\0') {
    QHashData::free_helper(*(_func_void_Node_ptr **)this);
    return;
  }
  return;
}

