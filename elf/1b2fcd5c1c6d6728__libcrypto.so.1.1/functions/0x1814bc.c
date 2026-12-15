// 功能：功能未能确认；可见对 CRYPTO_zalloc、CRYPTO_strdup 的调用。
// rea decompile_all
// name: EVP_PKEY_asn1_new
// address: 0x1814bc
// body: available
// range: 0x1814bc-0x181587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY_ASN1_METHOD * EVP_PKEY_asn1_new(int id,int flags,char *pem_str,char *info)

{
  EVP_PKEY_ASN1_METHOD *ameth;
  char *pcVar1;
  
  ameth = (EVP_PKEY_ASN1_METHOD *)CRYPTO_zalloc(0x118,"crypto/asn1/ameth_lib.c",0xcc);
  if (ameth == (EVP_PKEY_ASN1_METHOD *)0x0) {
    return (EVP_PKEY_ASN1_METHOD *)0x0;
  }
  *(int *)ameth = id;
  *(int *)(ameth + 4) = id;
  *(long *)(ameth + 8) = (long)(int)(flags | 2);
  if (info != (char *)0x0) {
    pcVar1 = CRYPTO_strdup(info,"crypto/asn1/ameth_lib.c",0xd6);
    *(char **)(ameth + 0x18) = pcVar1;
    if (pcVar1 == (char *)0x0) goto LAB_00181540;
  }
  if (pem_str == (char *)0x0) {
    if ((flags & 1U) != 0) {
      return ameth;
    }
  }
  else if ((flags & 1U) == 0) {
    pcVar1 = CRYPTO_strdup(pem_str,"crypto/asn1/ameth_lib.c",0xe8);
    *(char **)(ameth + 0x10) = pcVar1;
    if (pcVar1 != (char *)0x0) {
      return ameth;
    }
  }
LAB_00181540:
  EVP_PKEY_asn1_free(ameth);
  return (EVP_PKEY_ASN1_METHOD *)0x0;
}

