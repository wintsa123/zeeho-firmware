// 功能：wistringstream：交换对象内容。
// rea decompile_all
// name: std::wistringstream::swap
// address: 0x1d0708
// body: available
// range: 0x1d0708-0x1d08eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistringstream::swap(std::wistringstream&) */

void __thiscall std::wistringstream::swap(wistringstream *this,wistringstream *param_1)

{
  locale *this_00;
  locale *this_01;
  ios_base *this_02;
  ios_base *this_03;
  undefined4 uVar1;
  ios_base iVar2;
  undefined8 uVar3;
  locale alStack_18 [8];
  locale alStack_10 [8];
  locale alStack_8 [8];
  
  this_00 = (locale *)(this + 0x48);
  this_01 = (locale *)(param_1 + 0x48);
  this_02 = (ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
  this_03 = (ios_base *)(this + *(long *)(*(long *)this + -0x18));
  ios_base::_M_swap(this_03,this_02);
  wios::_M_cache_locale((wios *)this_03,(locale *)(this_03 + 0xd0));
  wios::_M_cache_locale((wios *)this_02,(locale *)(this_02 + 0xd0));
  uVar3 = *(undefined8 *)(this_03 + 0xd8);
  *(undefined8 *)(this_03 + 0xd8) = *(undefined8 *)(this_02 + 0xd8);
  *(undefined8 *)(this_02 + 0xd8) = uVar3;
  uVar1 = *(undefined4 *)(this_03 + 0xe0);
  *(undefined4 *)(this_03 + 0xe0) = *(undefined4 *)(this_02 + 0xe0);
  *(undefined4 *)(this_02 + 0xe0) = uVar1;
  iVar2 = this_03[0xe4];
  this_03[0xe4] = this_02[0xe4];
  this_02[0xe4] = iVar2;
  uVar3 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = uVar3;
  uVar3 = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  uVar3 = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  uVar3 = *(undefined8 *)(this + 0x28);
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  uVar3 = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  uVar3 = *(undefined8 *)(this + 0x38);
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = uVar3;
  uVar3 = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x40) = uVar3;
  locale::locale(alStack_8,this_00);
  locale::operator=(this_00,this_01);
  locale::operator=(this_01,alStack_8);
  locale::~locale(alStack_8);
  locale::locale(alStack_8,this_01);
  locale::locale(alStack_10,this_00);
  locale::operator=(this_00,alStack_8);
  locale::locale(alStack_18,this_01);
                    /* try { // try from 001d088c to 001d088f has its CatchHandler @ 001d08ec */
  (**(code **)(*(long *)(param_1 + 0x10) + 0x10))(param_1 + 0x10,alStack_10);
  locale::operator=(this_01,alStack_10);
  locale::~locale(alStack_18);
  locale::~locale(alStack_10);
  locale::~locale(alStack_8);
  uVar1 = *(undefined4 *)(this + 0x50);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  std::wstring::swap((wstring *)(this + 0x58),(wstring *)(param_1 + 0x58));
  return;
}

