// 功能：功能未能确认；可见对 OPENSSL_sk_new、CRYPTO_malloc 的调用。
// rea decompile_all
// name: EVP_PBE_alg_add_type
// address: 0x22222c
// body: available
// range: 0x22222c-0x22230f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_PBE_alg_add_type(int pbe_type,int pbe_nid,int cipher_nid,int md_nid,undefined1 *keygen)

{
  long lVar1;
  int iVar2;
  int *ptr;
  
  if (((DAT_00310888 != 0) || (DAT_00310888 = OPENSSL_sk_new(&LAB_002221f4), DAT_00310888 != 0)) &&
     (ptr = CRYPTO_malloc(0x18,"crypto/evp/evp_pbe.c",0xab), lVar1 = DAT_00310888, ptr != (int *)0x0
     )) {
    *ptr = pbe_type;
    ptr[1] = pbe_nid;
    ptr[2] = cipher_nid;
    ptr[3] = md_nid;
    *(undefined1 **)(ptr + 4) = keygen;
    iVar2 = OPENSSL_sk_push(lVar1,ptr);
    if (iVar2 != 0) {
      return 1;
    }
    CRYPTO_free(ptr);
  }
  ERR_put_error(6,0xa0,0x41,"crypto/evp/evp_pbe.c",0xbb);
  return 0;
}

