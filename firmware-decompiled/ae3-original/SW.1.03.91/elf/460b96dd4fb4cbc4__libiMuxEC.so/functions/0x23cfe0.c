// 功能：功能未能确认；可见对 CRYPTO_malloc、CRYPTO_free 的调用。
// rea decompile_all
// name: lh_new
// address: 0x23cfe0
// body: available
// range: 0x23cfe0-0x23d0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_LHASH * lh_new(LHASH_HASH_FN_TYPE h,LHASH_COMP_FN_TYPE c)

{
  _LHASH *ptr;
  LHASH_NODE **ppLVar1;
  code *pcVar2;
  code *pcVar3;
  _LHASH *p_Var4;
  
  ptr = CRYPTO_malloc(0xb0,"lhash.c",0x8a);
  p_Var4 = ptr;
  if (ptr != (_LHASH *)0x0) {
    ppLVar1 = CRYPTO_malloc(0x80,"lhash.c",0x8c);
    ptr->b = ppLVar1;
    if (ppLVar1 == (LHASH_NODE **)0x0) {
      p_Var4 = (_LHASH *)0x0;
      CRYPTO_free(ptr);
    }
    else {
      pcVar3 = strcmp;
      *ppLVar1 = (LHASH_NODE *)0x0;
      ppLVar1[1] = (LHASH_NODE *)0x0;
      ppLVar1[2] = (LHASH_NODE *)0x0;
      ppLVar1[3] = (LHASH_NODE *)0x0;
      if (c != (LHASH_COMP_FN_TYPE)0x0) {
        pcVar3 = c;
      }
      ppLVar1[4] = (LHASH_NODE *)0x0;
      ppLVar1[5] = (LHASH_NODE *)0x0;
      ppLVar1[6] = (LHASH_NODE *)0x0;
      ppLVar1[7] = (LHASH_NODE *)0x0;
      ppLVar1[8] = (LHASH_NODE *)0x0;
      ppLVar1[9] = (LHASH_NODE *)0x0;
      ppLVar1[10] = (LHASH_NODE *)0x0;
      ppLVar1[0xb] = (LHASH_NODE *)0x0;
      ppLVar1[0xc] = (LHASH_NODE *)0x0;
      ppLVar1[0xd] = (LHASH_NODE *)0x0;
      ppLVar1[0xe] = (LHASH_NODE *)0x0;
      ppLVar1[0xf] = (LHASH_NODE *)0x0;
      ptr->error = 0;
      ptr->num_expands = 0;
      ptr->num_items = 0;
      pcVar2 = lh_strhash;
      ptr->p = 0;
      ptr->pmax = 8;
      ptr->num_nodes = 8;
      ptr->num_alloc_nodes = 0x10;
      if (h != (LHASH_HASH_FN_TYPE)0x0) {
        pcVar2 = h;
      }
      ptr->comp = pcVar3;
      ptr->hash = pcVar2;
      ptr->down_load = 0x100;
      ptr->up_load = 0x200;
      ptr->num_contracts = 0;
      ptr->num_expand_reallocs = 0;
      ptr->num_hash_calls = 0;
      ptr->num_contract_reallocs = 0;
      ptr->num_insert = 0;
      ptr->num_comp_calls = 0;
      ptr->num_delete = 0;
      ptr->num_replace = 0;
      ptr->num_retrieve = 0;
      ptr->num_no_delete = 0;
      ptr->num_hash_comps = 0;
      ptr->num_retrieve_miss = 0;
    }
  }
  return p_Var4;
}

