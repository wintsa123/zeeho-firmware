// 功能：功能未能确认；可见对 X509_SIG_new、ERR_put_error 的调用。
// rea decompile_all
// name: PKCS8_encrypt
// address: 0x2cb2c0
// body: available
// range: 0x2cb2c0-0x2cb447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_SIG *
PKCS8_encrypt(int pbe_nid,EVP_CIPHER *cipher,char *pass,int passlen,uchar *salt,int saltlen,int iter
             ,PKCS8_PRIV_KEY_INFO *p8)

{
  int iVar1;
  X509_SIG *a;
  X509_ALGOR *algor;
  ASN1_OCTET_STRING *pAVar2;
  
  a = X509_SIG_new();
  if (a == (X509_SIG *)0x0) {
    ERR_put_error(0x23,0x7d,0x41,"p12_p8e.c",0x49);
  }
  else {
    if (pbe_nid == -1) {
      algor = PKCS5_pbe2_set(cipher,iter,salt,saltlen);
    }
    else {
      iVar1 = EVP_PBE_find(1,pbe_nid,(int *)0x0,(int *)0x0,(undefined1 **)0x0);
      if (iVar1 == 0) {
        ERR_clear_error();
        algor = PKCS5_pbe_set(pbe_nid,iter,salt,saltlen);
      }
      else {
        algor = PKCS5_pbe2_set_iv(cipher,iter,salt,saltlen,(uchar *)0x0,pbe_nid);
      }
    }
    if (algor == (X509_ALGOR *)0x0) {
      ERR_put_error(0x23,0x7d,0xd,"p12_p8e.c",0x56);
    }
    else {
      X509_ALGOR_free(a->algor);
      a->algor = algor;
      ASN1_STRING_free(a->digest);
      pAVar2 = PKCS12_item_i2d_encrypt(algor,(ASN1_ITEM *)PKCS8_PRIV_KEY_INFO_it,pass,passlen,p8,1);
      a->digest = pAVar2;
      if (pAVar2 != (ASN1_OCTET_STRING *)0x0) {
        return a;
      }
      ERR_put_error(0x23,0x7d,0x67,"p12_p8e.c",0x60);
    }
  }
  X509_SIG_free(a);
  return (X509_SIG *)0x0;
}

