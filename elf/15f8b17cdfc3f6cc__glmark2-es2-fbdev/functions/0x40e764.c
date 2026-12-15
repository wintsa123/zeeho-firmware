// 功能：功能未能确认；可见对 sqrt 的调用。
// rea decompile_all
// name: FUN_0040e764
// address: 0x40e764
// body: available
// range: 0x40e764-0x40e80f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0040e764(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  double dVar8;
  
  uVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x40))(*(long **)(param_1 + 8),0x192,0xbd);
  uVar1 = (uint)uVar5 & 0xff;
  uVar6 = (uint)((uVar5 & 0xffffffff) >> 8) & 0xff;
  uVar7 = (uint)((uVar5 & 0xffffffff) >> 0x10) & 0xff;
  iVar2 = uVar6 - 0x99;
  iVar3 = uVar1 - 0x34;
  iVar4 = uVar7 - 0xd7;
  dVar8 = sqrt((double)(iVar2 * iVar2 + iVar3 * iVar3 + iVar4 * iVar4));
  if (dVar8 >= 3.474101615137754) {
    FUN_00441140("Validation failed! Expected: 0x%x Actual: 0x%x Distance: %f\n",0xffd79934,
                 ((uint)uVar5 & 0xff000000) + uVar1 + uVar7 * 0x10000 + uVar6 * 0x100);
  }
  return dVar8 < 3.474101615137754;
}

