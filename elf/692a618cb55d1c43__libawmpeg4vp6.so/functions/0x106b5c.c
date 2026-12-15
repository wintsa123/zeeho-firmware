// 功能：构建 huff_tree。
// rea decompile_all
// name: build_huff_tree
// address: 0x106b5c
// body: available
// range: 0x106b5c-0x106d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: afa681783e3ba5466788966f714838477fd1621be6d013a9c851ad5bd9de6c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 build_huff_tree(Node *nodes,s32 head,s32 flags)

{
  s32 flags_local;
  s32 head_local;
  Node *nodes_local;
  s32 pos;
  u8 xlat [12];
  s16 lens [12];
  u32 bits [12];
  s32 no_zero_count;
  u32 dwTemp;
  s32 j;
  s32 i;
  
  pos = 0;
  for (i = 0; i < 0xc; i = i + 1) {
    lens[i] = 0;
  }
  get_tree_codes(bits,lens,xlat,nodes,head,0,0,&pos,(uint)((flags & 2U) == 0));
  i = 0;
  do {
    if (0xb < i) {
      return 0;
    }
    dwTemp = 0;
    for (j = 0; j < 0xc; j = j + 1) {
      if ((i == (uint)xlat[j]) && (lens[j] != 0)) {
        dwTemp = (int)lens[j] << 0xc | bits[j];
        break;
      }
    }
    for (j = 0; j < 0xc; j = j + 1) {
      if (((uint)xlat[j] == i + 1U) && (lens[j] != 0)) {
        dwTemp = dwTemp | (int)lens[j] << 0x1c | bits[j] << 0x10;
        break;
      }
    }
    vp6_set_sram_data(dwTemp);
    i = i + 2;
  } while( true );
}

