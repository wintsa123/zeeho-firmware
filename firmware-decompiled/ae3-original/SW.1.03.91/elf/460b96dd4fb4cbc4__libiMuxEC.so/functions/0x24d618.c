// 功能：功能未能确认；可见对 EVP_PKEY_new、ERR_put_error 的调用。
// rea decompile_all
// name: X509_PUBKEY_get
// address: 0x24d618
// body: available
// range: 0x24d618-0x24d7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY * X509_PUBKEY_get(X509_PUBKEY *key)

{
  int iVar1;
  EVP_PKEY *pEVar2;
  
  if (key == (X509_PUBKEY *)0x0) {
    pEVar2 = (EVP_PKEY *)0x0;
  }
  else if (key->pkey == (EVP_PKEY *)0x0) {
    pEVar2 = (EVP_PKEY *)0x0;
    if (key->public_key != (ASN1_BIT_STRING *)0x0) {
      pEVar2 = EVP_PKEY_new();
      if (pEVar2 == (EVP_PKEY *)0x0) {
        ERR_put_error(0xb,0x77,0x41,"x_pubkey.c",0x8f);
        return (EVP_PKEY *)0x0;
      }
      iVar1 = OBJ_obj2nid(key->algor->algorithm);
      iVar1 = EVP_PKEY_set_type(pEVar2,iVar1);
      if (iVar1 == 0) {
        ERR_put_error(0xb,0x77,0x6f,"x_pubkey.c",0x94);
      }
      else if (*(code **)(pEVar2->ameth + 0x20) == (code *)0x0) {
        ERR_put_error(0xb,0x77,0x7c,"x_pubkey.c",0x9e);
      }
      else {
        iVar1 = (**(code **)(pEVar2->ameth + 0x20))(pEVar2,key);
        if (iVar1 != 0) {
          CRYPTO_lock(9,10,"x_pubkey.c",0xa3);
          if (key->pkey == (EVP_PKEY *)0x0) {
            key->pkey = pEVar2;
            CRYPTO_lock(10,10,"x_pubkey.c",0xaa);
          }
          else {
            CRYPTO_lock(10,10,"x_pubkey.c",0xa5);
            EVP_PKEY_free(pEVar2);
            pEVar2 = key->pkey;
          }
          CRYPTO_add_lock(&pEVar2->references,1,10,"x_pubkey.c",0xac);
          return pEVar2;
        }
        ERR_put_error(0xb,0x77,0x7d,"x_pubkey.c",0x9a);
      }
      EVP_PKEY_free(pEVar2);
      return (EVP_PKEY *)0x0;
    }
  }
  else {
    CRYPTO_add_lock(&key->pkey->references,1,10,"x_pubkey.c",0x87);
    pEVar2 = key->pkey;
  }
  return pEVar2;
}

