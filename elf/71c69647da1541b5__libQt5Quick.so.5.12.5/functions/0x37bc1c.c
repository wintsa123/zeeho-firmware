// 功能：构造 QQuickGenericShaderEffect 对象。
// rea decompile_all
// name: QQuickGenericShaderEffect::QQuickGenericShaderEffect
// address: 0x37bc1c
// body: available
// range: 0x37bc1c-0x37bce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickGenericShaderEffect::QQuickGenericShaderEffect(QQuickShaderEffect*, QObject*) */

void __thiscall
QQuickGenericShaderEffect::QQuickGenericShaderEffect
          (QQuickGenericShaderEffect *this,QQuickShaderEffect *param_1,QObject *param_2)

{
  QObject::QObject((QObject *)this,param_2);
  *(QQuickShaderEffect **)(this + 0x10) = param_1;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR_metaObject_0043f500;
  *(undefined8 *)(this + 0x18) = 0x100000001;
  QQuickGridMesh::QQuickGridMesh((QQuickGridMesh *)(this + 0x28),(QObject *)0x0);
  *(undefined4 *)(this + 0x48) = 0;
  this[0x4c] = (QQuickGenericShaderEffect)0x1;
  this[0x60] = (QQuickGenericShaderEffect)0x1;
  this[0x70] = (QQuickGenericShaderEffect)0x1;
  this[0x4d] = (QQuickGenericShaderEffect)0x0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 **)(this + 0x58) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x68) = &QArrayData::shared_null;
  this[0x78] = (QQuickGenericShaderEffect)0x0;
  *(undefined8 **)(this + 0x80) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x90) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x98) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0xa8) = &QArrayData::shared_null;
  this[0xb0] = (QQuickGenericShaderEffect)0x0;
  *(undefined8 **)(this + 0xb8) = &QArrayData::shared_null;
  *(undefined8 **)(this + 200) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0xd0) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0xe0) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined8 **)(this + 0xf0) = &QHashData::shared_null;
  *(undefined8 **)(this + 0xf8) = &QHashData::shared_null;
  *(undefined8 **)(this + 0x100) = &QHashData::shared_null;
  *(undefined8 **)(this + 0x108) = &QHashData::shared_null;
  *(undefined8 **)(this + 0x120) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x128) = &QArrayData::shared_null;
  FUN_0037db50("ShaderInfo::Type",0,1);
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  return;
}

