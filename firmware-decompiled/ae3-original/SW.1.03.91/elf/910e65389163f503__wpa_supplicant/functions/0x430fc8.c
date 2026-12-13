// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00430fc8
// address: 0x430fc8
// body: available
// range: 0x430fc8-0x4310b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00430fc8(long *param_1,int param_2)

{
  undefined4 uVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = *(long *)(*param_1 + 0xc0);
  plVar2 = *(long **)(*param_1 + 200);
  if (plVar2 != (long *)0x0) {
    param_1 = plVar2;
  }
  FUN_004978ec(lVar3);
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = FUN_0042cba8(param_1,1);
  }
  FUN_0041654c(lVar3,2,"P2P: Fall back to GO Negotiation");
  FUN_00430120(lVar3,lVar3 + 0xc7e,lVar3 + 0xc3c,*(undefined4 *)(lVar3 + 0xc48),
               *(byte *)(lVar3 + 0xd34) >> 3 & 1,0,0,0,*(undefined4 *)(lVar3 + 0xd50),
               *(undefined4 *)(lVar3 + 0xd54),*(undefined4 *)(lVar3 + 0xdd0),
               *(undefined4 *)(lVar3 + 0xd4c),*(byte *)(lVar3 + 0xd34) >> 5 & 1,
               *(byte *)(lVar3 + 0xd34) >> 6 & 1,*(byte *)(lVar3 + 0xd34) >> 7,
               *(undefined4 *)(lVar3 + 0xdcc),0,0);
  return uVar1;
}

