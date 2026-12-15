// 功能：功能未能确认；可见对 QPalette::QPalette、QPalette::resolve 的调用。
// rea decompile_all
// name: QQuickControlPrivate::inheritPalette
// address: 0x19fac0
// body: available
// range: 0x19fac0-0x19fbb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickControlPrivate::inheritPalette(QPalette const&) */

void __thiscall QQuickControlPrivate::inheritPalette(QQuickControlPrivate *this,QPalette *param_1)

{
  uint uVar1;
  char cVar2;
  long *plVar3;
  QPalette aQStack_30 [8];
  uint local_28;
  QPalette aQStack_20 [16];
  QPalette aQStack_10 [8];
  uint local_8;
  
  plVar3 = *(long **)(this + 8);
  if ((*(ulong *)(this + 0x150) & 0xfffffffffffffffc) == 0) {
    QPalette::QPalette(aQStack_30,param_1);
  }
  else {
    QPalette::resolve((QPalette *)((*(ulong *)(this + 0x150) & 0xfffffffffffffffc) + 0x60));
  }
  uVar1 = *(uint *)(param_1 + 8);
  if ((*(ulong *)(this + 0x150) & 0xfffffffffffffffc) != 0) {
    uVar1 = uVar1 | *(uint *)((*(ulong *)(this + 0x150) & 0xfffffffffffffffc) + 0x68);
  }
  local_28 = local_28 & 0xf | uVar1 & 0xfffffff0;
  (**(code **)(*plVar3 + 0x170))(aQStack_20,plVar3);
  QPalette::resolve(aQStack_30);
  if ((local_8 >> 4 != *(uint *)(this + 0x1b8) >> 4) ||
     (cVar2 = QPalette::operator==((QPalette *)(this + 0x1b0),aQStack_10), cVar2 == '\0')) {
    updatePalette(this,aQStack_10);
  }
  QPalette::~QPalette(aQStack_10);
  QPalette::~QPalette(aQStack_20);
  QPalette::~QPalette(aQStack_30);
  return;
}

