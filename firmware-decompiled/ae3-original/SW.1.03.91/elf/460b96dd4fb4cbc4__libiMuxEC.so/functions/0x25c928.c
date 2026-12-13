// 功能：功能未能确认；可见对 EVP_MD_CTX_init、X509_NAME_oneline 的调用。
// rea decompile_all
// name: X509_issuer_and_serial_hash
// address: 0x25c928
// body: available
// range: 0x25c928-0x25c9e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong X509_issuer_and_serial_hash(X509 *a)

{
  int iVar1;
  char *__s;
  EVP_MD *type;
  size_t cnt;
  ASN1_INTEGER *pAVar2;
  ulong uVar3;
  uint local_40 [4];
  EVP_MD_CTX EStack_30;
  
  EVP_MD_CTX_init(&EStack_30);
  __s = X509_NAME_oneline(a->cert_info->issuer,(char *)0x0,0);
  type = EVP_md5();
  iVar1 = EVP_DigestInit_ex(&EStack_30,type,(ENGINE *)0x0);
  if (iVar1 != 0) {
    cnt = strlen(__s);
    iVar1 = EVP_DigestUpdate(&EStack_30,__s,cnt);
    if (iVar1 != 0) {
      CRYPTO_free(__s);
      pAVar2 = a->cert_info->serialNumber;
      iVar1 = EVP_DigestUpdate(&EStack_30,pAVar2->data,(long)pAVar2->length);
      if ((iVar1 != 0) &&
         (iVar1 = EVP_DigestFinal_ex(&EStack_30,(uchar *)local_40,(uint *)0x0), iVar1 != 0)) {
        uVar3 = (ulong)local_40[0];
        goto LAB_0025c974;
      }
    }
  }
  uVar3 = 0;
LAB_0025c974:
  EVP_MD_CTX_cleanup(&EStack_30);
  return uVar3;
}

