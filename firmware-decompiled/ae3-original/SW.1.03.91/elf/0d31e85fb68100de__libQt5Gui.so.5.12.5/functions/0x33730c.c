// 功能：构造 QPainterState 对象。
// rea decompile_all
// name: QPainterState::QPainterState
// address: 0x33730c
// body: available
// range: 0x33730c-0x337487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainterState::QPainterState(QPainterState const*) */

void __thiscall QPainterState::QPainterState(QPainterState *this,QPainterState *param_1)

{
  byte bVar1;
  QPainterState QVar2;
  QPainterState QVar3;
  undefined8 uVar4;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__QPainterState_0048a5e0;
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x18) = uVar4;
  QFont::QFont((QFont *)(this + 0x20),(QFont *)(param_1 + 0x20));
  QFont::QFont((QFont *)(this + 0x30),(QFont *)(param_1 + 0x30));
  QPen::QPen((QPen *)(this + 0x40),(QPen *)(param_1 + 0x40));
  QBrush::QBrush((QBrush *)(this + 0x48),(QBrush *)(param_1 + 0x48));
  QBrush::QBrush((QBrush *)(this + 0x50),(QBrush *)(param_1 + 0x50));
  QRegion::QRegion((QRegion *)(this + 0x58),(QRegion *)(param_1 + 0x58));
  QPainterPath::QPainterPath((QPainterPath *)(this + 0x60),(QPainterPath *)(param_1 + 0x60));
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  FUN_00332e04(this + 0x70,param_1 + 0x70);
  FUN_00332b08(this + 0x78,param_1 + 0x78);
  FUN_00332b08(this + 0xd0,param_1 + 0xd0);
  FUN_00332b08(this + 0x128,param_1 + 0x128);
  QVar2 = param_1[0x1a8];
  uVar4 = *(undefined8 *)(param_1 + 0x1a0);
  *(undefined4 *)(this + 0x180) = *(undefined4 *)(param_1 + 0x180);
  *(undefined4 *)(this + 0x184) = *(undefined4 *)(param_1 + 0x184);
  *(undefined4 *)(this + 0x188) = *(undefined4 *)(param_1 + 0x188);
  *(undefined4 *)(this + 0x18c) = *(undefined4 *)(param_1 + 0x18c);
  *(undefined4 *)(this + 400) = *(undefined4 *)(param_1 + 400);
  *(undefined4 *)(this + 0x194) = *(undefined4 *)(param_1 + 0x194);
  *(undefined4 *)(this + 0x198) = *(undefined4 *)(param_1 + 0x198);
  *(undefined4 *)(this + 0x19c) = *(undefined4 *)(param_1 + 0x19c);
  QVar3 = this[0x1a8];
  *(undefined8 *)(this + 0x1a0) = uVar4;
  this[0x1a8] = (QPainterState)((byte)QVar3 & 0xfe | (byte)QVar2 & 1);
  bVar1 = (byte)QVar2 & 1 | ((byte)param_1[0x1a8] >> 1 & 1) << 1;
  this[0x1a8] = (QPainterState)((byte)QVar3 & 0xfc | bVar1);
  this[0x1a8] = (QPainterState)((byte)QVar3 & 0xf8 | bVar1 | ((byte)param_1[0x1a8] >> 2 & 1) << 2);
  *(undefined4 *)(this + 0x1ac) = *(undefined4 *)(param_1 + 0x1ac);
  *(undefined8 *)(this + 0x1b0) = *(undefined8 *)(param_1 + 0x1b0);
  *(undefined4 *)(this + 0x1b8) = *(undefined4 *)(param_1 + 0x1b8);
  *(undefined4 *)(this + 0x1bc) = *(undefined4 *)(param_1 + 0x1bc);
  *(undefined4 *)(this + 0x1c0) = *(undefined4 *)(param_1 + 0x1c0);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x1c4) = 0;
  return;
}

