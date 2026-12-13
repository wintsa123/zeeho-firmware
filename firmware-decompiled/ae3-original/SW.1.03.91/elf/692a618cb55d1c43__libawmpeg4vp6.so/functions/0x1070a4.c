// 功能：功能未能确认；可见对 cdc_malloc、huff_build_tree 的调用。
// rea decompile_all
// name: vp6_build_huff_tree
// address: 0x1070a4
// body: available
// range: 0x1070a4-0x10725f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: afa681783e3ba5466788966f714838477fd1621be6d013a9c851ad5bd9de6c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void vp6_build_huff_tree(u8 *coeff_model,u8 *map,u32 size)

{
  uint uVar1;
  uint uVar2;
  Node *nodes_00;
  u32 size_local;
  u8 *map_local;
  u8 *coeff_model_local;
  s32 b;
  s32 a;
  Node *tmp;
  Node *nodes;
  s32 i;
  
  nodes_00 = (Node *)cdc_malloc(size << 4,"vp6_build_huff_tree",0x487);
  nodes_00[size].count = 0x100;
  for (i = 0; i < (int)(size - 1); i = i + 1) {
    uVar1 = nodes_00[(ulong)size + (long)i].count * (uint)coeff_model[i] >> 8;
    uVar2 = nodes_00[(ulong)size + (long)i].count * (0xff - (uint)coeff_model[i]) >> 8;
    nodes_00[map[i * 2]].count = (uVar1 == 0) + uVar1;
    nodes_00[map[(long)(i * 2) + 1]].count = (uVar2 == 0) + uVar2;
  }
  huff_build_tree(size,nodes_00,vp6_huff_cmp,1);
  cdc_free(nodes_00);
  return;
}

