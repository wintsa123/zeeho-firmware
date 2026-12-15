// 功能：功能未能确认；可见对 CRYPTO_realloc、CRYPTO_malloc 的调用。
// rea decompile_all
// name: lh_insert
// address: 0x23d138
// body: available
// range: 0x23d138-0x23d38f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * lh_insert(_LHASH *lh,void *data)

{
  uint uVar1;
  uint uVar2;
  LHASH_NODE *pLVar3;
  LHASH_COMP_FN_TYPE pLVar4;
  uint uVar5;
  int iVar6;
  LHASH_NODE **ppLVar7;
  ulong uVar8;
  void *pvVar9;
  lhash_node_st *plVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  lhash_node_st **pplVar14;
  LHASH_NODE *pLVar15;
  
  uVar11 = lh->num_nodes;
  lh->error = 0;
  uVar13 = 0;
  if ((ulong)uVar11 != 0) {
    uVar13 = (lh->num_items << 8) / (ulong)uVar11;
  }
  if (lh->up_load <= uVar13) {
    uVar1 = lh->num_alloc_nodes;
    uVar2 = lh->p;
    uVar5 = lh->pmax;
    ppLVar7 = lh->b;
    if (uVar2 + 1 < uVar5) {
      lh->p = uVar2 + 1;
    }
    else {
      ppLVar7 = CRYPTO_realloc(ppLVar7,uVar1 << 4,"lhash.c",0x14d);
      if (ppLVar7 == (LHASH_NODE **)0x0) goto LAB_0023d370;
      lh->b = ppLVar7;
      memset(ppLVar7 + uVar1,0,(ulong)uVar1 << 3);
      ppLVar7 = lh->b;
      lh->num_alloc_nodes = uVar1 * 2;
      lh->p = 0;
      lh->pmax = uVar1;
      lh->num_expand_reallocs = lh->num_expand_reallocs + 1;
      uVar11 = lh->num_nodes;
    }
    uVar5 = uVar2 + uVar5;
    uVar13 = (ulong)uVar2;
    lh->num_nodes = uVar11 + 1;
    lh->num_expands = lh->num_expands + 1;
    pplVar14 = ppLVar7 + uVar13;
    ppLVar7[uVar5] = (LHASH_NODE *)0x0;
    if (ppLVar7[uVar13] != (LHASH_NODE *)0x0) {
      uVar12 = (ulong)uVar1;
      pLVar15 = ppLVar7[uVar13];
      do {
        while( true ) {
          pLVar3 = pLVar15->next;
          uVar8 = 0;
          if (uVar12 != 0) {
            uVar8 = pLVar15->hash / uVar12;
          }
          if (uVar13 == pLVar15->hash - uVar8 * uVar12) break;
          *pplVar14 = pLVar3;
          pLVar15->next = ppLVar7[uVar5];
          ppLVar7[uVar5] = pLVar15;
          pLVar15 = *pplVar14;
          if (*pplVar14 == (LHASH_NODE *)0x0) goto LAB_0023d1f4;
        }
        pplVar14 = &pLVar15->next;
        pLVar15 = pLVar3;
      } while (pLVar3 != (LHASH_NODE *)0x0);
    }
  }
LAB_0023d1f4:
  uVar8 = (*lh->hash)(data);
  uVar13 = (ulong)lh->pmax;
  uVar12 = 0;
  if (uVar13 != 0) {
    uVar12 = uVar8 / uVar13;
  }
  uVar13 = uVar8 - uVar12 * uVar13;
  lh->num_hash_calls = lh->num_hash_calls + 1;
  if (uVar13 < lh->p) {
    uVar12 = (ulong)lh->num_alloc_nodes;
    uVar13 = 0;
    if (uVar12 != 0) {
      uVar13 = uVar8 / uVar12;
    }
    uVar13 = uVar8 - uVar13 * uVar12;
  }
  pLVar4 = lh->comp;
  pplVar14 = lh->b + (int)uVar13;
  for (pLVar15 = lh->b[(int)uVar13]; pLVar15 != (LHASH_NODE *)0x0; pLVar15 = pLVar15->next) {
    uVar13 = pLVar15->hash;
    lh->num_hash_comps = lh->num_hash_comps + 1;
    if (uVar8 == uVar13) {
      pvVar9 = pLVar15->data;
      lh->num_comp_calls = lh->num_comp_calls + 1;
      iVar6 = (*pLVar4)(pvVar9,data);
      if (iVar6 == 0) {
        plVar10 = *pplVar14;
        if (plVar10 != (lhash_node_st *)0x0) {
          uVar13 = lh->num_replace;
          pvVar9 = plVar10->data;
          plVar10->data = data;
          lh->num_replace = uVar13 + 1;
          return pvVar9;
        }
        break;
      }
    }
    pplVar14 = &pLVar15->next;
  }
  plVar10 = CRYPTO_malloc(0x18,"lhash.c",0xd2);
  if (plVar10 != (lhash_node_st *)0x0) {
    uVar12 = lh->num_items;
    uVar13 = lh->num_insert;
    plVar10->data = data;
    plVar10->next = (lhash_node_st *)0x0;
    plVar10->hash = uVar8;
    *pplVar14 = plVar10;
    lh->num_items = uVar12 + 1;
    lh->num_insert = uVar13 + 1;
    return (void *)0x0;
  }
LAB_0023d370:
  lh->error = lh->error + 1;
  return (void *)0x0;
}

