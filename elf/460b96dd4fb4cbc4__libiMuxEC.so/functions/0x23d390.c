// 功能：功能未能确认；可见对 CRYPTO_free、CRYPTO_realloc 的调用。
// rea decompile_all
// name: lh_delete
// address: 0x23d390
// body: available
// range: 0x23d390-0x23d593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * lh_delete(_LHASH *lh,void *data)

{
  uint uVar1;
  LHASH_COMP_FN_TYPE pLVar2;
  uint uVar3;
  lhash_node_st **pplVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  void *pvVar8;
  LHASH_NODE **addr;
  lhash_node_st *plVar9;
  uint uVar10;
  uint uVar11;
  LHASH_NODE *pLVar12;
  ulong uVar13;
  
  lh->error = 0;
  uVar6 = (*lh->hash)(data);
  uVar13 = (ulong)lh->pmax;
  uVar7 = 0;
  if (uVar13 != 0) {
    uVar7 = uVar6 / uVar13;
  }
  uVar13 = uVar6 - uVar7 * uVar13;
  lh->num_hash_calls = lh->num_hash_calls + 1;
  if (uVar13 < lh->p) {
    uVar7 = (ulong)lh->num_alloc_nodes;
    uVar13 = 0;
    if (uVar7 != 0) {
      uVar13 = uVar6 / uVar7;
    }
    uVar13 = uVar6 - uVar13 * uVar7;
  }
  pLVar2 = lh->comp;
  pLVar12 = lh->b[(int)uVar13];
  pplVar4 = lh->b + (int)uVar13;
  do {
    if (pLVar12 == (LHASH_NODE *)0x0) {
LAB_0023d440:
      lh->num_no_delete = lh->num_no_delete + 1;
      return (void *)0x0;
    }
    uVar13 = pLVar12->hash;
    lh->num_hash_comps = lh->num_hash_comps + 1;
    if (uVar6 == uVar13) {
      pvVar8 = pLVar12->data;
      lh->num_comp_calls = lh->num_comp_calls + 1;
      iVar5 = (*pLVar2)(pvVar8,data);
      if (iVar5 == 0) {
        plVar9 = *pplVar4;
        if (plVar9 != (lhash_node_st *)0x0) {
          *pplVar4 = plVar9->next;
          pvVar8 = plVar9->data;
          CRYPTO_free(plVar9);
          uVar10 = lh->num_nodes;
          uVar13 = lh->num_items - 1;
          lh->num_items = uVar13;
          lh->num_delete = lh->num_delete + 1;
          if (uVar10 < 0x11) {
            return pvVar8;
          }
          uVar7 = 0;
          if ((ulong)uVar10 != 0) {
            uVar7 = (uVar13 * 0x100) / (ulong)uVar10;
          }
          if (lh->down_load < uVar7) {
            return pvVar8;
          }
          uVar11 = lh->p;
          uVar1 = lh->pmax;
          addr = lh->b;
          uVar3 = (uVar11 + uVar1) - 1;
          plVar9 = addr[uVar3];
          addr[uVar3] = (LHASH_NODE *)0x0;
          if (uVar11 == 0) {
            addr = CRYPTO_realloc(addr,uVar1 << 3,"lhash.c",0x17e);
            if (addr == (LHASH_NODE **)0x0) {
              lh->error = lh->error + 1;
              return pvVar8;
            }
            uVar10 = lh->num_nodes;
            lh->b = addr;
            uVar1 = lh->pmax >> 1;
            uVar11 = uVar1 - 1;
            lh->num_alloc_nodes = lh->num_alloc_nodes >> 1;
            lh->p = uVar11;
            lh->pmax = uVar1;
            lh->num_contract_reallocs = lh->num_contract_reallocs + 1;
          }
          else {
            uVar11 = uVar11 - 1;
            lh->p = uVar11;
          }
          lh->num_nodes = uVar10 - 1;
          lh->num_contracts = lh->num_contracts + 1;
          pLVar12 = addr[(int)uVar11];
          if (addr[(int)uVar11] == (LHASH_NODE *)0x0) {
            addr[(int)uVar11] = plVar9;
            return pvVar8;
          }
          while (pLVar12->next != (lhash_node_st *)0x0) {
            pLVar12 = pLVar12->next;
          }
          pLVar12->next = plVar9;
          return pvVar8;
        }
        goto LAB_0023d440;
      }
    }
    pplVar4 = &pLVar12->next;
    pLVar12 = pLVar12->next;
  } while( true );
}

