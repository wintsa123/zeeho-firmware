// 功能：功能未能确认；可见对 EVP_PKEY_get0_RSA、PEM_write_bio_RSAPrivateKey 的调用。
// rea decompile_all
// name: PEM_X509_INFO_write_bio
// address: 0x23ba80
// body: available
// range: 0x23ba80-0x23bc47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PEM_X509_INFO_write_bio
              (BIO *bp,X509_INFO *xi,EVP_CIPHER *enc,uchar *kstr,int klen,undefined1 *cd,void *u)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  RSA *x;
  uint uVar5;
  uchar *data;
  char local_400 [1024];
  
  if (enc == (EVP_CIPHER *)0x0) {
LAB_0023bb1c:
    if (xi->x_pkey != (X509_PKEY *)0x0) {
      data = (uchar *)xi->enc_data;
      if ((data == (uchar *)0x0) || (iVar1 = xi->enc_len, iVar1 < 1)) {
        x = (RSA *)EVP_PKEY_get0_RSA(xi->x_pkey->dec_pkey);
        iVar1 = PEM_write_bio_RSAPrivateKey(bp,x,enc,kstr,klen,cd,u);
      }
      else {
        if (enc == (EVP_CIPHER *)0x0) {
          ERR_put_error(9,0x75,0x7f,"crypto/pem/pem_info.c",0x117);
          uVar5 = 0;
          goto LAB_0023bb30;
        }
        iVar2 = EVP_CIPHER_nid((xi->enc_cipher).cipher);
        pcVar3 = OBJ_nid2sn(iVar2);
        if (pcVar3 == (char *)0x0) {
          iVar1 = 0x128;
          goto LAB_0023bad8;
        }
        local_400[0] = '\0';
        PEM_proc_type(local_400,10);
        iVar2 = EVP_CIPHER_iv_length(enc);
        PEM_dek_info(local_400,pcVar3,iVar2,(char *)(xi->enc_cipher).iv);
        iVar1 = PEM_write_bio(bp,"RSA PRIVATE KEY",local_400,data,(long)iVar1);
      }
      if (iVar1 < 1) goto LAB_0023baf0;
    }
    if (xi->x509 == (X509 *)0x0) {
      uVar5 = 1;
    }
    else {
      iVar1 = PEM_write_bio_X509(bp,xi->x509);
      uVar5 = (uint)(0 < iVar1);
    }
  }
  else {
    iVar1 = EVP_CIPHER_nid(enc);
    pcVar3 = OBJ_nid2sn(iVar1);
    if (pcVar3 != (char *)0x0) {
      sVar4 = strlen(pcVar3);
      iVar1 = EVP_CIPHER_iv_length(enc);
      if (sVar4 + 0x24 + (long)(iVar1 << 1) < 0x401) goto LAB_0023bb1c;
    }
    iVar1 = 0x10a;
LAB_0023bad8:
    ERR_put_error(9,0x75,0x71,"crypto/pem/pem_info.c",iVar1);
LAB_0023baf0:
    uVar5 = 0;
  }
LAB_0023bb30:
  OPENSSL_cleanse(local_400,0x400);
  return uVar5;
}

