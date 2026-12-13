// 功能：构造 CompilationUnit 对象。
// rea decompile_all
// name: QV4::CompiledData::CompilationUnit::CompilationUnit
// address: 0x1d2e88
// body: available
// range: 0x1d2e88-0x1d2f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d2f68 to 0x1b5f60 QV4::CompiledData::CompilationUnit::setUnitData (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::CompiledData::CompilationUnit::CompilationUnit(QV4::CompiledData::Unit const*, QString
   const&, QString const&) */

void __thiscall
QV4::CompiledData::CompilationUnit::CompilationUnit
          (CompilationUnit *this,Unit *param_1,QString *param_2,QString *param_3)

{
  this[0x78] = (CompilationUnit)0x1;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 **)(this + 0x60) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x68) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x70) = &QArrayData::shared_null;
  QUrl::QUrl((QUrl *)(this + 0x80));
  this[0x88] = (CompilationUnit)0x1;
  QUrl::QUrl((QUrl *)(this + 0x90));
  this[0xe0] = (CompilationUnit)0x0;
  *(undefined8 **)(this + 0xa8) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0xb0) = &QHashData::shared_null;
  *(undefined8 **)(this + 0x98) = &QArrayData::shared_null;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 **)(this + 0xd0) = &QMapDataBase::shared_null;
  *(undefined8 *)(this + 0xd8) = 0xffffffffffffffff;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined8 **)(this + 200) = &QArrayData::shared_null;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 **)(this + 0xf0) = &QListData::shared_null;
  *(undefined8 **)(this + 0xf8) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x100) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x108) = 1;
  *(undefined8 *)(this + 0x110) = 0;
  setUnitData(this,param_1,(QmlUnit *)0x0,param_2,param_3);
  return;
}

