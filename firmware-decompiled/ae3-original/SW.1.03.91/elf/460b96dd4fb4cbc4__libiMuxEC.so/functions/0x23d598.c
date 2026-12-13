// 功能：功能未能确认。
// rea decompile_all
// name: lh_retrieve
// address: 0x23d598
// body: available
// range: 0x23d598-0x23d687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * lh_retrieve(_LHASH *lh,void *data)

{
  LHASH_COMP_FN_TYPE pLVar1;
  lhash_node_st **pplVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  void *pvVar6;
  LHASH_NODE *pLVar7;
  ulong uVar8;
  
  lh->error = 0;
  uVar4 = (*lh->hash)(data);
  uVar8 = (ulong)lh->pmax;
  uVar5 = 0;
  if (uVar8 != 0) {
    uVar5 = uVar4 / uVar8;
  }
  uVar8 = uVar4 - uVar5 * uVar8;
  lh->num_hash_calls = lh->num_hash_calls + 1;
  if (uVar8 < lh->p) {
    uVar5 = (ulong)lh->num_alloc_nodes;
    uVar8 = 0;
    if (uVar5 != 0) {
      uVar8 = uVar4 / uVar5;
    }
    uVar8 = uVar4 - uVar8 * uVar5;
  }
  pLVar1 = lh->comp;
  pLVar7 = lh->b[(int)uVar8];
  pplVar2 = lh->b + (int)uVar8;
  do {
    if (pLVar7 == (LHASH_NODE *)0x0) {
LAB_0023d648:
      lh->num_retrieve_miss = lh->num_retrieve_miss + 1;
      return (void *)0x0;
    }
    uVar8 = pLVar7->hash;
    lh->num_hash_comps = lh->num_hash_comps + 1;
    if (uVar4 == uVar8) {
      pvVar6 = pLVar7->data;
      lh->num_comp_calls = lh->num_comp_calls + 1;
      iVar3 = (*pLVar1)(pvVar6,data);
      if (iVar3 == 0) {
        if (*pplVar2 != (lhash_node_st *)0x0) {
          pvVar6 = (*pplVar2)->data;
          lh->num_retrieve = lh->num_retrieve + 1;
          return pvVar6;
        }
        goto LAB_0023d648;
      }
    }
    pplVar2 = &pLVar7->next;
    pLVar7 = pLVar7->next;
  } while( true );
}

