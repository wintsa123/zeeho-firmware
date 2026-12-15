// 功能：构造 wfilebuf 对象。
// rea decompile_all
// name: std::wfilebuf::wfilebuf
// address: 0x1ef410
// body: available
// range: 0x1ef410-0x1ef553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::wfilebuf(std::wfilebuf&&) */

void __thiscall std::wfilebuf::wfilebuf(wfilebuf *this,wfilebuf *param_1)

{
  undefined4 uVar1;
  wfilebuf wVar2;
  undefined8 uVar3;
  
  wstreambuf::wstreambuf((wstreambuf *)this,(wstreambuf *)param_1);
  *(undefined ***)this = &PTR__wfilebuf_0028b4e8;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  uVar3 = *(undefined8 *)(param_1 + 0x70);
  this[0x78] = param_1[0x78];
  uVar1 = *(undefined4 *)(param_1 + 0x80);
  *(undefined8 *)(this + 0x70) = uVar3;
  *(undefined8 *)(param_1 + 0x70) = 0;
  param_1[0x78] = (wfilebuf)0x0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(this + 0x80) = uVar1;
  *(undefined8 *)(this + 0x84) = *(undefined8 *)(param_1 + 0x84);
  *(undefined8 *)(this + 0x8c) = *(undefined8 *)(param_1 + 0x8c);
  *(undefined8 *)(this + 0x94) = *(undefined8 *)(param_1 + 0x94);
  uVar3 = *(undefined8 *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(this + 0xa0) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0xa8);
  *(undefined8 *)(param_1 + 0xa8) = 1;
  *(undefined8 *)(this + 0xa8) = uVar3;
  wVar2 = param_1[0xb0];
  param_1[0xb0] = (wfilebuf)0x0;
  this[0xb0] = wVar2;
  wVar2 = param_1[0xb1];
  param_1[0xb1] = (wfilebuf)0x0;
  this[0xb1] = wVar2;
  wVar2 = param_1[0xb2];
  param_1[0xb2] = (wfilebuf)0x0;
  this[0xb2] = wVar2;
  *(undefined4 *)(this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  uVar3 = *(undefined8 *)(param_1 + 0xb8);
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(this + 0xb8) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0xc0);
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(this + 0xc0) = uVar3;
  wVar2 = param_1[200];
  param_1[200] = (wfilebuf)0x0;
  this[200] = wVar2;
  *(undefined8 *)(this + 0xd0) = *(undefined8 *)(param_1 + 0xd0);
  uVar3 = *(undefined8 *)(param_1 + 0xd8);
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(this + 0xd8) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0xe0);
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(this + 0xe0) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0xe8);
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(this + 0xe8) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0xf0);
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(this + 0xf0) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 8) = uVar3;
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x8c) = *(undefined8 *)(param_1 + 0x84);
  *(undefined8 *)(param_1 + 0x94) = *(undefined8 *)(param_1 + 0x84);
  return;
}

