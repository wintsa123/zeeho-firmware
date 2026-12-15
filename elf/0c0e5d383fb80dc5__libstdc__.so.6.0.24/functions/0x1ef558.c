// 功能：wfilebuf：交换对象内容。
// rea decompile_all
// name: std::wfilebuf::swap
// address: 0x1ef558
// body: available
// range: 0x1ef558-0x1ef73b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::swap(std::wfilebuf&) */

void __thiscall std::wfilebuf::swap(wfilebuf *this,wfilebuf *param_1)

{
  undefined4 uVar1;
  wfilebuf wVar2;
  wfilebuf wVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  locale alStack_8 [8];
  
  uVar5 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x28);
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = uVar5;
  locale::locale(alStack_8,(locale *)(this + 0x38));
  locale::operator=((locale *)(this + 0x38),(locale *)(param_1 + 0x38));
  locale::operator=((locale *)(param_1 + 0x38),alStack_8);
  locale::~locale(alStack_8);
  uVar5 = *(undefined8 *)(this + 0x70);
  *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x70) = uVar5;
  wVar2 = this[0x78];
  this[0x78] = param_1[0x78];
  param_1[0x78] = wVar2;
  uVar1 = *(undefined4 *)(this + 0x80);
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  uVar5 = *(undefined8 *)(this + 0x84);
  *(undefined8 *)(this + 0x84) = *(undefined8 *)(param_1 + 0x84);
  *(undefined8 *)(param_1 + 0x84) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x8c);
  *(undefined8 *)(this + 0x8c) = *(undefined8 *)(param_1 + 0x8c);
  *(undefined8 *)(param_1 + 0x8c) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x94);
  *(undefined8 *)(this + 0x94) = *(undefined8 *)(param_1 + 0x94);
  *(undefined8 *)(param_1 + 0x94) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0xa8);
  uVar4 = *(undefined8 *)(this + 0xa0);
  *(undefined8 *)(this + 0xa0) = *(undefined8 *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0xa0) = uVar4;
  uVar4 = *(undefined8 *)(this + 0xa8);
  *(undefined8 *)(this + 0xa8) = uVar5;
  *(undefined8 *)(param_1 + 0xa8) = uVar4;
  wVar2 = this[0xb0];
  uVar5 = *(undefined8 *)(param_1 + 0xd8);
  this[0xb0] = param_1[0xb0];
  uVar6 = *(undefined8 *)(this + 0xd8);
  param_1[0xb0] = wVar2;
  wVar2 = param_1[0xb1];
  uVar4 = *(undefined8 *)(param_1 + 0xe0);
  *(undefined8 *)(this + 0xd8) = uVar5;
  uVar5 = *(undefined8 *)(this + 0xe0);
  *(undefined8 *)(param_1 + 0xd8) = uVar6;
  *(undefined8 *)(this + 0xe0) = uVar4;
  wVar3 = this[0xb1];
  *(undefined8 *)(param_1 + 0xe0) = uVar5;
  uVar5 = *(undefined8 *)(this + 0xe8);
  *(undefined8 *)(this + 0xe8) = *(undefined8 *)(param_1 + 0xe8);
  *(undefined8 *)(param_1 + 0xe8) = uVar5;
  uVar4 = *(undefined8 *)(param_1 + 0xb8);
  uVar6 = *(undefined8 *)(this + 0xf0);
  *(undefined8 *)(this + 0xf0) = *(undefined8 *)(param_1 + 0xf0);
  uVar5 = *(undefined8 *)(this + 0xb8);
  *(undefined8 *)(param_1 + 0xf0) = uVar6;
  this[0xb1] = wVar2;
  param_1[0xb1] = wVar3;
  wVar2 = this[0xb2];
  this[0xb2] = param_1[0xb2];
  param_1[0xb2] = wVar2;
  *(undefined8 *)(this + 0xb8) = uVar4;
  *(undefined8 *)(param_1 + 0xb8) = uVar5;
  uVar5 = *(undefined8 *)(this + 0xc0);
  *(undefined8 *)(this + 0xc0) = *(undefined8 *)(param_1 + 0xc0);
  *(undefined8 *)(param_1 + 0xc0) = uVar5;
  wVar2 = this[200];
  this[200] = param_1[200];
  param_1[200] = wVar2;
  return;
}

