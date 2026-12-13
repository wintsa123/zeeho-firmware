// 功能：功能未能确认；可见对 qsort_vp6、build_huff_tree 的调用。
// rea decompile_all
// name: huff_build_tree
// address: 0x106d50
// body: available
// range: 0x106d50-0x1070a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: afa681783e3ba5466788966f714838477fd1621be6d013a9c851ad5bd9de6c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 huff_build_tree(s32 nb_codes,Node *nodes,huff_cmp_t cmp,s32 flags)

{
  s32 sVar1;
  Node NVar2;
  huff_cmp_t cmp_local;
  Node *nodes_local;
  s32 flags_local;
  s32 nb_codes_local;
  Node SWAP_tmp;
  s64 nSum;
  s32 nCurNode;
  s32 nIndexJ;
  s32 nIndexI;
  
  nSum = 0;
  for (nIndexI = 0; nIndexI < nb_codes; nIndexI = nIndexI + 1) {
    nodes[nIndexI].sym = (s16)nIndexI;
    nodes[nIndexI].n0 = -2;
    nSum = nSum + (ulong)nodes[nIndexI].count;
  }
  if (nSum >> 0x1f == 0) {
    qsort_vp6(nodes,nb_codes,8,cmp);
    nodes[(long)nb_codes * 2 + -1].count = 0;
    nCurNode = nb_codes;
    for (nIndexI = 0; nIndexI < nb_codes * 2 + -1; nIndexI = nIndexI + 2) {
      nodes[nCurNode].count = nodes[nIndexI].count + nodes[(long)nIndexI + 1].count;
      nodes[nCurNode].sym = -1;
      nodes[nCurNode].n0 = (s16)nIndexI;
      nIndexJ = nCurNode;
      while (((0 < nIndexJ && (nodes[nIndexJ].count <= nodes[(long)nIndexJ + -1].count)) &&
             ((nodes[nIndexJ].count != nodes[(long)nIndexJ + -1].count ||
              (((((flags & 1U) != 0 && ((int)nodes[nIndexJ].n0 != nIndexJ + -1)) &&
                ((int)nodes[nIndexJ].n0 != nIndexJ + -2)) &&
               ((nodes[nIndexJ].sym == -1 || (nodes[(long)nIndexJ + -1].sym == -1))))))))) {
        NVar2 = nodes[(long)nIndexJ + -1];
        nodes[(long)nIndexJ + -1] = nodes[nIndexJ];
        nodes[nIndexJ] = NVar2;
        nIndexJ = nIndexJ + -1;
      }
      nCurNode = nCurNode + 1;
    }
    sVar1 = build_huff_tree(nodes,(nb_codes + -1) * 2,flags);
    if (sVar1 < 0) {
      sVar1 = -1;
    }
    else {
      sVar1 = 0;
    }
  }
  else {
    sVar1 = -1;
  }
  return sVar1;
}

