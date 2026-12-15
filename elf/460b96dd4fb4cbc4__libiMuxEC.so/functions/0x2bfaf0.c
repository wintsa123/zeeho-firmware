// 功能：功能未能确认；可见对 BIO_printf、i2d_X509_NAME 的调用。
// rea decompile_all
// name: X509_ocspid_print
// address: 0x2bfaf0
// body: available
// range: 0x2bfaf0-0x2bfcb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_ocspid_print(BIO *bp,X509 *x)

{
  byte *pbVar1;
  int iVar2;
  uchar *puVar3;
  EVP_MD *pEVar4;
  ASN1_BIT_STRING *pAVar5;
  long lVar6;
  uchar *local_20;
  byte local_18 [24];
  
  iVar2 = BIO_printf(bp,"        Subject OCSP hash: ");
  if (0 < iVar2) {
    iVar2 = i2d_X509_NAME(x->cert_info->subject,(uchar **)0x0);
    puVar3 = CRYPTO_malloc(iVar2,"t_x509.c",0x118);
    if (puVar3 != (uchar *)0x0) {
      local_20 = puVar3;
      i2d_X509_NAME(x->cert_info->subject,&local_20);
      pEVar4 = EVP_sha1();
      iVar2 = EVP_Digest(puVar3,(long)iVar2,local_18,(uint *)0x0,pEVar4,(ENGINE *)0x0);
      if (iVar2 == 0) {
LAB_002bfbc4:
        CRYPTO_free(puVar3);
        return 0;
      }
      lVar6 = 0;
      do {
        pbVar1 = local_18 + lVar6;
        lVar6 = lVar6 + 1;
        iVar2 = BIO_printf(bp,"%02X",(ulong)*pbVar1);
        if (iVar2 < 1) goto LAB_002bfbc4;
      } while (lVar6 != 0x14);
      CRYPTO_free(puVar3);
      iVar2 = BIO_printf(bp,"\n        Public key OCSP hash: ");
      if (0 < iVar2) {
        pAVar5 = x->cert_info->key->public_key;
        puVar3 = pAVar5->data;
        iVar2 = pAVar5->length;
        pEVar4 = EVP_sha1();
        iVar2 = EVP_Digest(puVar3,(long)iVar2,local_18,(uint *)0x0,pEVar4,(ENGINE *)0x0);
        if (iVar2 != 0) {
          lVar6 = 0;
          while( true ) {
            pbVar1 = local_18 + lVar6;
            lVar6 = lVar6 + 1;
            iVar2 = BIO_printf(bp,"%02X",(ulong)*pbVar1);
            if (iVar2 < 1) break;
            if (lVar6 == 0x14) {
              BIO_printf(bp,"\n");
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

