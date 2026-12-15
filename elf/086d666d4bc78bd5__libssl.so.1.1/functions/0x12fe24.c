// 功能：功能未能确认；可见对 EVP_des_cbc、EVP_add_cipher 的调用。
// rea decompile_all
// name: FUN_0012fe24
// address: 0x12fe24
// body: available
// range: 0x12fe24-0x12ffab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012fe24(void)

{
  int iVar1;
  EVP_CIPHER *pEVar2;
  EVP_MD *pEVar3;
  
  pEVar2 = EVP_des_cbc();
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_des_ede3_cbc();
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_idea_cbc();
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_rc4();
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_rc4_hmac_md5();
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_rc2_cbc();
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_rc2_40_cbc();
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_aes_128_cbc();
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_aes_192_cbc();
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_aes_256_cbc();
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_aes_128_gcm();
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_aes_256_gcm();
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_aes_128_ccm();
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_aes_256_ccm();
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_aes_128_cbc_hmac_sha1();
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_aes_256_cbc_hmac_sha1();
  iVar1 = EVP_add_cipher(pEVar2);
  pEVar2 = (EVP_CIPHER *)EVP_aes_128_cbc_hmac_sha256(iVar1);
  iVar1 = EVP_add_cipher(pEVar2);
  pEVar2 = (EVP_CIPHER *)EVP_aes_256_cbc_hmac_sha256(iVar1);
  iVar1 = EVP_add_cipher(pEVar2);
  pEVar2 = (EVP_CIPHER *)EVP_aria_128_gcm(iVar1);
  iVar1 = EVP_add_cipher(pEVar2);
  pEVar2 = (EVP_CIPHER *)EVP_aria_256_gcm(iVar1);
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_camellia_128_cbc();
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_camellia_256_cbc();
  iVar1 = EVP_add_cipher(pEVar2);
  pEVar2 = (EVP_CIPHER *)EVP_chacha20_poly1305(iVar1);
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_seed_cbc();
  EVP_add_cipher(pEVar2);
  pEVar3 = EVP_md5();
  EVP_add_digest(pEVar3);
  iVar1 = OBJ_NAME_add("ssl3-md5",0x8001,"MD5");
  pEVar3 = (EVP_MD *)EVP_md5_sha1(iVar1);
  EVP_add_digest(pEVar3);
  pEVar3 = EVP_sha1();
  EVP_add_digest(pEVar3);
  OBJ_NAME_add("ssl3-sha1",0x8001,"SHA1");
  OBJ_NAME_add("RSA-SHA1-2",0x8001,"RSA-SHA1");
  pEVar3 = EVP_sha224();
  EVP_add_digest(pEVar3);
  pEVar3 = EVP_sha256();
  EVP_add_digest(pEVar3);
  pEVar3 = EVP_sha384();
  EVP_add_digest(pEVar3);
  pEVar3 = EVP_sha512();
  EVP_add_digest(pEVar3);
  SSL_COMP_get_compression_methods();
  iVar1 = FUN_0012d49c();
  if (iVar1 != 0) {
    OPENSSL_atexit(&LAB_0012ffac);
    DAT_0017d684 = 1;
  }
  DAT_0017d688 = (uint)(iVar1 != 0);
  return;
}

