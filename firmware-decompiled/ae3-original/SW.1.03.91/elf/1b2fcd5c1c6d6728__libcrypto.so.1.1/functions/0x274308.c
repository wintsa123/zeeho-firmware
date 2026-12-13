// 功能：功能未能确认；可见对 BIO_printf、X509_get_subject_name 的调用。
// rea decompile_all
// name: X509_ocspid_print
// address: 0x274308
// body: available
// range: 0x274308-0x2744b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_ocspid_print(BIO *bp,X509 *x)

{
  int iVar1;
  X509_NAME *a;
  uchar *data;
  EVP_MD *pEVar2;
  ASN1_BIT_STRING *x_00;
  void *data_00;
  long lVar3;
  uchar *local_20;
  byte local_18 [24];
  
  iVar1 = BIO_printf(bp,"        Subject OCSP hash: ");
  if (0 < iVar1) {
    a = X509_get_subject_name(x);
    iVar1 = i2d_X509_NAME(a,(uchar **)0x0);
    data = CRYPTO_malloc(iVar1,"crypto/x509/t_x509.c",0xee);
    local_20 = data;
    if (data != (uchar *)0x0) {
      i2d_X509_NAME(a,&local_20);
      pEVar2 = EVP_sha1();
      iVar1 = EVP_Digest(data,(long)iVar1,local_18,(uint *)0x0,pEVar2,(ENGINE *)0x0);
      if (iVar1 == 0) goto LAB_002744a0;
      lVar3 = 0;
      do {
        iVar1 = BIO_printf(bp,"%02X",(uint)local_18[lVar3]);
        if (iVar1 < 1) goto LAB_002744a0;
        lVar3 = lVar3 + 1;
      } while (lVar3 != 0x14);
      CRYPTO_free(data);
      iVar1 = BIO_printf(bp,"\n        Public key OCSP hash: ");
      if ((0 < iVar1) && (x_00 = X509_get0_pubkey_bitstr(x), x_00 != (ASN1_BIT_STRING *)0x0)) {
        data_00 = (void *)ASN1_STRING_get0_data();
        iVar1 = ASN1_STRING_length(x_00);
        pEVar2 = EVP_sha1();
        iVar1 = EVP_Digest(data_00,(long)iVar1,local_18,(uint *)0x0,pEVar2,(ENGINE *)0x0);
        if (iVar1 != 0) {
          lVar3 = 0;
          while (iVar1 = BIO_printf(bp,"%02X",(uint)local_18[lVar3]), 0 < iVar1) {
            lVar3 = lVar3 + 1;
            if (lVar3 == 0x14) {
              BIO_printf(bp,"\n");
              return 1;
            }
          }
        }
      }
    }
  }
  data = (uchar *)0x0;
LAB_002744a0:
  CRYPTO_free(data);
  return 0;
}

