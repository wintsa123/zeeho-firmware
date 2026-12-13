// 功能：析构 QQuickPropertyChanges 对象。
// rea decompile_all
// name: QQuickPropertyChanges::~QQuickPropertyChanges
// address: 0x234c5c
// body: available
// range: 0x234c5c-0x234ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x234ce0 to 0x2107f0 <EXTERNAL>::QObject::~QObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPropertyChanges::~QQuickPropertyChanges() */

void __thiscall QQuickPropertyChanges::~QQuickPropertyChanges(QQuickPropertyChanges *this)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = 0;
  *(undefined ***)this = &PTR_metaObject_00427678;
  lVar4 = *(long *)(this + 8);
  while( true ) {
    lVar2 = *(long *)(lVar4 + 0xb0);
    if (*(int *)(lVar2 + 0xc) - *(int *)(lVar2 + 8) <= (int)lVar3) break;
    plVar1 = *(long **)(lVar2 + (lVar3 + *(int *)(lVar2 + 8)) * 8 + 0x10);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
    lVar3 = lVar3 + 1;
  }
  *(undefined ***)this = &PTR_metaObject_00427218;
  QObject::~QObject((QObject *)this);
  return;
}

