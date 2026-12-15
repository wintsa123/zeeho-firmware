// 功能：功能未能确认；可见对 get_tree_codes 的调用。
// rea decompile_all
// name: get_tree_codes
// address: 0x106994
// body: available
// range: 0x106994-0x106b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: afa681783e3ba5466788966f714838477fd1621be6d013a9c851ad5bd9de6c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void get_tree_codes(u32 *bits,s16 *lens,u8 *xlat,Node *nodes,s32 node,u32 pfx,s32 pl,s32 *pos,
                   s32 no_zero_count)

{
  int iVar1;
  short sVar2;
  s32 *pos_local;
  s32 pl_local;
  u32 pfx_local;
  s32 node_local;
  Node *nodes_local;
  u8 *xlat_local;
  s16 *lens_local;
  u32 *bits_local;
  s32 index;
  s32 nNoZeroCount;
  u8 *pxlat;
  s16 *plens;
  u32 *pbits;
  s32 s;
  
  sVar2 = nodes[node].sym;
  if (((no_zero_count == 0) || (nodes[node].count != 0)) && (sVar2 == -1)) {
    get_tree_codes(bits,lens,xlat,nodes,(int)nodes[node].n0,pfx * 2,pl + 1,pos,no_zero_count);
    get_tree_codes(bits,lens,xlat,nodes,nodes[node].n0 + 1,pfx * 2 | 1,pl + 1,pos,no_zero_count);
  }
  else {
    iVar1 = *pos;
    *pos = *pos + 1;
    bits[iVar1] = pfx;
    xlat[iVar1] = (u8)sVar2;
    lens[iVar1] = (s16)pl;
  }
  return;
}

