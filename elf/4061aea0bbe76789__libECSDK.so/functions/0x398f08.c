// 功能：构造 wistream 对象。
// rea decompile_all
// name: std::wistream::wistream
// address: 0x398f08
// body: available
// range: 0x398f08-0x398f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistream::wistream(std::wistream&&) */

void __thiscall std::wistream::wistream(wistream *this,wistream *param_1)

{
  ios_base *this_00;
  ios_base *piVar1;
  undefined4 uVar2;
  ios_base iVar3;
  long lVar4;
  long *in_x2;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  lVar5 = *(long *)param_1;
  lVar7 = in_x2[1];
  lVar8 = *(long *)(lVar5 + -0x18);
  *(long *)this = lVar5;
  lVar4 = *in_x2;
  *(undefined8 *)(this + lVar8) = *(undefined8 *)(param_1 + 8);
  *(long *)(this + 8) = lVar7;
  this_00 = (ios_base *)(this + *(long *)(lVar5 + -0x18));
  piVar1 = (ios_base *)((long)in_x2 + *(long *)(lVar4 + -0x18));
  ios_base::_M_move(this_00,piVar1);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0xd0));
  uVar6 = *(undefined8 *)(piVar1 + 0xd8);
  iVar3 = piVar1[0xe4];
  *(undefined8 *)(piVar1 + 0xd8) = 0;
  uVar2 = *(undefined4 *)(piVar1 + 0xe0);
  *(undefined8 *)(this_00 + 0xd8) = uVar6;
  *(undefined4 *)(this_00 + 0xe0) = uVar2;
  this_00[0xe4] = iVar3;
  *(undefined8 *)(this_00 + 0xe8) = 0;
  in_x2[1] = 0;
  return;
}

