// 功能：构造 QPdfEnginePrivate 对象。
// rea decompile_all
// name: QPdfEnginePrivate::QPdfEnginePrivate
// address: 0x34f220
// body: available
// range: 0x34f220-0x34f397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEnginePrivate::QPdfEnginePrivate() */

void __thiscall QPdfEnginePrivate::QPdfEnginePrivate(QPdfEnginePrivate *this)

{
  QDataStream *this_00;
  QPageSize aQStack_48 [8];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__QPaintEnginePrivate_00489f18;
  *(undefined8 *)(this + 8) = 0;
  QRegion::QRegion((QRegion *)(this + 0x18));
  QRegion::QRegion((QRegion *)(this + 0x20));
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0xffffffffffffffff;
  QRegion::QRegion((QRegion *)(this + 0x38));
  QTransform::QTransform((QTransform *)(this + 0x40));
  *(undefined8 *)(this + 0x98) = 0;
  this[0xa0] = (QPdfEnginePrivate)((byte)this[0xa0] & 0xfc);
  *(undefined ***)this = &PTR__QPdfEnginePrivate_0048a6f0;
  FUN_0034ece4(this + 0xb0);
  *(undefined8 *)(this + 600) = 0;
  *(undefined8 *)(this + 0x260) = 0;
  QBrush::QBrush((QBrush *)(this + 0x268));
  QPen::QPen((QPen *)(this + 0x270));
  *(undefined8 **)(this + 0x278) = &QArrayData::shared_null;
  this[0x280] = (QPdfEnginePrivate)0x0;
  this[0x281] = (QPdfEnginePrivate)0x0;
  this[0x282] = (QPdfEnginePrivate)0x1;
  this[0x283] = (QPdfEnginePrivate)0x0;
  this[0x284] = (QPdfEnginePrivate)0x0;
  *(undefined4 *)(this + 0x290) = 0;
  *(undefined8 **)(this + 0x298) = &QHashData::shared_null;
  *(undefined8 *)(this + 0x2a8) = 0;
  this[0x2b0] = (QPdfEnginePrivate)0x0;
  *(undefined8 **)(this + 0x2b8) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x2c0) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x2c8) = &QArrayData::shared_null;
  this[0x2d0] = (QPdfEnginePrivate)0x1;
  this[0x2d8] = (QPdfEnginePrivate)0x0;
  QPageSize::QPageSize(aQStack_48,0);
  local_20 = 0;
  uStack_18 = 0;
  local_40 = 0x4024000000000000;
  uStack_38 = 0x4024000000000000;
  local_30 = 0x4024000000000000;
  uStack_28 = 0x4024000000000000;
  local_10 = 0;
  uStack_8 = 0;
  QPageLayout::QPageLayout((QPageLayout *)(this + 0x2e0),aQStack_48,0,&local_40,1,&local_20);
  QPageSize::~QPageSize(aQStack_48);
  *(undefined8 **)(this + 0x2e8) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x310) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x318) = &QHashData::shared_null;
  *(undefined8 **)(this + 800) = &QHashData::shared_null;
  FUN_003d4808();
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0x2d4) = 0x4b0;
  *(undefined4 *)(this + 0x2f8) = 0;
  *(undefined4 *)(this + 0xa4) = 1;
  this_00 = operator_new(0x20);
  QDataStream::QDataStream(this_00);
  *(QDataStream **)(this + 0x2f0) = this_00;
  return;
}

