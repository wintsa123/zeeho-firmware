// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0025d5dc
// address: 0x25d5dc
// body: available
// range: 0x25d5dc-0x25d66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0025d5dc(ulong param_1)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  double dVar4;
  int iVar5;
  ulong uVar6;
  
  if (param_1 >> 0x20 == 0x38000) {
    return param_1;
  }
  dVar4 = (double)(param_1 ^ 0xfffc000000000000);
  if (dVar4 == (double)(int)dVar4) {
    return (ulong)(uint)(int)dVar4;
  }
  uVar6 = (ulong)dVar4 >> 0x34 & 0x7ff;
  iVar5 = (int)uVar6;
  uVar1 = iVar5 - 0x433;
  if ((int)uVar1 < 0) {
    if ((int)uVar1 < -0x34) {
      return 0;
    }
    uVar2 = (ulong)dVar4 & 0xfffffffffffff;
    iVar3 = -1;
    if (-1 < (long)dVar4) {
      iVar3 = 1;
    }
    if (uVar6 != 0) {
      uVar2 = uVar2 | 0x10000000000000;
    }
    iVar5 = (int)(uVar2 >> ((ulong)(0x433 - iVar5) & 0x3f));
  }
  else {
    if (0x1f < (int)uVar1) {
      return 0;
    }
    iVar3 = -1;
    if (-1 < (long)dVar4) {
      iVar3 = 1;
    }
    iVar5 = (int)param_1 << (ulong)(uVar1 & 0x1f);
  }
  return (ulong)(uint)(iVar5 * iVar3);
}

