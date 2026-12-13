// 功能：析构 QQuickItemPrivate 对象。
// rea decompile_all
// name: QQuickItemPrivate::~QQuickItemPrivate
// address: 0x2b4dfc
// body: available
// range: 0x2b4dfc-0x2b4ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b4eb8 to 0x208d90 <EXTERNAL>::QObjectPrivate::~QObjectPrivate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemPrivate::~QQuickItemPrivate() */

void __thiscall QQuickItemPrivate::~QQuickItemPrivate(QQuickItemPrivate *this)

{
  void *pvVar1;
  char cVar2;
  QQuickItemPrivate *pQVar3;
  
  pQVar3 = *(QQuickItemPrivate **)(this + 0xe0);
  *(undefined ***)this = &PTR__QQuickItemPrivate_0042fe08;
  if ((pQVar3 != this + 0xd8) && (pQVar3 != (QQuickItemPrivate *)0x0)) {
    FUN_002be904(pQVar3);
    operator_delete(pQVar3);
  }
  FUN_002bead0(this + 0x128);
  FUN_002be904(this + 0xd8);
  FUN_002bea8c(this + 0x90);
  FUN_0023708c(this + 0x78);
  pvVar1 = (void *)(*(ulong *)(this + 0x70) & 0xfffffffffffffffc);
  if (pvVar1 != (void *)0x0) {
    FUN_0022a1a8((long)pvVar1 + 0xa8);
    QCursor::~QCursor((QCursor *)((long)pvVar1 + 0x58));
    cVar2 = FUN_00217750(*(undefined8 *)((long)pvVar1 + 0x48));
    if (cVar2 == '\0') {
      QArrayData::deallocate(*(QArrayData **)((long)pvVar1 + 0x48),8,8);
    }
    operator_delete(pvVar1);
  }
  QObjectPrivate::~QObjectPrivate((QObjectPrivate *)this);
  return;
}

