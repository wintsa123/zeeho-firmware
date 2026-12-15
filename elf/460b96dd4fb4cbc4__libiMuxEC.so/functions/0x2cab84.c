// 功能：功能未能确认；可见对 PKCS7_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002cab84
// address: 0x2cab84
// body: available
// range: 0x2cab84-0x2cab87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


PKCS7 * FUN_002cab84(int param_1,char *param_2,int param_3,uchar *param_4,int param_5,int param_6,
                    void *param_7)

{
  int iVar1;
  PKCS7 *p7;
  char *name;
  EVP_CIPHER *cipher;
  X509_ALGOR *algor;
  ASN1_OCTET_STRING *pAVar2;
  PKCS7_ENC_CONTENT *pPVar3;
  
  p7 = PKCS7_new();
  if (p7 == (PKCS7 *)0x0) {
    ERR_put_error(0x23,0x73,0x41,"p12_add.c",0xbb);
    return (PKCS7 *)0x0;
  }
  iVar1 = PKCS7_set_type(p7,0x1a);
  if (iVar1 == 0) {
    ERR_put_error(0x23,0x73,0x78,"p12_add.c",0xc0);
  }
  else {
    name = OBJ_nid2sn(param_1);
    cipher = EVP_get_cipherbyname(name);
    if (cipher == (EVP_CIPHER *)0x0) {
      algor = PKCS5_pbe_set(param_1,param_6,param_4,param_5);
    }
    else {
      algor = PKCS5_pbe2_set(cipher,param_6,param_4,param_5);
    }
    if (algor == (X509_ALGOR *)0x0) {
      ERR_put_error(0x23,0x73,0x41,"p12_add.c",0xcc);
    }
    else {
      X509_ALGOR_free(((p7->d).encrypted)->enc_data->algorithm);
      pPVar3 = ((p7->d).encrypted)->enc_data;
      pPVar3->algorithm = algor;
      ASN1_STRING_free(pPVar3->enc_data);
      pPVar3 = ((p7->d).encrypted)->enc_data;
      pAVar2 = PKCS12_item_i2d_encrypt
                         (algor,(ASN1_ITEM *)PKCS12_SAFEBAGS_it,param_2,param_3,param_7,1);
      pPVar3->enc_data = pAVar2;
      if (pAVar2 != (ASN1_OCTET_STRING *)0x0) {
        return p7;
      }
      ERR_put_error(0x23,0x73,0x67,"p12_add.c",0xd5);
    }
  }
  PKCS7_free(p7);
  return (PKCS7 *)0x0;
}

