// 功能：构造 istringstream 对象。
// rea decompile_all
// name: std::istringstream::istringstream
// address: 0x1cc8d0
// body: available
// range: 0x1cc8d0-0x1cc9f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istringstream::istringstream(std::istringstream&&) */

void __thiscall std::istringstream::istringstream(istringstream *this,istringstream *param_1)

{
  ios_base *this_00;
  ios_base *piVar1;
  ios_base iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *in_x2;
  long lVar6;
  long lVar7;
  
  lVar3 = *(long *)(param_1 + 8);
  lVar6 = in_x2[1];
  lVar7 = *(long *)(lVar3 + -0x18);
  *(long *)this = lVar3;
  lVar5 = *in_x2;
  *(undefined8 *)(this + lVar7) = *(undefined8 *)(param_1 + 0x10);
  *(long *)(this + 8) = lVar6;
  this_00 = (ios_base *)(this + *(long *)(lVar3 + -0x18));
  piVar1 = (ios_base *)((long)in_x2 + *(long *)(lVar5 + -0x18));
  ios_base::_M_move(this_00,piVar1);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0xd0));
  uVar4 = *(undefined8 *)(piVar1 + 0xd8);
  *(undefined8 *)(piVar1 + 0xd8) = 0;
  *(undefined8 *)(this_00 + 0xd8) = uVar4;
  this_00[0xe0] = piVar1[0xe0];
  iVar2 = piVar1[0xe1];
  *(undefined8 *)(this_00 + 0xe8) = 0;
  this_00[0xe1] = iVar2;
  lVar3 = *(long *)param_1;
  in_x2[1] = 0;
  *(long *)this = lVar3;
  *(undefined8 *)(this + *(long *)(lVar3 + -0x18)) = *(undefined8 *)(param_1 + 0x18);
                    /* try { // try from 001cc984 to 001cc987 has its CatchHandler @ 001cc9f4 */
  streambuf::streambuf((streambuf *)(this + 0x10),(streambuf *)(in_x2 + 2));
  lVar5 = in_x2[0xb];
  lVar3 = in_x2[10];
  *(undefined ***)(this + 0x10) = &PTR__stringbuf_00289a18;
  *(int *)(this + 0x50) = (int)lVar3;
  *(long *)(this + 0x58) = lVar5;
  in_x2[0xb] = (long)&DAT_00293bd0;
                    /* try { // try from 001cc9c8 to 001cc9cb has its CatchHandler @ 001cca10 */
  stringbuf::_M_sync((stringbuf *)(in_x2 + 2),&DAT_00293bd0,0,0);
  *(streambuf **)(this + *(long *)(*(long *)this + -0x18) + 0xe8) = (streambuf *)(this + 0x10);
  return;
}

