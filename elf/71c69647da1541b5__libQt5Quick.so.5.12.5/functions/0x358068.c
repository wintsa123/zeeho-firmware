// 功能：构造 QQuickItemViewTransitioner 对象。
// rea decompile_all
// name: QQuickItemViewTransitioner::QQuickItemViewTransitioner
// address: 0x358068
// body: available
// range: 0x358068-0x358103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemViewTransitioner::QQuickItemViewTransitioner() */

void __thiscall
QQuickItemViewTransitioner::QQuickItemViewTransitioner(QQuickItemViewTransitioner *this)

{
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined ***)this = &PTR__QQuickItemViewTransitioner_0043c558;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 **)(this + 8) = &QHashData::shared_null;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 **)(this + 0x10) = &QListData::shared_null;
  *(undefined8 **)(this + 0x18) = &QListData::shared_null;
  *(undefined8 **)(this + 0x20) = &QListData::shared_null;
  *(undefined8 **)(this + 0x28) = &QListData::shared_null;
  *(undefined8 **)(this + 0x30) = &QListData::shared_null;
  *(undefined8 **)(this + 0x38) = &QListData::shared_null;
  *(undefined ***)(this + 0x40) = &PTR_FUN_00422348;
  *(undefined ***)(this + 0x60) = &PTR_FUN_00422348;
  *(undefined ***)(this + 0x80) = &PTR_FUN_00422348;
  *(undefined ***)(this + 0xa0) = &PTR_FUN_00422348;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined ***)(this + 0xc0) = &PTR_FUN_00422348;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined ***)(this + 0xe0) = &PTR_FUN_00422348;
  *(undefined ***)(this + 0x100) = &PTR_FUN_00422348;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined ***)(this + 0x120) = &PTR_FUN_00422348;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  this[0x148] = (QQuickItemViewTransitioner)0x0;
  return;
}

