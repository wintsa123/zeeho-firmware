// 功能：构造 QGridLayoutEngine 对象。
// rea decompile_all
// name: QGridLayoutEngine::QGridLayoutEngine
// address: 0x38195c
// body: available
// range: 0x38195c-0x381a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x381a1c to 0x1e7b60 QGridLayoutEngine::invalidate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGridLayoutEngine::QGridLayoutEngine(QFlags<Qt::AlignmentFlag>, bool) */

void __thiscall
QGridLayoutEngine::QGridLayoutEngine(QGridLayoutEngine *this,undefined4 param_2,byte param_3)

{
  *(undefined8 **)this = &QListData::shared_null;
  *(undefined8 **)(this + 8) = &QArrayData::shared_null;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined8 **)(this + 0x38) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x40) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x48) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x50) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined8 **)(this + 0x60) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x68) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x70) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x78) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x84) = 0;
  FUN_003851e0(this + 0xa0);
  FUN_003851e0(this + 200);
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = param_2;
  *(undefined8 **)(this + 0x100) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x108) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x110) = &QMapDataBase::shared_null;
  *(undefined8 **)(this + 0x118) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x140) = &QMapDataBase::shared_null;
  *(undefined8 **)(this + 0x148) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x120) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x130) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x138) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x150) = &QArrayData::shared_null;
  this[0x88] = (QGridLayoutEngine)((byte)this[0x88] & 0xfe | param_3 & 1);
  *(undefined8 **)(this + 0x170) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x178) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x180) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x188) = &QArrayData::shared_null;
  *(undefined8 **)(this + 400) = &QArrayData::shared_null;
  *(undefined8 *)(this + 0x160) = 0xbff0000000000000;
  *(undefined8 *)(this + 0x168) = 0xbff0000000000000;
  invalidate(this);
  return;
}

