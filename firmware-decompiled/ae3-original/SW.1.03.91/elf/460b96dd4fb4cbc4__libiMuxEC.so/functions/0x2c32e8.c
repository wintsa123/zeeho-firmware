// 功能：功能未能确认；可见对 CRYPTO_malloc、X509_ALGOR_new 的调用。
// rea decompile_all
// name: X509_PKEY_new
// address: 0x2c32e8
// body: available
// range: 0x2c32e8-0x2c33ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_PKEY * X509_PKEY_new(void)

{
  X509_PKEY *a;
  X509_ALGOR *pXVar1;
  ASN1_STRING *pAVar2;
  int line;
  
  a = CRYPTO_malloc(0x58,"x_pkey.c",0x6d);
  if (a == (X509_PKEY *)0x0) {
    line = 0x6f;
  }
  else {
    a->version = 0;
    pXVar1 = X509_ALGOR_new();
    a->enc_algor = pXVar1;
    pAVar2 = ASN1_STRING_type_new(4);
    a->enc_pkey = pAVar2;
    a->dec_pkey = (EVP_PKEY *)0x0;
    pXVar1 = a->enc_algor;
    a->key_length = 0;
    a->key_data = (char *)0x0;
    a->key_free = 0;
    (a->cipher).cipher = (EVP_CIPHER *)0x0;
    (a->cipher).iv[0] = '\0';
    (a->cipher).iv[1] = '\0';
    (a->cipher).iv[2] = '\0';
    (a->cipher).iv[3] = '\0';
    (a->cipher).iv[4] = '\0';
    (a->cipher).iv[5] = '\0';
    (a->cipher).iv[6] = '\0';
    (a->cipher).iv[7] = '\0';
    (a->cipher).iv[8] = '\0';
    (a->cipher).iv[9] = '\0';
    (a->cipher).iv[10] = '\0';
    (a->cipher).iv[0xb] = '\0';
    (a->cipher).iv[0xc] = '\0';
    (a->cipher).iv[0xd] = '\0';
    (a->cipher).iv[0xe] = '\0';
    (a->cipher).iv[0xf] = '\0';
    a->references = 1;
    if (pXVar1 != (X509_ALGOR *)0x0 && pAVar2 != (ASN1_STRING *)0x0) {
      return a;
    }
    line = 0x7d;
  }
  X509_PKEY_free(a);
  ERR_put_error(0xd,0xad,0x41,"x_pkey.c",line);
  return (X509_PKEY *)0x0;
}

