// 功能：构造 QSGRenderer 对象。
// rea decompile_all
// name: QSGRenderer::QSGRenderer
// address: 0x261b8c
// body: available
// range: 0x261b8c-0x261c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGRenderer::QSGRenderer(QSGRenderContext*) */

void __thiscall QSGRenderer::QSGRenderer(QSGRenderer *this,QSGRenderContext *param_1)

{
  QSGAbstractRenderer::QSGAbstractRenderer((QSGAbstractRenderer *)this,(QObject *)0x0);
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR_metaObject_0042aac8;
  *(undefined8 *)(this + 0x10) = 0x3f800000;
  *(undefined8 *)(this + 0x38) = 0x3f800000;
  *(undefined8 *)(this + 0x68) = 0x3f800000;
  *(undefined8 *)(this + 0x90) = 0x3f800000;
  *(undefined8 *)(this + 0x98) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0xa0) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0xa8) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0x3f80000000000000;
  *(undefined8 **)(this + 0xc0) = &QHashData::shared_null;
  *(undefined8 **)(this + 200) = &QHashData::shared_null;
  *(undefined8 *)(this + 0x50) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(QSGRenderContext **)(this + 0xb0) = param_1;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  this[0xd8] = (QSGRenderer)((byte)this[0xd8] & 0xf8);
  return;
}

