// 功能：功能未能确认；可见对 EVP_des_cbc、EVP_add_cipher 的调用。
// rea decompile_all
// name: SSL_library_init
// address: 0x201cc0
// body: available
// range: 0x201cc0-0x201e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_library_init(void)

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
  pEVar2 = EVP_aes_128_cbc_hmac_sha1();
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_aes_256_cbc_hmac_sha1();
  iVar1 = EVP_add_cipher(pEVar2);
  pEVar2 = (EVP_CIPHER *)EVP_aes_128_cbc_hmac_sha256(iVar1);
  iVar1 = EVP_add_cipher(pEVar2);
  pEVar2 = (EVP_CIPHER *)EVP_aes_256_cbc_hmac_sha256(iVar1);
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_camellia_128_cbc();
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_camellia_256_cbc();
  EVP_add_cipher(pEVar2);
  pEVar2 = EVP_seed_cbc();
  EVP_add_cipher(pEVar2);
  pEVar3 = EVP_md5();
  EVP_add_digest(pEVar3);
  OBJ_NAME_add("ssl2-md5",0x8001,"MD5");
  OBJ_NAME_add("ssl3-md5",0x8001,"MD5");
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
  pEVar3 = EVP_dss1();
  EVP_add_digest(pEVar3);
  OBJ_NAME_add("DSA-SHA1-old",0x8001,"DSA-SHA1");
  OBJ_NAME_add("DSS1",0x8001,"DSA-SHA1");
  OBJ_NAME_add("dss1",0x8001,"DSA-SHA1");
  pEVar3 = EVP_ecdsa();
  EVP_add_digest(pEVar3);
  SSL_COMP_get_compression_methods();
  ssl_load_ciphers();
  return 1;
}

