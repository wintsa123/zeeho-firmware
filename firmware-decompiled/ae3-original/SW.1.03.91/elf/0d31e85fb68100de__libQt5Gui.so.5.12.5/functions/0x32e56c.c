// 功能：功能未能确认；可见对 QFont::QFont、QPen::QPen 的调用。
// rea decompile_all
// name: FUN_0032e56c
// address: 0x32e56c
// body: available
// range: 0x32e56c-0x32e77b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032e56c(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;
  undefined8 uVar4;
  
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 8);
  *param_1 = &PTR__QPainterState_0048a5e0;
  uVar4 = *(undefined8 *)(param_2 + 0x18);
  param_1[2] = *(undefined8 *)(param_2 + 0x10);
  param_1[3] = uVar4;
  QFont::QFont((QFont *)(param_1 + 4),(QFont *)(param_2 + 0x20));
  QFont::QFont((QFont *)(param_1 + 6),(QFont *)(param_2 + 0x30));
  QPen::QPen((QPen *)(param_1 + 8),(QPen *)(param_2 + 0x40));
  QBrush::QBrush((QBrush *)(param_1 + 9),(QBrush *)(param_2 + 0x48));
  QBrush::QBrush((QBrush *)(param_1 + 10),(QBrush *)(param_2 + 0x50));
  QRegion::QRegion((QRegion *)(param_1 + 0xb),(QRegion *)(param_2 + 0x58));
  QPainterPath::QPainterPath((QPainterPath *)(param_1 + 0xc),(QPainterPath *)(param_2 + 0x60));
  *(undefined4 *)(param_1 + 0xd) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)((long)param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
  FUN_00332e04(param_1 + 0xe,param_2 + 0x70);
  FUN_00332b08(param_1 + 0xf,param_2 + 0x78);
  FUN_00332b08(param_1 + 0x1a,param_2 + 0xd0);
  FUN_00332b08(param_1 + 0x25,param_2 + 0x128);
  uVar4 = *(undefined8 *)(param_2 + 0x1a0);
  bVar2 = *(byte *)(param_2 + 0x1a8);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x180);
  *(undefined4 *)((long)param_1 + 0x184) = *(undefined4 *)(param_2 + 0x184);
  *(undefined4 *)(param_1 + 0x31) = *(undefined4 *)(param_2 + 0x188);
  *(undefined4 *)((long)param_1 + 0x18c) = *(undefined4 *)(param_2 + 0x18c);
  *(undefined4 *)(param_1 + 0x32) = *(undefined4 *)(param_2 + 400);
  *(undefined4 *)((long)param_1 + 0x194) = *(undefined4 *)(param_2 + 0x194);
  *(undefined4 *)(param_1 + 0x33) = *(undefined4 *)(param_2 + 0x198);
  *(undefined4 *)((long)param_1 + 0x19c) = *(undefined4 *)(param_2 + 0x19c);
  bVar3 = *(byte *)(param_1 + 0x35);
  param_1[0x34] = uVar4;
  bVar2 = bVar2 & 1;
  *(byte *)(param_1 + 0x35) = bVar3 & 0xfe | bVar2;
  bVar2 = bVar2 | (*(byte *)(param_2 + 0x1a8) >> 1 & 1) << 1;
  *(byte *)(param_1 + 0x35) = bVar3 & 0xfc | bVar2;
  *(byte *)(param_1 + 0x35) = bVar3 & 0xf8 | bVar2 | (*(byte *)(param_2 + 0x1a8) >> 2 & 1) << 2;
  *(undefined4 *)((long)param_1 + 0x1ac) = *(undefined4 *)(param_2 + 0x1ac);
  param_1[0x36] = *(undefined8 *)(param_2 + 0x1b0);
  *(undefined4 *)(param_1 + 0x37) = *(undefined4 *)(param_2 + 0x1b8);
  *(undefined4 *)((long)param_1 + 0x1bc) = *(undefined4 *)(param_2 + 0x1bc);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x1c0);
  *(undefined4 *)((long)param_1 + 0x1c4) = *(undefined4 *)(param_2 + 0x1c4);
  *param_1 = &PTR_FUN_00483918;
  QPen::QPen((QPen *)(param_1 + 0x39),(QPen *)(param_2 + 0x1c8));
  FUN_00332c5c(param_1 + 0x3a,param_2 + 0x1d0);
  param_1[0x59] = *(undefined8 *)(param_2 + 0x2c8);
  *(undefined4 *)(param_1 + 0x5a) = *(undefined4 *)(param_2 + 0x2d0);
  QBrush::QBrush((QBrush *)(param_1 + 0x5b),(QBrush *)(param_2 + 0x2d8));
  FUN_00332c5c(param_1 + 0x5c,param_2 + 0x2e0);
  uVar4 = *(undefined8 *)(param_2 + 1000);
  *(undefined4 *)(param_1 + 0x7b) = *(undefined4 *)(param_2 + 0x3d8);
  *(undefined4 *)((long)param_1 + 0x3dc) = *(undefined4 *)(param_2 + 0x3dc);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x3e0);
  param_1[0x7e] = *(undefined8 *)(param_2 + 0x3f0);
  *(undefined4 *)(param_1 + 0x7f) = *(undefined4 *)(param_2 + 0x3f8);
  uVar1 = *(undefined4 *)(param_2 + 0x3fc);
  *(undefined4 *)((long)param_1 + 0x3fc) = uVar1;
  param_1[0x4c] = 0;
  param_1[0x6e] = 0;
  *(byte *)((long)param_1 + 0x3fc) = (byte)uVar1 & 0xfe;
  param_1[0x7d] = uVar4;
  return;
}

