// 功能：构造 wfstream 对象。
// rea decompile_all
// name: std::wfstream::wfstream
// address: 0x35bed0
// body: available
// range: 0x35bed0-0x35bfe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfstream::wfstream(std::wfstream&&) */

void __thiscall std::wfstream::wfstream(wfstream *this,wfstream *param_1)

{
  ios_base *this_00;
  ios_base *piVar1;
  undefined4 uVar2;
  ios_base iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long *in_x2;
  long lVar7;
  long lVar8;
  
  lVar4 = *(long *)(param_1 + 0x10);
  lVar7 = in_x2[1];
  lVar8 = *(long *)(lVar4 + -0x18);
  *(long *)this = lVar4;
  lVar6 = *in_x2;
  *(undefined8 *)(this + lVar8) = *(undefined8 *)(param_1 + 0x18);
  *(long *)(this + 8) = lVar7;
  this_00 = (ios_base *)(this + *(long *)(lVar4 + -0x18));
  piVar1 = (ios_base *)((long)in_x2 + *(long *)(lVar6 + -0x18));
  ios_base::_M_move(this_00,piVar1);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0xd0));
  uVar5 = *(undefined8 *)(piVar1 + 0xd8);
  *(undefined8 *)(piVar1 + 0xd8) = 0;
  uVar2 = *(undefined4 *)(piVar1 + 0xe0);
  *(undefined8 *)(this_00 + 0xd8) = uVar5;
  iVar3 = piVar1[0xe4];
  *(undefined8 *)(this_00 + 0xe8) = 0;
  *(undefined4 *)(this_00 + 0xe0) = uVar2;
  this_00[0xe4] = iVar3;
  lVar4 = *(long *)(param_1 + 0x20);
  in_x2[1] = 0;
  *(long *)(this + 0x10) = lVar4;
  *(undefined8 *)(this + *(long *)(lVar4 + -0x18) + 0x10) = *(undefined8 *)(param_1 + 0x28);
  lVar4 = *(long *)(param_1 + 8);
  *(long *)this = lVar4;
  *(undefined8 *)(this + *(long *)(lVar4 + -0x18)) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x38);
  lVar4 = *(long *)param_1;
  *(long *)this = lVar4;
  *(undefined8 *)(this + *(long *)(lVar4 + -0x18)) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x48);
                    /* try { // try from 0035bfbc to 0035bfbf has its CatchHandler @ 0035bfe8 */
  wfilebuf::wfilebuf((wfilebuf *)(this + 0x18),(wfilebuf *)(in_x2 + 3));
  *(wfilebuf **)(this + *(long *)(*(long *)this + -0x18) + 0xe8) = (wfilebuf *)(this + 0x18);
  return;
}

