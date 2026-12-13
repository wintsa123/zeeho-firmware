// 功能：功能未能确认；函数体调用了 FUN_003023f0。
// rea decompile_all
// name: FUN_0030ac60
// address: 0x30ac60
// body: available
// range: 0x30ac60-0x30acdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0030ac60(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long in_x6;
  long in_x7;
  undefined8 in_x9;
  undefined8 extraout_x9;
  int in_w10;
  int extraout_w10;
  int extraout_w11;
  
  do {
    uVar5 = FUN_003023f0(in_x9,in_w10 + (int)in_x6);
    uVar7 = uVar5 >> 0x12 & 0x1f;
    uVar8 = uVar5 >> 0xd & 0x1f;
    uVar1 = (uint)uVar5 & 0xff;
    uVar6 = uVar5 >> 8 & 0x1f;
    uVar2 = (uint)(uVar7 >> 2) | (int)uVar7 << 3;
    uVar3 = (uint)(uVar8 >> 2) | (int)uVar8 << 3;
    if (uVar1 < uVar2) {
      uVar2 = uVar1;
    }
    if (uVar1 < uVar3) {
      uVar3 = uVar1;
    }
    uVar4 = (uint)(uVar6 >> 2) | (int)uVar6 << 3;
    if (uVar1 < uVar4) {
      uVar4 = uVar1;
    }
    *(uint *)(in_x7 + in_x6 * 4) = uVar3 << 8 | uVar2 << 0x10 | uVar4 | (uint)uVar5 << 0x18;
    in_x6 = in_x6 + 1;
    in_x9 = extraout_x9;
    in_w10 = extraout_w10;
  } while ((int)in_x6 < extraout_w11);
  return in_x7;
}

